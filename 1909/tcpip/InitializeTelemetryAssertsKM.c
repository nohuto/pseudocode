/*
 * XREFs of InitializeTelemetryAssertsKM @ 0x1C009DE40
 * Callers:
 *     DriverEntry @ 0x1C025E2DC (DriverEntry.c)
 * Callees:
 *     memmove @ 0x1C00D7180 (memmove.c)
 *     memset @ 0x1C00D74C0 (memset.c)
 *     TraceLoggingRegisterEx @ 0x1C022C160 (TraceLoggingRegisterEx.c)
 */

__int64 __fastcall InitializeTelemetryAssertsKM(const void **a1)
{
  NTSTATUS RegistryValues; // esi
  PVOID PoolWithTag; // rax
  void *v4; // r14
  int Length; // r8d
  __int64 v6; // rcx
  bool v7; // zf
  CHAR *v8; // rbx
  _STRING v10; // [rsp+38h] [rbp-49h] BYREF
  _STRING DestinationString; // [rsp+48h] [rbp-39h] BYREF
  _UNICODE_STRING SourceString; // [rsp+58h] [rbp-29h] BYREF
  _RTL_QUERY_REGISTRY_TABLE QueryTable[2]; // [rsp+68h] [rbp-19h] BYREF

  *(_QWORD *)&DestinationString.Length = 0LL;
  DestinationString.Buffer = 0LL;
  RegistryValues = -1073741801;
  qword_1C02059D8 = (__int64)&g_MicrosoftTelemetryAssertsTriggeredList;
  g_MicrosoftTelemetryAssertsTriggeredList = (__int64)&g_MicrosoftTelemetryAssertsTriggeredList;
  RtlInitAnsiString(&DestinationString, 0LL);
  KeInitializeSpinLock(&g_AssertSpinLock);
  PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)512, *(unsigned __int16 *)a1 + 2LL, 0x74727341u);
  v4 = PoolWithTag;
  if ( PoolWithTag )
  {
    memset(PoolWithTag, 0, *(unsigned __int16 *)a1 + 2LL);
    memmove(v4, a1[1], *(unsigned __int16 *)a1);
    *(_QWORD *)&SourceString.Length = 0LL;
    SourceString.Buffer = 0LL;
    RtlInitUnicodeString(&SourceString, 0LL);
    memset(QueryTable, 0, sizeof(QueryTable));
    QueryTable[0].Name = (PWSTR)L"ImagePath";
    QueryTable[0].Flags = 32;
    QueryTable[0].EntryContext = &SourceString;
    QueryTable[0].DefaultType = 2;
    RegistryValues = RtlQueryRegistryValuesEx(0, (PCWSTR)v4, QueryTable, 0LL, 0LL);
    if ( RegistryValues >= 0 )
    {
      RegistryValues = RtlUnicodeStringToAnsiString(&DestinationString, &SourceString, 1u);
      RtlFreeUnicodeString(&SourceString);
      if ( RegistryValues >= 0 )
      {
        Length = DestinationString.Length;
        v6 = (unsigned int)DestinationString.Length - 1;
        if ( DestinationString.Length != 1 )
        {
          while ( DestinationString.Buffer[v6] != 92 )
          {
            v7 = (_DWORD)v6 == 1;
            v6 = (unsigned int)(v6 - 1);
            if ( v7 )
              goto LABEL_9;
          }
          Length = v6;
        }
LABEL_9:
        if ( Length != DestinationString.Length )
        {
          *(_QWORD *)&v10.Length = 0LL;
          v10.Buffer = 0LL;
          RtlInitAnsiString(&v10, &DestinationString.Buffer[Length + 1]);
          g_ModuleName = (LPCSTR)ExAllocatePoolWithTag((POOL_TYPE)512, (unsigned int)v10.Length + 1, 0x74727341u);
          v8 = (CHAR *)g_ModuleName;
          memset((void *)g_ModuleName, 0, (unsigned int)v10.Length + 1);
          memmove(v8, v10.Buffer, v10.Length);
        }
        TraceLoggingRegisterEx((TraceLoggingHProvider)&dword_1C022A040, 0LL, 0LL);
        TraceLoggingRegisterEx((TraceLoggingHProvider)&unk_1C022A008, 0LL, 0LL);
        TraceLoggingRegisterEx((TraceLoggingHProvider)&unk_1C022A078, 0LL, 0LL);
        _InterlockedExchangeAdd(&g_AssertsOperational, 1u);
      }
    }
    ExFreePoolWithTag(v4, 0x74727341u);
  }
  RtlFreeAnsiString(&DestinationString);
  return (unsigned int)RegistryValues;
}
