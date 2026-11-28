/*
 * XREFs of BaseRegGetKeySemantics @ 0x180032E94
 * Callers:
 *     BaseRegGetUserAndMachineClass @ 0x18002C998 (BaseRegGetUserAndMachineClass.c)
 *     LocalBaseRegCreateKey @ 0x18002DA00 (LocalBaseRegCreateKey.c)
 *     LocalBaseRegOpenKey @ 0x1800313F0 (LocalBaseRegOpenKey.c)
 *     BaseRegNotifyClassKey @ 0x180057F4C (BaseRegNotifyClassKey.c)
 *     EnumTableAddKey @ 0x18005B0BC (EnumTableAddKey.c)
 *     BaseRegOpenClassKey @ 0x1800ECE34 (BaseRegOpenClassKey.c)
 *     CreateMultipartUserClassKey @ 0x1800ECF1C (CreateMultipartUserClassKey.c)
 * Callees:
 *     BaseRegGetUserPrefixLength @ 0x180035560 (BaseRegGetUserPrefixLength.c)
 *     wcsrchr_0 @ 0x18007AD4C (wcsrchr_0.c)
 *     memcpy_0 @ 0x18007EA37 (memcpy_0.c)
 */

__int64 __fastcall BaseRegGetKeySemantics(HANDLE KeyHandle, PCUNICODE_STRING Source, int *a3)
{
  unsigned int *v3; // rdi
  ULONG *ResultLength; // r15
  ULONG v5; // r14d
  NTSTATUS Key; // esi
  unsigned int v10; // edx
  USHORT Length; // dx
  USHORT v12; // r14
  int v13; // eax
  unsigned __int16 UserPrefixLength; // si
  int v15; // edx
  unsigned int v16; // ecx
  wchar_t *v17; // rax
  int v18; // edx
  __int64 result; // rax
  unsigned int *Heap; // rax
  unsigned int *v21; // rax
  _UNICODE_STRING DestinationString; // [rsp+30h] [rbp-10h] BYREF

  v3 = (unsigned int *)*((_QWORD *)a3 + 2);
  ResultLength = (ULONG *)(a3 + 3);
  v5 = a3[3] - 2;
  a3[3] = v5;
  if ( !KeyHandle )
  {
    *((_WORD *)v3 + 2) = 0;
    **((_DWORD **)a3 + 2) = 0;
    *ResultLength = 8;
    goto LABEL_7;
  }
  Key = NtQueryKey(KeyHandle, KeyNameInformation, v3, v5, (PULONG)a3 + 3);
  if ( Key == -1073741444 )
    Key = 0;
  v10 = Source->Length + 4 + *ResultLength;
  *ResultLength = v10;
  if ( Key >= 0 )
  {
    if ( **((_DWORD **)a3 + 2) > v5 )
      return 2147483653LL;
    if ( v5 >= v10 )
      goto LABEL_7;
    Heap = (unsigned int *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, v10);
    v3 = Heap;
    if ( Heap )
    {
      memcpy_0(Heap + 1, (const void *)(*((_QWORD *)a3 + 2) + 4LL), **((unsigned int **)a3 + 2));
      *v3 = **((_DWORD **)a3 + 2);
      goto LABEL_7;
    }
    return 3221225495LL;
  }
  if ( Key == -2147483643 )
  {
    v21 = (unsigned int *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, v10);
    v3 = v21;
    if ( !v21 )
      return 3221225495LL;
    Key = NtQueryKey(KeyHandle, KeyNameInformation, v21, *ResultLength, ResultLength);
    if ( Key == -1073741444 )
      Key = 0;
  }
  if ( Key < 0 )
  {
    if ( v3 != *((unsigned int **)a3 + 2) )
      RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v3);
    return (unsigned int)Key;
  }
LABEL_7:
  if ( v3 == (unsigned int *)-4LL )
    return 3221225480LL;
  if ( v3 != *((unsigned int **)a3 + 2) )
    *a3 |= 0x20u;
  *((_QWORD *)a3 + 2) = v3;
  *((_WORD *)v3 + ((unsigned __int64)*v3 >> 1) + 2) = 92;
  *((_WORD *)v3 + (*v3 >> 1) + 3) = 0;
  RtlInitUnicodeStringEx(&DestinationString, (PCWSTR)v3 + 2);
  *v3 = DestinationString.Length;
  DestinationString.MaximumLength += Source->Length + 2;
  RtlAppendUnicodeStringToString(&DestinationString, Source);
  Length = DestinationString.Length;
  if ( DestinationString.Length < 0x2Cu )
    return 0LL;
  if ( DestinationString.Buffer[((unsigned __int64)DestinationString.Length >> 1) - 1] == 92 )
  {
    Length = DestinationString.Length - 2;
    DestinationString.Length -= 2;
  }
  v12 = Length;
  *v3 = Length;
  *((_WORD *)v3 + ((unsigned __int64)Length >> 1) + 2) = 0;
  if ( ((unsigned __int8)KeyHandle & 2) != 0 )
    *a3 |= 4u;
  v13 = *((unsigned __int16 *)v3 + 12);
  if ( v13 == 77 )
  {
LABEL_16:
    DestinationString.Length = 68;
    if ( RtlEqualUnicodeString(&DestinationString, &gMachineClassesName, 1u) )
    {
      *a3 |= 2u;
      UserPrefixLength = 34;
      DestinationString.Length = v12;
LABEL_18:
      v15 = *a3;
      *((_WORD *)a3 + 2) = UserPrefixLength;
      v16 = (unsigned __int16)(2 * UserPrefixLength);
      *((_WORD *)a3 + 3) = v16;
      if ( v16 < *v3 )
        *((_WORD *)a3 + 2) = UserPrefixLength + 1;
      if ( v12 >> 1 == UserPrefixLength )
      {
        v18 = v15 | 0x10;
        *a3 = v18;
      }
      else
      {
        v17 = wcsrchr_0(&DestinationString.Buffer[UserPrefixLength], 0x5Cu);
        v18 = *a3;
        *((_WORD *)a3 + 4) = v17 - DestinationString.Buffer - UserPrefixLength;
      }
      if ( (v18 & 0x10) == 0 )
      {
        *a3 = v18 | 8;
        *((_WORD *)a3 + 5) = *(_WORD *)v3 - *((_WORD *)a3 + 4) - *((_WORD *)a3 + 3) - 2;
      }
    }
    return 0LL;
  }
  if ( v13 != 85 )
  {
    if ( v13 == 109 )
      goto LABEL_16;
    if ( v13 != 117 )
      return 0LL;
  }
  UserPrefixLength = BaseRegGetUserPrefixLength(&DestinationString);
  result = 0LL;
  if ( UserPrefixLength )
  {
    *a3 |= 1u;
    v12 = DestinationString.Length;
    goto LABEL_18;
  }
  return result;
}
