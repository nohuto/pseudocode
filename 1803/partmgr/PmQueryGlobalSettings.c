/*
 * XREFs of PmQueryGlobalSettings @ 0x1C002638C
 * Callers:
 *     DriverEntry @ 0x1C0026078 (DriverEntry.c)
 * Callees:
 *     __security_check_cookie @ 0x1C0009FA0 (__security_check_cookie.c)
 *     memset @ 0x1C000A640 (memset.c)
 *     PmQueryMigrationSettings @ 0x1C0026638 (PmQueryMigrationSettings.c)
 */

__int64 __fastcall PmQueryGlobalSettings(__int64 a1)
{
  _DWORD *v2; // rsi
  _DWORD *v3; // r14
  NTSTATUS RegistryValues; // ebx
  NTSTATUS v5; // eax
  int v6; // eax
  int v8; // [rsp+38h] [rbp-89h] BYREF
  int v9; // [rsp+3Ch] [rbp-85h] BYREF
  int v10; // [rsp+40h] [rbp-81h] BYREF
  int v11; // [rsp+44h] [rbp-7Dh] BYREF
  _RTL_QUERY_REGISTRY_TABLE QueryTable[3]; // [rsp+48h] [rbp-79h] BYREF

  v10 = 1;
  v11 = 2;
  v9 = 0;
  v8 = 0;
  memset(QueryTable, 0, sizeof(QueryTable));
  QueryTable[0].QueryRoutine = 0LL;
  QueryTable[0].DefaultLength = 4;
  QueryTable[0].Flags = 288;
  QueryTable[0].DefaultType = 0x4000000;
  QueryTable[0].Name = (PWSTR)L"SanPolicy";
  v2 = (_DWORD *)(a1 + 168);
  QueryTable[1].Flags = 288;
  QueryTable[0].DefaultData = &v10;
  v3 = (_DWORD *)(a1 + 172);
  QueryTable[1].DefaultType = 0x4000000;
  QueryTable[1].Name = (PWSTR)L"CrPolicy";
  QueryTable[1].DefaultLength = 4;
  QueryTable[1].DefaultData = &v11;
  QueryTable[0].EntryContext = (PVOID)(a1 + 168);
  QueryTable[1].QueryRoutine = 0LL;
  QueryTable[1].EntryContext = (PVOID)(a1 + 172);
  RegistryValues = RtlQueryRegistryValuesEx(1u, L"Partmgr\\Parameters", QueryTable, 0LL, 0LL);
  if ( RegistryValues == -1073741772 )
    RegistryValues = 0;
  if ( RegistryValues >= 0 )
  {
    if ( (unsigned int)(*v2 - 1) > 3 )
      *v2 = 1;
    if ( (unsigned int)(*v3 - 1) > 2 )
      *v3 = 2;
    v5 = RtlCheckRegistryKey(2u, (PWSTR)L"MiniNT");
    RegistryValues = v5;
    if ( v5 >= 0 )
    {
      *(_BYTE *)(a1 + 176) = 1;
    }
    else if ( v5 != -1073741772 )
    {
      return (unsigned int)RegistryValues;
    }
    memset(QueryTable, 0, sizeof(QueryTable));
    QueryTable[0].QueryRoutine = 0LL;
    QueryTable[0].Name = (PWSTR)L"SystemSetupInProgress";
    QueryTable[0].DefaultType = 0x4000000;
    QueryTable[0].EntryContext = &v9;
    QueryTable[0].Flags = 292;
    RegistryValues = RtlQueryRegistryValuesEx(0, L"\\Registry\\Machine\\System\\Setup", QueryTable, 0LL, 0LL);
    if ( RegistryValues == -1073741772 )
    {
      v9 = 0;
      RegistryValues = 0;
    }
    if ( RegistryValues >= 0 )
    {
      memset(QueryTable, 0, sizeof(QueryTable));
      QueryTable[0].QueryRoutine = 0LL;
      QueryTable[0].Name = (PWSTR)L"Upgrade";
      QueryTable[0].Flags = 292;
      QueryTable[0].EntryContext = &v8;
      QueryTable[0].DefaultType = 0x4000000;
      RegistryValues = RtlQueryRegistryValuesEx(0, L"\\Registry\\Machine\\System\\Setup", QueryTable, 0LL, 0LL);
      if ( RegistryValues == -1073741772 )
      {
        v6 = 0;
        RegistryValues = 0;
        v8 = 0;
      }
      else
      {
        v6 = v8;
      }
      if ( RegistryValues >= 0 )
      {
        if ( v9 != 1 || v6 != 1 || (RegistryValues = PmQueryMigrationSettings(), RegistryValues >= 0) )
        {
          RegistryValues = IoGetBootDiskInformationLite((PBOOTDISK_INFORMATION_LITE *)(a1 + 200));
          if ( RegistryValues >= 0 )
            KeQueryPerformanceCounter((PLARGE_INTEGER)(a1 + 440));
        }
      }
    }
  }
  return (unsigned int)RegistryValues;
}
