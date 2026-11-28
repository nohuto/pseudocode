/*
 * XREFs of LocalBaseRegDeleteValue @ 0x180057B84
 * Callers:
 *     RegDeleteValueA @ 0x180055C30 (RegDeleteValueA.c)
 *     RegDeleteValueW @ 0x180056E20 (RegDeleteValueW.c)
 * Callees:
 *     BaseRegGetUserAndMachineClass @ 0x18002C998 (BaseRegGetUserAndMachineClass.c)
 *     IsTermsrvDeleteKeyPresent @ 0x18007CCF8 (IsTermsrvDeleteKeyPresent.c)
 */

ULONG __fastcall LocalBaseRegDeleteValue(HANDLE KeyHandle, PUNICODE_STRING ValueName, __int64 a3)
{
  HANDLE v5; // rdi
  void *v6; // rsi
  USHORT Length; // ax
  HANDLE v8; // rbp
  NTSTATUS v9; // eax
  NTSTATUS v10; // ebp
  NTSTATUS v11; // ecx
  int UserAndMachineClass; // eax
  void *v14; // rcx
  void *v15; // [rsp+78h] [rbp+10h] BYREF
  void *v16; // [rsp+80h] [rbp+18h] BYREF

  v16 = 0LL;
  v15 = 0LL;
  v5 = 0LL;
  v6 = 0LL;
  if ( ValueName && (Length = ValueName->Length, ValueName->Length >= 2u) && (Length & 1) == 0 && ValueName->Buffer
    || !ValueName->Buffer && ValueName->Length == 2 && (Length = 2, !ValueName->MaximumLength) )
  {
    v8 = KeyHandle;
    ValueName->Length = Length - 2;
    if ( (unsigned __int8)IsTermsrvDeleteKeyPresent(KeyHandle, ValueName, a3) )
      TermsrvDeleteValue(KeyHandle, ValueName);
    if ( ((unsigned __int8)KeyHandle & 2) != 0 )
    {
      UserAndMachineClass = BaseRegGetUserAndMachineClass(0LL, KeyHandle, 0x2000000, &v15, &v16);
      if ( UserAndMachineClass < 0 )
      {
        v11 = UserAndMachineClass;
        return RtlNtStatusToDosError(v11);
      }
      v5 = v16;
      v6 = v15;
      if ( v16 && v15 )
        v8 = v16;
    }
    v9 = NtDeleteValueKey(v8, ValueName);
    v10 = v9;
    if ( ((unsigned __int8)KeyHandle & 2) != 0 && v9 == -1073741772 )
    {
      if ( !v5 )
      {
LABEL_10:
        v11 = v10;
        return RtlNtStatusToDosError(v11);
      }
      if ( v6 )
        v10 = NtDeleteValueKey(v6, ValueName);
    }
    if ( v5 && v6 )
    {
      v14 = v5;
      if ( v5 == KeyHandle )
        v14 = v6;
      NtClose(v14);
    }
    goto LABEL_10;
  }
  return 87;
}
