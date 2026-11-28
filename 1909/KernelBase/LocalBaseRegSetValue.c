/*
 * XREFs of LocalBaseRegSetValue @ 0x180036CAC
 * Callers:
 *     RegSetValueExW @ 0x180036A60 (RegSetValueExW.c)
 *     RegSetValueExA @ 0x180080050 (RegSetValueExA.c)
 * Callees:
 *     BaseRegGetUserAndMachineClass @ 0x18000F80C (BaseRegGetUserAndMachineClass.c)
 *     IsBaseRegCloseKeyPresent @ 0x18008AC50 (IsBaseRegCloseKeyPresent.c)
 *     IsTermsrvDeleteKeyPresent @ 0x18008CB9C (IsTermsrvDeleteKeyPresent.c)
 *     CreateMultipartUserClassKey @ 0x180102224 (CreateMultipartUserClassKey.c)
 */

ULONG __fastcall LocalBaseRegSetValue(HANDLE KeyHandle, PUNICODE_STRING ValueName, ULONG a3, char *a4, ULONG a5)
{
  char *Data; // r14
  HANDLE v9; // r15
  HANDLE v10; // r12
  USHORT Length; // ax
  HANDLE v12; // rsi
  __int64 v13; // rcx
  ULONG DataSize; // r13d
  NTSTATUS v15; // r14d
  NTSTATUS v16; // ecx
  int UserAndMachineClass; // eax
  NTSTATUS v19; // ebx
  void *v20; // rcx
  PVOID P; // [rsp+30h] [rbp-20h] BYREF
  HANDLE KeyHandlea; // [rsp+38h] [rbp-18h]
  void *v23; // [rsp+40h] [rbp-10h] BYREF
  void *v24; // [rsp+48h] [rbp-8h] BYREF
  char *v26; // [rsp+A8h] [rbp+58h]

  v26 = a4;
  Data = a4;
  P = 0LL;
  v24 = 0LL;
  v9 = 0LL;
  v23 = 0LL;
  v10 = 0LL;
  if ( !ValueName || (Length = ValueName->Length, (ValueName->Length & 1) != 0) || Length && !ValueName->Buffer )
  {
    if ( ValueName->Buffer )
      return 87;
    if ( ValueName->Length != 2 )
      return 87;
    Length = 2;
    if ( ValueName->MaximumLength )
      return 87;
  }
  KeyHandlea = KeyHandle;
  v12 = KeyHandle;
  if ( Length )
    ValueName->Length = Length - 2;
  if ( KeyHandle != (HANDLE)-2147483644LL && KeyHandle != (HANDLE)-2147483568LL && KeyHandle != (HANDLE)-2147483552LL )
  {
    if ( (unsigned __int8)IsTermsrvDeleteKeyPresent(0LL) && (unsigned __int8)IsTermsrvDeleteKeyPresent(v13) )
    {
      if ( (int)TermsrvGetPreSetValue(KeyHandle, ValueName, a3, &P) >= 0 )
      {
        DataSize = *((_DWORD *)P + 2);
        Data = (char *)P + 12;
        v26 = (char *)P + 12;
      }
      else
      {
        P = 0LL;
        DataSize = a5;
      }
      TermsrvSetValueKey(KeyHandle, ValueName, 0LL, a3, Data, DataSize);
    }
    else
    {
      DataSize = a5;
    }
    if ( P )
    {
      v19 = NtSetValueKey(KeyHandle, ValueName, 0, a3, Data, DataSize);
      RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, P);
      v16 = v19;
      return RtlNtStatusToDosError(v16);
    }
    if ( ((unsigned __int8)KeyHandle & 2) != 0 )
    {
      UserAndMachineClass = BaseRegGetUserAndMachineClass(0LL, KeyHandle, 0x2000000, &v23, &v24);
      if ( UserAndMachineClass < 0 )
      {
        v16 = UserAndMachineClass;
        return RtlNtStatusToDosError(v16);
      }
      v9 = v24;
      v10 = v23;
      if ( v24 )
      {
        if ( v23 )
          v12 = v24;
        KeyHandlea = v12;
      }
    }
    v15 = NtSetValueKey(v12, ValueName, 0, a3, Data, DataSize);
    if ( v9 && v10 )
    {
      v20 = v9;
      if ( v9 == KeyHandle )
        v20 = v10;
      NtClose(v20);
    }
    if ( (g_RegKrnGlobalState & 1) != 0 && v15 == -1073741790 && v12 == v10 && ((unsigned __int8)KeyHandle & 2) != 0 )
    {
      if ( (int)CreateMultipartUserClassKey(KeyHandle) < 0 )
        return 5;
      v15 = NtSetValueKey(KeyHandlea, ValueName, 0, a3, v26, DataSize);
      NtClose(KeyHandlea);
      if ( v15 < 0 )
        return 5;
    }
    v16 = v15;
    return RtlNtStatusToDosError(v16);
  }
  if ( (unsigned __int8)IsBaseRegCloseKeyPresent(0LL) )
    return PerfRegSetValue(KeyHandle, ValueName->Buffer, 0LL, a3, Data, a5);
  else
    return 6;
}
