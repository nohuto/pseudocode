/*
 * XREFs of ?_LoadProvidersFromRegistry@CSyncIntegrationManager@@AEAAJXZ @ 0x18000B67C
 * Callers:
 *     ?RuntimeClassInitialize@CSyncIntegrationManager@@QEAAJXZ @ 0x18000A9E8 (-RuntimeClassInitialize@CSyncIntegrationManager@@QEAAJXZ.c)
 * Callees:
 *     ?_CreateSyncStatusProvider@CSyncIntegrationManager@@AEAAJPEAV?$CCoSimpleArray@V?$ComPtr@UISyncStatusProviderInfo@@@WRL@Microsoft@@$0PPPPPPPO@VCISyncStatusProviderInfoComparer@@@@AEBU_GUID@@PEAUISyncStatusProvider@@@Z @ 0x18000ACEC (-_CreateSyncStatusProvider@CSyncIntegrationManager@@AEAAJPEAV-$CCoSimpleArray@V-$ComPtr@UISyncSt.c)
 *     ?_CommitProviderList@CSyncIntegrationManager@@AEAAJAEBV?$CCoSimpleArray@V?$ComPtr@UISyncStatusProviderInfo@@@WRL@Microsoft@@$0PPPPPPPO@VCISyncStatusProviderInfoComparer@@@@@Z @ 0x18000C554 (-_CommitProviderList@CSyncIntegrationManager@@AEAAJAEBV-$CCoSimpleArray@V-$ComPtr@UISyncStatusPr.c)
 *     ?RemoveAll@?$CTSimpleArray@V?$ComPtr@UISyncStatusProviderInfo@@@WRL@Microsoft@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@V?$ComPtr@UISyncStatusProviderInfo@@@WRL@Microsoft@@@@VCISyncStatusProviderInfoComparer@@V?$CSimpleArrayStandardMergeHelper@V?$ComPtr@UISyncStatusProviderInfo@@@WRL@Microsoft@@@@@@QEAAXXZ @ 0x18000D394 (-RemoveAll@-$CTSimpleArray@V-$ComPtr@UISyncStatusProviderInfo@@@WRL@Microsoft@@$0PPPPPPPO@V-$CTP.c)
 *     ?InternalRelease@?$ComPtr@UIAssociationElement@@@WRL@Microsoft@@IEAAKXZ @ 0x18001D720 (-InternalRelease@-$ComPtr@UIAssociationElement@@@WRL@Microsoft@@IEAAKXZ.c)
 *     McGenEventWrite_EventWriteTransfer @ 0x18007BF9C (McGenEventWrite_EventWriteTransfer.c)
 *     __security_check_cookie @ 0x1801117C0 (__security_check_cookie.c)
 *     ??1?$CTSmartObj@PEAUHKEY__@@V?$CAutoHandle_Policy@PEAUHKEY__@@@@@@QEAA@XZ @ 0x18011DBB8 (--1-$CTSmartObj@PEAUHKEY__@@V-$CAutoHandle_Policy@PEAUHKEY__@@@@@@QEAA@XZ.c)
 *     McTemplateU0jq_EventWriteTransfer @ 0x18056B040 (McTemplateU0jq_EventWriteTransfer.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CSyncIntegrationManager::_LoadProvidersFromRegistry(
        CSyncIntegrationManager *this,
        __int64 a2,
        __int64 a3)
{
  signed int v4; // ebx
  signed __int32 Value; // eax
  LSTATUS v6; // eax
  DWORD v7; // esi
  LSTATUS v8; // eax
  bool v9; // zf
  int v10; // edi
  __int64 v11; // rcx
  LPVOID ppv; // [rsp+48h] [rbp-C0h] BYREF
  DWORD cchName[2]; // [rsp+50h] [rbp-B8h] BYREF
  HKEY hKey; // [rsp+58h] [rbp-B0h] BYREF
  _QWORD v16[5]; // [rsp+60h] [rbp-A8h] BYREF
  CLSID pclsid; // [rsp+88h] [rbp-80h] BYREF
  _BYTE v18[16]; // [rsp+98h] [rbp-70h] BYREF
  WCHAR Name[264]; // [rsp+A8h] [rbp-60h] BYREF

  v16[4] = -2LL;
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McGenEventWrite_EventWriteTransfer(this, &Shell32_SyncIntegration_Manager_LoadProviders, a3, 1LL, v18);
  v4 = 0;
  Value = SHGlobalCounterGetValue(GLOBALCOUNTER_SHELLSETTINGSCHANGED);
  if ( Value != _InterlockedCompareExchange((volatile signed __int32 *)this + 14, Value, Value) )
  {
    hKey = 0LL;
    v6 = RegOpenKeyExW(
           HKEY_LOCAL_MACHINE,
           L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\OSSyncStatusProviders",
           0,
           9u,
           &hKey);
    v4 = v6;
    if ( v6 > 0 )
      v4 = (unsigned __int16)v6 | 0x80070000;
    if ( v4 >= 0 )
    {
      memset(v16, 0, 32);
      v7 = 0;
      do
      {
        cchName[0] = 260;
        v8 = RegEnumKeyExW(hKey, v7, Name, cchName, 0LL, 0LL, 0LL, 0LL);
        v4 = v8;
        if ( v8 > 0 )
          v4 = (unsigned __int16)v8 | 0x80070000;
        v9 = v4 == 0;
        if ( v4 >= 0 )
        {
          v10 = CLSIDFromString(Name, &pclsid);
          if ( v10 >= 0 )
          {
            ppv = 0LL;
            Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease(&ppv);
            v10 = CoCreateInstance(&pclsid, 0LL, 1u, &GUID_1aba2312_77b6_44d7_b975_cce3f3d3fb2f, &ppv);
            if ( v10 < 0
              || (v10 = CSyncIntegrationManager::_CreateSyncStatusProvider(
                          v11,
                          v16,
                          &pclsid,
                          (struct ISyncStatusProvider *)ppv),
                  v10 < 0) )
            {
              if ( (Microsoft_Windows_Shell_CoreEnableBits & 0x80000000LL) != 0 )
                McTemplateU0jq_EventWriteTransfer(
                  v11,
                  &Shell32_SyncIntegration_SyncStatusProvider_InitializeFail,
                  &pclsid,
                  (unsigned int)v10);
            }
            Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease(&ppv);
          }
          ++v7;
          v4 = 0;
          if ( v10 >= 0 )
            v4 = v10;
          v9 = v4 == 0;
        }
      }
      while ( v9 );
      if ( v4 == -2147024637 )
      {
        v4 = CSyncIntegrationManager::_CommitProviderList(this);
        if ( v4 >= 0 && !v7 )
          v4 = -2147024637;
      }
      CTSimpleArray<Microsoft::WRL::ComPtr<ISyncStatusProviderInfo>,4294967294,CTPolicyCoTaskMem<Microsoft::WRL::ComPtr<ISyncStatusProviderInfo>>,CISyncStatusProviderInfoComparer,CSimpleArrayStandardMergeHelper<Microsoft::WRL::ComPtr<ISyncStatusProviderInfo>>>::RemoveAll(v16);
    }
    CTSmartObj<HKEY__ *,CAutoHandle_Policy<HKEY__ *>>::~CTSmartObj<HKEY__ *,CAutoHandle_Policy<HKEY__ *>>(&hKey);
  }
  return (unsigned int)v4;
}
