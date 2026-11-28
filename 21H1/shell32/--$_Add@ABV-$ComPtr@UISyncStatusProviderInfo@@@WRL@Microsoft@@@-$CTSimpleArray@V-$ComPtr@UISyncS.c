/*
 * XREFs of ??$_Add@ABV?$ComPtr@UISyncStatusProviderInfo@@@WRL@Microsoft@@@?$CTSimpleArray@V?$ComPtr@UISyncStatusProviderInfo@@@WRL@Microsoft@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@V?$ComPtr@UISyncStatusProviderInfo@@@WRL@Microsoft@@@@VCISyncStatusProviderInfoComparer@@V?$CSimpleArrayStandardMergeHelper@V?$ComPtr@UISyncStatusProviderInfo@@@WRL@Microsoft@@@@@@QAEJABV?$ComPtr@UISyncStatusProviderInfo@@@WRL@Microsoft@@PAI@Z @ 0x698EEDB1
 * Callers:
 *     ?_CreateSyncStatusProvider@CSyncIntegrationManager@@AAEJPAV?$CCoSimpleArray@V?$ComPtr@UISyncStatusProviderInfo@@@WRL@Microsoft@@$0PPPPPPPO@VCISyncStatusProviderInfoComparer@@@@ABU_GUID@@PAUISyncStatusProvider@@@Z @ 0x698D32A3 (-_CreateSyncStatusProvider@CSyncIntegrationManager@@AAEJPAV-$CCoSimpleArray@V-$ComPtr@UISyncStat.c)
 *     ?_CommitProviderList@CSyncIntegrationManager@@AAEJABV?$CCoSimpleArray@V?$ComPtr@UISyncStatusProviderInfo@@@WRL@Microsoft@@$0PPPPPPPO@VCISyncStatusProviderInfoComparer@@@@@Z @ 0x698D3CB5 (-_CommitProviderList@CSyncIntegrationManager@@AAEJABV-$CCoSimpleArray@V-$ComPtr@UISyncStatusProv.c)
 *     ?_GetProviderArray@CSyncIntegrationManager@@ABEJPAV?$CCoSimpleArray@V?$ComPtr@UISyncStatusProviderInfo@@@WRL@Microsoft@@$0PPPPPPPO@VCISyncStatusProviderInfoComparer@@@@@Z @ 0x698D45FE (-_GetProviderArray@CSyncIntegrationManager@@ABEJPAV-$CCoSimpleArray@V-$ComPtr@UISyncStatusProvid.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@V?$ComPtr@UISyncStatusProviderInfo@@@WRL@Microsoft@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@V?$ComPtr@UISyncStatusProviderInfo@@@WRL@Microsoft@@@@VCISyncStatusProviderInfoComparer@@V?$CSimpleArrayStandardMergeHelper@V?$ComPtr@UISyncStatusProviderInfo@@@WRL@Microsoft@@@@@@QAEJII@Z @ 0x698E7B3E (-_EnsureCapacity@-$CTSimpleArray@V-$ComPtr@UISyncStatusProviderInfo@@@WRL@Microsoft@@$0PPPPPPPO@.c)
 */

int __userpurge CTSimpleArray<Microsoft::WRL::ComPtr<ISyncStatusProviderInfo>,4294967294,CTPolicyCoTaskMem<Microsoft::WRL::ComPtr<ISyncStatusProviderInfo>>,CISyncStatusProviderInfoComparer,CSimpleArrayStandardMergeHelper<Microsoft::WRL::ComPtr<ISyncStatusProviderInfo>>>::_Add<Microsoft::WRL::ComPtr<ISyncStatusProviderInfo> const &>@<eax>(
        _DWORD *a1@<ecx>,
        void **a2@<ebx>,
        int *a3,
        int a4)
{
  int v5; // edi
  int v6; // eax
  int *v7; // edx
  int v8; // ecx

  v5 = 0;
  v6 = a1[1];
  if ( v6 != a1[3]
    || (v5 = CTSimpleArray<Microsoft::WRL::ComPtr<ISyncStatusProviderInfo>,4294967294,CTPolicyCoTaskMem<Microsoft::WRL::ComPtr<ISyncStatusProviderInfo>>,CISyncStatusProviderInfoComparer,CSimpleArrayStandardMergeHelper<Microsoft::WRL::ComPtr<ISyncStatusProviderInfo>>>::_EnsureCapacity(
               (unsigned int)a1,
               a2,
               (unsigned int)a1,
               v6 + 1,
               (int)a1),
        v5 >= 0) )
  {
    v7 = (int *)(*a1 + 4 * a1[1]++);
    if ( v7 )
    {
      v8 = *a3;
      *v7 = *a3;
      if ( v8 )
        (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)v8 + 4))(*(_DWORD *)(*(_DWORD *)v8 + 4), v8);
    }
  }
  return v5;
}
