/*
 * XREFs of ??$_Add@ABVCIdListPtr@SyncStatus@Shell@Windows@@@?$CTSimpleArray@VCIdListPtr@SyncStatus@Shell@Windows@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@VCIdListPtr@SyncStatus@Shell@Windows@@@@V?$CSimpleArrayStandardCompareHelper@VCIdListPtr@SyncStatus@Shell@Windows@@@@V?$CSimpleArrayStandardMergeHelper@VCIdListPtr@SyncStatus@Shell@Windows@@@@@@QAEJABVCIdListPtr@SyncStatus@Shell@Windows@@PAI@Z @ 0x698F430C
 * Callers:
 *     ?GetSyncStatusByIdList@CSyncIntegrationManager@@UAGJPBU_ITEMIDLIST_ABSOLUTE@@_NABU_tagpropertykey@@PAUtagPROPVARIANT@@@Z @ 0x698D4310 (-GetSyncStatusByIdList@CSyncIntegrationManager@@UAGJPBU_ITEMIDLIST_ABSOLUTE@@_NABU_tagpropertyke.c)
 * Callees:
 *     ?_EnsureCapacity@?$CTSimpleArray@VCIdListPtr@SyncStatus@Shell@Windows@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@VCIdListPtr@SyncStatus@Shell@Windows@@@@V?$CSimpleArrayStandardCompareHelper@VCIdListPtr@SyncStatus@Shell@Windows@@@@V?$CSimpleArrayStandardMergeHelper@VCIdListPtr@SyncStatus@Shell@Windows@@@@@@QAEJII@Z @ 0x698F4266 (-_EnsureCapacity@-$CTSimpleArray@VCIdListPtr@SyncStatus@Shell@Windows@@$0PPPPPPPO@V-$CTPolicyCoT.c)
 *     _ILClone@4 @ 0x6993B4C0 (_ILClone@4.c)
 */

int __thiscall CTSimpleArray<Windows::Shell::SyncStatus::CIdListPtr,4294967294,CTPolicyCoTaskMem<Windows::Shell::SyncStatus::CIdListPtr>,CSimpleArrayStandardCompareHelper<Windows::Shell::SyncStatus::CIdListPtr>,CSimpleArrayStandardMergeHelper<Windows::Shell::SyncStatus::CIdListPtr>>::_Add<Windows::Shell::SyncStatus::CIdListPtr const &>(
        _DWORD *this,
        LPCITEMIDLIST *a2,
        int a3)
{
  LPITEMIDLIST v4; // edi
  int v5; // ebx
  int v6; // eax
  LPITEMIDLIST *v7; // esi

  v4 = 0;
  v5 = 0;
  v6 = this[1];
  if ( v6 != this[3]
    || (v5 = CTSimpleArray<Windows::Shell::SyncStatus::CIdListPtr,4294967294,CTPolicyCoTaskMem<Windows::Shell::SyncStatus::CIdListPtr>,CSimpleArrayStandardCompareHelper<Windows::Shell::SyncStatus::CIdListPtr>,CSimpleArrayStandardMergeHelper<Windows::Shell::SyncStatus::CIdListPtr>>::_EnsureCapacity(
               (unsigned int)this,
               0,
               (unsigned int)this,
               v6 + 1,
               (int)this),
        v5 >= 0) )
  {
    v7 = (LPITEMIDLIST *)(*this + 4 * this[1]++);
    if ( v7 )
    {
      *v7 = 0;
      if ( *a2 )
        v4 = ILClone(*a2);
      *v7 = v4;
    }
  }
  return v5;
}
