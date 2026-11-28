/*
 * XREFs of DaxLookasideOpenImpl @ 0x18010316C
 * Callers:
 *     LocalBaseRegOpenKey @ 0x180032CD0 (LocalBaseRegOpenKey.c)
 * Callees:
 *     DaxLookasideGetCurrentUserSid @ 0x18010307C (DaxLookasideGetCurrentUserSid.c)
 *     GetLookasidePathMachine @ 0x18010348C (GetLookasidePathMachine.c)
 *     GetLookasidePathUser @ 0x1801034EC (GetLookasidePathUser.c)
 *     GetParentPath @ 0x18010354C (GetParentPath.c)
 *     StringStartsWith @ 0x180103640 (StringStartsWith.c)
 */

__int64 __fastcall DaxLookasideOpenImpl(void *a1, __int64 a2, HANDLE *a3)
{
  __int64 result; // rax
  wchar_t v6; // ax
  unsigned __int64 v7; // rbx
  PCWCH v8; // rcx
  PCWCH v9; // rdi
  unsigned __int64 v10; // rdx
  int v11; // edx
  int v12; // ecx
  NTSTATUS CurrentUserSid; // esi
  unsigned __int64 v14; // rdx
  int v15; // eax
  void *v16; // r8
  NTSTATUS LookasidePathUser; // ebx
  __int64 v18; // [rsp+48h] [rbp-49h] BYREF
  PVOID v19; // [rsp+50h] [rbp-41h]
  _UNICODE_STRING UnicodeString; // [rsp+58h] [rbp-39h] BYREF
  __int64 v21; // [rsp+68h] [rbp-29h] BYREF
  PCWCH String2; // [rsp+70h] [rbp-21h]
  _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+78h] [rbp-19h] BYREF
  _OBJECT_ATTRIBUTES v24; // [rsp+A8h] [rbp+17h] BYREF

  v18 = 0LL;
  v19 = 0LL;
  v21 = 0LL;
  String2 = 0LL;
  result = GetParentPath(a1);
  if ( (int)result >= 0 )
  {
    v6 = registryMachineKey[0];
    v7 = (unsigned __int16)v21;
    v8 = off_18026AE18;
    v9 = String2;
    v10 = registryMachineKey[0] - 2LL;
    if ( v10 == (unsigned __int16)v21 )
    {
      if ( !RtlCompareUnicodeStrings(off_18026AE18, v10 >> 1, String2, (unsigned __int64)(unsigned __int16)v21 >> 1, 1u) )
        goto LABEL_18;
      v8 = off_18026AE18;
      v6 = registryMachineKey[0];
    }
    if ( !(unsigned int)StringStartsWith(v8, v6, String2, (unsigned __int16)v21) )
    {
      if ( !(unsigned int)StringStartsWith(
                            off_18026ADD8,
                            (unsigned __int16)registryUserKey,
                            String2,
                            (unsigned __int16)v21) )
      {
        RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, 0LL);
        return 3221225524LL;
      }
      *(_QWORD *)&UnicodeString.Length = 0LL;
      UnicodeString.Buffer = 0LL;
      CurrentUserSid = DaxLookasideGetCurrentUserSid(&UnicodeString);
      if ( CurrentUserSid < 0 )
      {
        RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, 0LL);
        return (unsigned int)CurrentUserSid;
      }
      v14 = UnicodeString.Length + (unsigned int)(unsigned __int16)registryUserKey;
      if ( v7 >= (unsigned __int16)underscoreClasses + v14 )
        v15 = StringStartsWith(
                off_18026ADF8,
                (unsigned __int16)underscoreClasses,
                &v9[v14 >> 1],
                (unsigned __int16)underscoreClasses);
      else
        v15 = 0;
      v16 = &userClassesSeparator;
      if ( !v15 )
        v16 = &userSeparator;
      LookasidePathUser = GetLookasidePathUser(
                            (unsigned int)&userSeparator,
                            (unsigned int)&UnicodeString,
                            (_DWORD)v16,
                            (unsigned int)&registryUserKey,
                            (__int64)&v21,
                            a2);
      if ( LookasidePathUser >= 0 )
      {
        ObjectAttributes.RootDirectory = 0LL;
        ObjectAttributes.ObjectName = (PUNICODE_STRING)&v18;
        ObjectAttributes.Length = 48;
        ObjectAttributes.Attributes = 64;
        *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
        LookasidePathUser = NtOpenKey(a3, 0x80000100, &ObjectAttributes);
        RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v19);
      }
      RtlFreeUnicodeString(&UnicodeString);
      goto LABEL_20;
    }
LABEL_18:
    LookasidePathUser = GetLookasidePathMachine(
                          v12,
                          v11,
                          (unsigned int)registryMachineKey,
                          (unsigned int)&v21,
                          a2,
                          (__int64)&v18);
    if ( LookasidePathUser >= 0 )
    {
      v24.RootDirectory = 0LL;
      v24.ObjectName = (PUNICODE_STRING)&v18;
      v24.Length = 48;
      v24.Attributes = 64;
      *(_OWORD *)&v24.SecurityDescriptor = 0LL;
      LookasidePathUser = NtOpenKey(a3, 0x80000100, &v24);
      RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v19);
    }
LABEL_20:
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, 0LL);
    return (unsigned int)LookasidePathUser;
  }
  return result;
}
