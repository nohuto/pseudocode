/*
 * XREFs of ??1CPackageInstallStateStoreEnum@@UAE@XZ @ 0x69BDEBB6
 * Callers:
 *     ??_GCPackageInstallStateStoreEnum@@UAEPAXI@Z @ 0x69BDECA0 (--_GCPackageInstallStateStoreEnum@@UAEPAXI@Z.c)
 * Callees:
 *     ?RemoveAll@?$CTSimpleArray@PAVCItemSidMapping@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PAVCItemSidMapping@@@@V?$CSimpleArrayStandardCompareHelper@PAVCItemSidMapping@@@@V?$CSimpleArrayStandardMergeHelper@PAVCItemSidMapping@@@@@@QAEXXZ @ 0x6995507C (-RemoveAll@-$CTSimpleArray@PAVCItemSidMapping@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@PAVCItemSidMappin.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

void __thiscall CPackageInstallStateStoreEnum::~CPackageInstallStateStoreEnum(CPackageInstallStateStoreEnum *this)
{
  unsigned int v2; // edi

  v2 = 0;
  for ( *(_DWORD *)this = &CPackageInstallStateStoreEnum::`vftable'; v2 < *((_DWORD *)this + 4); ++v2 )
    LocalFree(*(HLOCAL *)(*((_DWORD *)this + 3) + 8 * v2));
  CTSimpleArray<CItemSidMapping *,4294967294,CTPolicyCoTaskMem<CItemSidMapping *>,CSimpleArrayStandardCompareHelper<CItemSidMapping *>,CSimpleArrayStandardMergeHelper<CItemSidMapping *>>::RemoveAll((int)this + 12);
  *((_DWORD *)this + 2) = -1073741823;
}
