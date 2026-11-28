/*
 * XREFs of ?_LoadProvidersFromRegistry@CSyncIntegrationManager@@AEAAJXZ @ 0x18001EEDC
 * Callers:
 *     ?RuntimeClassInitialize@CSyncIntegrationManager@@QEAAJXZ @ 0x18000BF48 (-RuntimeClassInitialize@CSyncIntegrationManager@@QEAAJXZ.c)
 * Callees:
 *     ?_CommitProviderList@CSyncIntegrationManager@@AEAAJAEBV?$CCoSimpleArray@V?$ComPtr@UISyncStatusProviderInfo@@@WRL@Microsoft@@$0PPPPPPPO@VCISyncStatusProviderInfoComparer@@@@@Z @ 0x18000C678 (-_CommitProviderList@CSyncIntegrationManager@@AEAAJAEBV-$CCoSimpleArray@V-$ComPtr@UISyncStatusPr.c)
 *     ?RemoveAll@?$CTSimpleArray@V?$ComPtr@UISyncStatusProviderInfo@@@WRL@Microsoft@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@V?$ComPtr@UISyncStatusProviderInfo@@@WRL@Microsoft@@@@VCISyncStatusProviderInfoComparer@@V?$CSimpleArrayStandardMergeHelper@V?$ComPtr@UISyncStatusProviderInfo@@@WRL@Microsoft@@@@@@QEAAXXZ @ 0x18000DB80 (-RemoveAll@-$CTSimpleArray@V-$ComPtr@UISyncStatusProviderInfo@@@WRL@Microsoft@@$0PPPPPPPO@V-$CTP.c)
 *     ?_CreateSyncStatusProvider@CSyncIntegrationManager@@AEAAJPEAV?$CCoSimpleArray@V?$ComPtr@UISyncStatusProviderInfo@@@WRL@Microsoft@@$0PPPPPPPO@VCISyncStatusProviderInfoComparer@@@@AEBU_GUID@@PEAUISyncStatusProvider@@@Z @ 0x1800125B4 (-_CreateSyncStatusProvider@CSyncIntegrationManager@@AEAAJPEAV-$CCoSimpleArray@V-$ComPtr@UISyncSt.c)
 *     ?InternalRelease@?$ComPtr@UIAssociationElement@@@WRL@Microsoft@@IEAAKXZ @ 0x180016C5C (-InternalRelease@-$ComPtr@UIAssociationElement@@@WRL@Microsoft@@IEAAKXZ.c)
 *     McTemplateU0 @ 0x1800969AC (McTemplateU0.c)
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
 *     McTemplateU0jq @ 0x18053E7A0 (McTemplateU0jq.c)
 */

__int64 __fastcall CSyncIntegrationManager::_LoadProvidersFromRegistry(CSyncIntegrationManager *this)
{
  int v2; // ebx
  signed __int32 Value; // eax
  LSTATUS v4; // eax
  DWORD v5; // esi
  LSTATUS v6; // eax
  bool v7; // zf
  int v8; // edi
  __int64 v9; // rcx
  HKEY v10; // rcx
  LPVOID ppv; // [rsp+40h] [rbp-C0h] BYREF
  HKEY hKey; // [rsp+48h] [rbp-B8h] BYREF
  DWORD cchName; // [rsp+50h] [rbp-B0h] BYREF
  _QWORD v15[4]; // [rsp+58h] [rbp-A8h] BYREF
  CLSID pclsid; // [rsp+78h] [rbp-88h] BYREF
  WCHAR Name[264]; // [rsp+90h] [rbp-70h] BYREF

  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McTemplateU0(this, &Shell32_SyncIntegration_Manager_LoadProviders);
  v2 = 0;
  Value = SHGlobalCounterGetValue(GLOBALCOUNTER_SHELLSETTINGSCHANGED);
  if ( Value != _InterlockedCompareExchange((volatile signed __int32 *)this + 14, Value, Value) )
  {
    hKey = 0LL;
    v4 = RegOpenKeyExW(
           HKEY_LOCAL_MACHINE,
           L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\OSSyncStatusProviders",
           0,
           9u,
           &hKey);
    v2 = v4;
    if ( v4 > 0 )
      v2 = (unsigned __int16)v4 | 0x80070000;
    if ( v2 >= 0 )
    {
      memset(v15, 0, sizeof(v15));
      v5 = 0;
      do
      {
        cchName = 260;
        v6 = RegEnumKeyExW(hKey, v5, Name, &cchName, 0LL, 0LL, 0LL, 0LL);
        v2 = v6;
        if ( v6 > 0 )
          v2 = (unsigned __int16)v6 | 0x80070000;
        v7 = v2 == 0;
        if ( v2 >= 0 )
        {
          v8 = CLSIDFromString(Name, &pclsid);
          if ( v8 >= 0 )
          {
            ppv = 0LL;
            Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease((__int64 *)&ppv);
            v8 = CoCreateInstance(&pclsid, 0LL, 1u, &GUID_1aba2312_77b6_44d7_b975_cce3f3d3fb2f, &ppv);
            if ( v8 < 0
              || (v8 = CSyncIntegrationManager::_CreateSyncStatusProvider(
                         v9,
                         v15,
                         &pclsid,
                         (struct ISyncStatusProvider *)ppv),
                  v8 < 0) )
            {
              if ( (Microsoft_Windows_Shell_CoreEnableBits & 0x80000000LL) != 0 )
                McTemplateU0jq(
                  v9,
                  &Shell32_SyncIntegration_SyncStatusProvider_InitializeFail,
                  &pclsid,
                  (unsigned int)v8);
            }
            Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease((__int64 *)&ppv);
          }
          v2 = 0;
          ++v5;
          if ( v8 >= 0 )
            v2 = v8;
          v7 = v2 == 0;
        }
      }
      while ( v7 );
      if ( v2 == -2147024637 )
      {
        v2 = CSyncIntegrationManager::_CommitProviderList(this, (__int64)v15);
        if ( v2 >= 0 && !v5 )
          v2 = -2147024637;
      }
      CTSimpleArray<Microsoft::WRL::ComPtr<ISyncStatusProviderInfo>,4294967294,CTPolicyCoTaskMem<Microsoft::WRL::ComPtr<ISyncStatusProviderInfo>>,CISyncStatusProviderInfoComparer,CSimpleArrayStandardMergeHelper<Microsoft::WRL::ComPtr<ISyncStatusProviderInfo>>>::RemoveAll((__int64)v15);
    }
    v10 = hKey;
    hKey = 0LL;
    if ( v10 )
      RegCloseKey(v10);
  }
  return (unsigned int)v2;
}
