/*
 * XREFs of ?_IsAnyProviderEnabled@CSyncIntegrationManager@@AEBA_NPEBU_GUID@@PEAW4SYNCSTATUS_PROVIDER_STATE@@@Z @ 0x18000C4AC
 * Callers:
 *     ?GetSyncStatusByIdList@CSyncIntegrationManager@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@_NAEBU_tagpropertykey@@PEAUtagPROPVARIANT@@@Z @ 0x18000B060 (-GetSyncStatusByIdList@CSyncIntegrationManager@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@_NAEBU_tagpropert.c)
 *     ?_GetValueAndStateFromCache@CSyncIntegrationManager@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@AEBU_tagpropertykey@@PEAUtagPROPVARIANT@@PEAW4PSC_STATE@@PEAPEAUISyncStatusCacheEntry@@@Z @ 0x18000BED0 (-_GetValueAndStateFromCache@CSyncIntegrationManager@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@AEBU_tagprop.c)
 * Callees:
 *     ?_GetProviderArray@CSyncIntegrationManager@@AEBAJPEAV?$CCoSimpleArray@V?$ComPtr@UISyncStatusProviderInfo@@@WRL@Microsoft@@$0PPPPPPPO@VCISyncStatusProviderInfoComparer@@@@@Z @ 0x18000C370 (-_GetProviderArray@CSyncIntegrationManager@@AEBAJPEAV-$CCoSimpleArray@V-$ComPtr@UISyncStatusProv.c)
 *     ?RemoveAll@?$CTSimpleArray@V?$ComPtr@UISyncStatusProviderInfo@@@WRL@Microsoft@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@V?$ComPtr@UISyncStatusProviderInfo@@@WRL@Microsoft@@@@VCISyncStatusProviderInfoComparer@@V?$CSimpleArrayStandardMergeHelper@V?$ComPtr@UISyncStatusProviderInfo@@@WRL@Microsoft@@@@@@QEAAXXZ @ 0x18000C814 (-RemoveAll@-$CTSimpleArray@V-$ComPtr@UISyncStatusProviderInfo@@@WRL@Microsoft@@$0PPPPPPPO@V-$CTP.c)
 *     ?InternalRelease@?$ComPtr@UISyncStatusProviderInfo@@@WRL@Microsoft@@IEAAKXZ @ 0x18000C868 (-InternalRelease@-$ComPtr@UISyncStatusProviderInfo@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?GetState@CSyncStatusProviderInfo@@UEAAJPEAW4SYNCSTATUS_PROVIDER_STATE@@@Z @ 0x18000D060 (-GetState@CSyncStatusProviderInfo@@UEAAJPEAW4SYNCSTATUS_PROVIDER_STATE@@@Z.c)
 *     ?GetSyncProviderId@CSyncStatusProviderInfo@@UEAAJPEAU_GUID@@@Z @ 0x1800A0AD0 (-GetSyncProviderId@CSyncStatusProviderInfo@@UEAAJPEAU_GUID@@@Z.c)
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800ECC70 (_guard_dispatch_icall_nop.c)
 */

char __fastcall CSyncIntegrationManager::_IsAnyProviderEnabled(
        CSyncIntegrationManager *this,
        const struct _GUID *a2,
        enum SYNCSTATUS_PROVIDER_STATE *a3)
{
  char v3; // si
  CSyncStatusProviderInfo **v6; // rdi
  CSyncStatusProviderInfo **v7; // r13
  CSyncStatusProviderInfo *v8; // rbx
  __int64 (__fastcall *v9)(CSyncStatusProviderInfo *__hidden, enum SYNCSTATUS_PROVIDER_STATE *); // rax
  int State; // eax
  int v11; // r12d
  __int64 (__fastcall *v12)(CSyncStatusProviderInfo *__hidden, struct _GUID *); // rax
  int SyncProviderId; // eax
  __int64 v14; // rax
  int v16; // [rsp+20h] [rbp-50h] BYREF
  CSyncStatusProviderInfo *v17; // [rsp+28h] [rbp-48h] BYREF
  CSyncStatusProviderInfo **v18; // [rsp+30h] [rbp-40h] BYREF
  __int64 v19; // [rsp+38h] [rbp-38h]
  __int64 v20; // [rsp+40h] [rbp-30h]
  __int64 v21; // [rsp+48h] [rbp-28h]
  struct _GUID v22; // [rsp+50h] [rbp-20h] BYREF

  v3 = 0;
  if ( a3 )
    *(_DWORD *)a3 = 3;
  v18 = 0LL;
  v19 = 0LL;
  v20 = 0LL;
  v21 = 0LL;
  CSyncIntegrationManager::_GetProviderArray((__int64)this, &v18);
  v6 = v18;
  v7 = &v18[v19];
  while ( v6 != v7 )
  {
    v8 = *v6;
    v17 = v8;
    if ( v8 )
      (*(void (__fastcall **)(CSyncStatusProviderInfo *))(*(_QWORD *)v8 + 8LL))(v8);
    v9 = *(__int64 (__fastcall **)(CSyncStatusProviderInfo *__hidden, enum SYNCSTATUS_PROVIDER_STATE *))(*(_QWORD *)v8 + 48LL);
    if ( v9 == CSyncStatusProviderInfo::GetState )
      State = CSyncStatusProviderInfo::GetState(v8, (enum SYNCSTATUS_PROVIDER_STATE *)&v16);
    else
      State = v9(v8, (enum SYNCSTATUS_PROVIDER_STATE *)&v16);
    if ( State >= 0 )
    {
      v11 = v16;
      if ( v16 == 1 )
        v3 = 1;
      if ( a2 && a3 )
      {
        v12 = *(__int64 (__fastcall **)(CSyncStatusProviderInfo *__hidden, struct _GUID *))(*(_QWORD *)v8 + 24LL);
        if ( v12 == CSyncStatusProviderInfo::GetSyncProviderId )
        {
          SyncProviderId = CSyncStatusProviderInfo::GetSyncProviderId(v8, &v22);
        }
        else
        {
          SyncProviderId = v12(v8, &v22);
          v11 = v16;
        }
        if ( SyncProviderId >= 0 )
        {
          v14 = *(_QWORD *)&a2->Data1 - *(_QWORD *)&v22.Data1;
          if ( *(_QWORD *)&a2->Data1 == *(_QWORD *)&v22.Data1 )
            v14 = *(_QWORD *)a2->Data4 - *(_QWORD *)v22.Data4;
          if ( !v14 )
            *(_DWORD *)a3 = v11;
        }
      }
      if ( v3 && !a2 )
      {
        Microsoft::WRL::ComPtr<ISyncStatusProviderInfo>::InternalRelease(&v17);
        break;
      }
    }
    Microsoft::WRL::ComPtr<ISyncStatusProviderInfo>::InternalRelease(&v17);
    ++v6;
  }
  CTSimpleArray<Microsoft::WRL::ComPtr<ISyncStatusProviderInfo>,4294967294,CTPolicyCoTaskMem<Microsoft::WRL::ComPtr<ISyncStatusProviderInfo>>,CISyncStatusProviderInfoComparer,CSimpleArrayStandardMergeHelper<Microsoft::WRL::ComPtr<ISyncStatusProviderInfo>>>::RemoveAll(&v18);
  return v3;
}
