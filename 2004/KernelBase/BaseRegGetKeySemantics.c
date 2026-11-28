/*
 * XREFs of BaseRegGetKeySemantics @ 0x1800307A0
 * Callers:
 *     LocalBaseRegCreateKey @ 0x18002BAAC (LocalBaseRegCreateKey.c)
 *     LocalBaseRegQueryValue @ 0x18002F280 (LocalBaseRegQueryValue.c)
 *     LocalBaseRegOpenKey @ 0x18002F780 (LocalBaseRegOpenKey.c)
 *     BaseRegNotifyClassKey @ 0x18006599C (BaseRegNotifyClassKey.c)
 *     EnumTableAddKey @ 0x180066518 (EnumTableAddKey.c)
 *     BaseRegGetUserAndMachineClass @ 0x1800674A8 (BaseRegGetUserAndMachineClass.c)
 *     BaseRegOpenClassKey @ 0x18010D060 (BaseRegOpenClassKey.c)
 *     CreateMultipartUserClassKey @ 0x18010D14C (CreateMultipartUserClassKey.c)
 * Callees:
 *     BaseRegGetUserPrefixLength @ 0x1800312D0 (BaseRegGetUserPrefixLength.c)
 *     wcsrchr_0 @ 0x18008EAFC (wcsrchr_0.c)
 *     memcpy_0 @ 0x180092477 (memcpy_0.c)
 */

__int64 __fastcall BaseRegGetKeySemantics(HANDLE KeyHandle, PCUNICODE_STRING Source, int *a3)
{
  ULONG *ResultLength; // r14
  unsigned int *v4; // rdi
  ULONG v5; // esi
  NTSTATUS Key; // r15d
  unsigned int v10; // edx
  USHORT Length; // dx
  USHORT v12; // si
  __int16 v13; // ax
  unsigned __int16 UserPrefixLength; // bp
  int v15; // edx
  unsigned int v16; // ecx
  wchar_t *v17; // rax
  int v18; // edx
  unsigned int *Heap; // rax
  unsigned int *v21; // rax
  _UNICODE_STRING DestinationString; // [rsp+30h] [rbp-38h] BYREF

  ResultLength = (ULONG *)(a3 + 3);
  v4 = (unsigned int *)*((_QWORD *)a3 + 2);
  v5 = a3[3] - 2;
  a3[3] = v5;
  if ( !KeyHandle )
  {
    *((_WORD *)v4 + 2) = 0;
    **((_DWORD **)a3 + 2) = 0;
    *ResultLength = 8;
    goto LABEL_7;
  }
  Key = NtQueryKey(KeyHandle, KeyNameInformation, v4, v5, (PULONG)a3 + 3);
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
    v4 = Heap;
    if ( Heap )
    {
      memcpy_0(Heap + 1, (const void *)(*((_QWORD *)a3 + 2) + 4LL), **((unsigned int **)a3 + 2));
      *v4 = **((_DWORD **)a3 + 2);
      goto LABEL_7;
    }
    return 3221225495LL;
  }
  if ( Key == -2147483643 )
  {
    v21 = (unsigned int *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, v10);
    v4 = v21;
    if ( !v21 )
      return 3221225495LL;
    Key = NtQueryKey(KeyHandle, KeyNameInformation, v21, *ResultLength, ResultLength);
    if ( Key == -1073741444 )
      goto LABEL_7;
  }
  if ( Key < 0 )
  {
    if ( v4 != *((unsigned int **)a3 + 2) )
      RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v4);
    return (unsigned int)Key;
  }
LABEL_7:
  if ( v4 != (unsigned int *)-4LL )
  {
    if ( v4 != *((unsigned int **)a3 + 2) )
      *a3 |= 0x20u;
    *((_QWORD *)a3 + 2) = v4;
    *((_WORD *)v4 + ((unsigned __int64)*v4 >> 1) + 2) = 92;
    *((_WORD *)v4 + (*v4 >> 1) + 3) = 0;
    RtlInitUnicodeStringEx(&DestinationString, (PCWSTR)v4 + 2);
    *v4 = DestinationString.Length;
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
    *v4 = Length;
    *((_WORD *)v4 + ((unsigned __int64)Length >> 1) + 2) = 0;
    if ( ((unsigned __int8)KeyHandle & 2) != 0 )
      *a3 |= 4u;
    v13 = *((_WORD *)v4 + 12);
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
        if ( v16 < *v4 )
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
          *((_WORD *)a3 + 5) = *(_WORD *)v4 - *((_WORD *)a3 + 4) - *((_WORD *)a3 + 3) - 2;
        }
        return 0LL;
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
    if ( UserPrefixLength )
    {
      *a3 |= 1u;
      v12 = DestinationString.Length;
      goto LABEL_18;
    }
    return 0LL;
  }
  return 3221225480LL;
}
