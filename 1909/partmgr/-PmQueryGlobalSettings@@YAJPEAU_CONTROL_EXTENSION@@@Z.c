/*
 * XREFs of ?PmQueryGlobalSettings@@YAJPEAU_CONTROL_EXTENSION@@@Z @ 0x1C0028400
 * Callers:
 *     DriverEntry @ 0x1C0028078 (DriverEntry.c)
 * Callees:
 *     memset @ 0x1C000B480 (memset.c)
 *     ?PmQueryMigrationSettings@@YAJXZ @ 0x1C002863C (-PmQueryMigrationSettings@@YAJXZ.c)
 */

__int64 __fastcall PmQueryGlobalSettings(struct _CONTROL_EXTENSION *a1)
{
  _DWORD *v2; // rsi
  NTSTATUS RegistryValues; // ebx
  NTSTATUS v4; // eax
  int v5; // eax
  _RTL_QUERY_REGISTRY_TABLE QueryTable[2]; // [rsp+30h] [rbp-49h] BYREF
  int v8; // [rsp+E0h] [rbp+67h] BYREF
  int v9; // [rsp+E8h] [rbp+6Fh] BYREF
  int v10; // [rsp+F0h] [rbp+77h] BYREF

  v10 = 1;
  v9 = 0;
  v8 = 0;
  memset(QueryTable, 0, sizeof(QueryTable));
  QueryTable[0].Flags = 288;
  QueryTable[0].Name = (PWSTR)L"SanPolicy";
  v2 = (_DWORD *)((char *)a1 + 160);
  QueryTable[0].EntryContext = (char *)a1 + 160;
  QueryTable[0].DefaultData = &v10;
  QueryTable[0].DefaultType = 0x4000000;
  QueryTable[0].DefaultLength = 4;
  RegistryValues = RtlQueryRegistryValuesEx(1u, L"Partmgr\\Parameters", QueryTable, 0LL, 0LL);
  if ( RegistryValues == -1073741772 )
    RegistryValues = 0;
  if ( RegistryValues >= 0 )
  {
    if ( (unsigned int)(*v2 - 1) > 3 )
      *v2 = 1;
    v4 = RtlCheckRegistryKey(2u, (PWSTR)L"MiniNT");
    RegistryValues = v4;
    if ( v4 >= 0 )
    {
      *((_BYTE *)a1 + 164) = 1;
    }
    else if ( v4 != -1073741772 )
    {
      return (unsigned int)RegistryValues;
    }
    memset(QueryTable, 0, sizeof(QueryTable));
    QueryTable[0].DefaultType = 0x4000000;
    QueryTable[0].Name = (PWSTR)L"SystemSetupInProgress";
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
      QueryTable[0].Flags = 292;
      QueryTable[0].Name = (PWSTR)L"Upgrade";
      QueryTable[0].DefaultType = 0x4000000;
      QueryTable[0].EntryContext = &v8;
      RegistryValues = RtlQueryRegistryValuesEx(0, L"\\Registry\\Machine\\System\\Setup", QueryTable, 0LL, 0LL);
      if ( RegistryValues == -1073741772 )
      {
        v5 = 0;
        RegistryValues = 0;
        v8 = 0;
      }
      else
      {
        v5 = v8;
      }
      if ( RegistryValues >= 0 )
      {
        if ( v9 != 1 || v5 != 1 || (RegistryValues = PmQueryMigrationSettings(), RegistryValues >= 0) )
        {
          RegistryValues = IoGetBootDiskInformationLite((PBOOTDISK_INFORMATION_LITE *)a1 + 23);
          if ( RegistryValues >= 0 )
            KeQueryPerformanceCounter((PLARGE_INTEGER)a1 + 53);
        }
      }
    }
  }
  return (unsigned int)RegistryValues;
}
