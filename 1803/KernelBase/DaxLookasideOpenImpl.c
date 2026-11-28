/*
 * XREFs of DaxLookasideOpenImpl @ 0x1800ED958
 * Callers:
 *     LocalBaseRegOpenKey @ 0x1800313F0 (LocalBaseRegOpenKey.c)
 * Callees:
 *     DaxLookasideGetCurrentUserSid @ 0x1800ED890 (DaxLookasideGetCurrentUserSid.c)
 *     GetLookasidePathMachine @ 0x1800EDBC0 (GetLookasidePathMachine.c)
 *     GetLookasidePathUser @ 0x1800EDC18 (GetLookasidePathUser.c)
 *     GetParentPath @ 0x1800EDC70 (GetParentPath.c)
 *     StringStartsWith @ 0x1800EDD44 (StringStartsWith.c)
 */

__int64 __fastcall DaxLookasideOpenImpl(void *a1, __int64 a2, HANDLE *a3)
{
  __int64 result; // rax
  wchar_t v6; // ax
  PCWCH v7; // rcx
  unsigned __int64 v8; // rdx
  int v9; // edx
  int v10; // ecx
  int v11; // ecx
  NTSTATUS CurrentUserSid; // ebx
  int v13; // r8d
  __int64 v14; // [rsp+48h] [rbp-39h] BYREF
  PCWCH String2; // [rsp+50h] [rbp-31h]
  __int64 v16; // [rsp+58h] [rbp-29h] BYREF
  PVOID P; // [rsp+60h] [rbp-21h]
  _UNICODE_STRING UnicodeString; // [rsp+68h] [rbp-19h] BYREF
  _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+78h] [rbp-9h] BYREF
  _OBJECT_ATTRIBUTES v20; // [rsp+A8h] [rbp+27h] BYREF

  v16 = 0LL;
  P = 0LL;
  v14 = 0LL;
  String2 = 0LL;
  result = GetParentPath(a1);
  if ( (int)result >= 0 )
  {
    v6 = registryMachineKey[0];
    v7 = off_18023D098;
    v8 = registryMachineKey[0] - 2LL;
    if ( v8 == (unsigned __int16)v14 )
    {
      if ( !RtlCompareUnicodeStrings(off_18023D098, v8 >> 1, String2, (unsigned __int64)(unsigned __int16)v14 >> 1, 1u) )
        goto LABEL_12;
      v7 = off_18023D098;
      v6 = registryMachineKey[0];
    }
    if ( !(unsigned int)StringStartsWith(v7, v6, String2, (unsigned __int16)v14) )
    {
      if ( !(unsigned int)StringStartsWith(
                            off_18023D058,
                            (unsigned __int16)registryUserKey,
                            String2,
                            (unsigned __int16)v14) )
      {
        RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, 0LL);
        return 3221225524LL;
      }
      *(_QWORD *)&UnicodeString.Length = 0LL;
      UnicodeString.Buffer = 0LL;
      CurrentUserSid = DaxLookasideGetCurrentUserSid(&UnicodeString);
      if ( CurrentUserSid >= 0 )
      {
        CurrentUserSid = GetLookasidePathUser(
                           v11,
                           (unsigned int)&UnicodeString,
                           v13,
                           (unsigned int)&registryUserKey,
                           (__int64)&v14,
                           a2);
        if ( CurrentUserSid >= 0 )
        {
          ObjectAttributes.RootDirectory = 0LL;
          ObjectAttributes.ObjectName = (PUNICODE_STRING)&v16;
          ObjectAttributes.Length = 48;
          ObjectAttributes.Attributes = 64;
          *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
          CurrentUserSid = NtOpenKey(a3, 0x80000100, &ObjectAttributes);
          RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, P);
        }
        RtlFreeUnicodeString(&UnicodeString);
      }
      goto LABEL_14;
    }
LABEL_12:
    CurrentUserSid = GetLookasidePathMachine(
                       v10,
                       v9,
                       (unsigned int)registryMachineKey,
                       (unsigned int)&v14,
                       a2,
                       (__int64)&v16);
    if ( CurrentUserSid >= 0 )
    {
      v20.RootDirectory = 0LL;
      v20.ObjectName = (PUNICODE_STRING)&v16;
      v20.Length = 48;
      v20.Attributes = 64;
      *(_OWORD *)&v20.SecurityDescriptor = 0LL;
      CurrentUserSid = NtOpenKey(a3, 0x80000100, &v20);
      RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, P);
    }
LABEL_14:
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, 0LL);
    return (unsigned int)CurrentUserSid;
  }
  return result;
}
