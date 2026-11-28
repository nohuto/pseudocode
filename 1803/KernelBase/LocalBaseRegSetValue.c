/*
 * XREFs of LocalBaseRegSetValue @ 0x18005788C
 * Callers:
 *     RegSetValueExA @ 0x180055CE0 (RegSetValueExA.c)
 *     RegSetValueExW @ 0x180057330 (RegSetValueExW.c)
 * Callees:
 *     BaseRegGetUserAndMachineClass @ 0x18002C998 (BaseRegGetUserAndMachineClass.c)
 *     IsBaseRegCloseKeyPresent @ 0x18007B290 (IsBaseRegCloseKeyPresent.c)
 *     IsTermsrvDeleteKeyPresent @ 0x18007CCF8 (IsTermsrvDeleteKeyPresent.c)
 *     CreateMultipartUserClassKey @ 0x1800ECF1C (CreateMultipartUserClassKey.c)
 */

ULONG __fastcall LocalBaseRegSetValue(HANDLE KeyHandle, PUNICODE_STRING ValueName, __int64 a3, char *a4, ULONG a5)
{
  char *Data; // r14
  unsigned int v8; // r13d
  HANDLE v9; // r15
  HANDLE v10; // r12
  USHORT Length; // ax
  HANDLE v12; // rsi
  __int64 v13; // rdx
  __int64 v14; // rcx
  __int64 v15; // r8
  ULONG DataSize; // r13d
  NTSTATUS v17; // r14d
  NTSTATUS v18; // ecx
  int UserAndMachineClass; // eax
  NTSTATUS v21; // ebx
  void *v22; // rcx
  PVOID P; // [rsp+30h] [rbp-20h] BYREF
  HANDLE KeyHandlea; // [rsp+38h] [rbp-18h]
  void *v25; // [rsp+40h] [rbp-10h] BYREF
  void *v26; // [rsp+48h] [rbp-8h] BYREF
  ULONG Type; // [rsp+A0h] [rbp+50h]
  char *v28; // [rsp+A8h] [rbp+58h]

  v28 = a4;
  Type = a3;
  Data = a4;
  P = 0LL;
  v8 = a3;
  v26 = 0LL;
  v9 = 0LL;
  v25 = 0LL;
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
    if ( (unsigned __int8)IsTermsrvDeleteKeyPresent(0LL, 2LL, a3)
      && (unsigned __int8)IsTermsrvDeleteKeyPresent(v14, v13, v15) )
    {
      if ( (int)TermsrvGetPreSetValue(KeyHandle, ValueName, v8, &P) >= 0 )
      {
        DataSize = *((_DWORD *)P + 2);
        Data = (char *)P + 12;
        v28 = (char *)P + 12;
      }
      else
      {
        P = 0LL;
        DataSize = a5;
      }
      TermsrvSetValueKey(KeyHandle, ValueName, 0LL, Type, Data, DataSize);
    }
    else
    {
      DataSize = a5;
    }
    if ( P )
    {
      v21 = NtSetValueKey(KeyHandle, ValueName, 0, Type, Data, DataSize);
      RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, P);
      v18 = v21;
      return RtlNtStatusToDosError(v18);
    }
    if ( ((unsigned __int8)KeyHandle & 2) != 0 )
    {
      UserAndMachineClass = BaseRegGetUserAndMachineClass(0LL, KeyHandle, 0x2000000, &v25, &v26);
      if ( UserAndMachineClass < 0 )
      {
        v18 = UserAndMachineClass;
        return RtlNtStatusToDosError(v18);
      }
      v9 = v26;
      v10 = v25;
      if ( v26 )
      {
        if ( v25 )
          v12 = v26;
        KeyHandlea = v12;
      }
    }
    v17 = NtSetValueKey(v12, ValueName, 0, Type, Data, DataSize);
    if ( v9 && v10 )
    {
      v22 = v9;
      if ( v9 == KeyHandle )
        v22 = v10;
      NtClose(v22);
    }
    if ( (g_RegKrnGlobalState & 1) != 0 && v17 == -1073741790 && v12 == v10 && ((unsigned __int8)KeyHandle & 2) != 0 )
    {
      if ( (int)CreateMultipartUserClassKey(KeyHandle) < 0 )
        return 5;
      v17 = NtSetValueKey(KeyHandlea, ValueName, 0, Type, v28, DataSize);
      NtClose(KeyHandlea);
      if ( v17 < 0 )
        return 5;
    }
    v18 = v17;
    return RtlNtStatusToDosError(v18);
  }
  if ( (unsigned __int8)IsBaseRegCloseKeyPresent(0LL) )
    return PerfRegSetValue(KeyHandle, ValueName->Buffer, 0LL, v8, Data, a5);
  else
    return 6;
}
