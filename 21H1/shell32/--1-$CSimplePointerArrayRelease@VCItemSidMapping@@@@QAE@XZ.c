/*
 * XREFs of ??1?$CSimplePointerArrayRelease@VCItemSidMapping@@@@QAE@XZ @ 0x69B88EF7
 * Callers:
 *     ?Publish@CWSDPublisher@@UAGJPAUIShellItemArray@@@Z @ 0x69B8C660 (-Publish@CWSDPublisher@@UAGJPAUIShellItemArray@@@Z.c)
 * Callees:
 *     ?RemoveAll@?$CTSimpleArray@PAVCItemSidMapping@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PAVCItemSidMapping@@@@V?$CSimpleArrayStandardCompareHelper@PAVCItemSidMapping@@@@V?$CSimpleArrayStandardMergeHelper@PAVCItemSidMapping@@@@@@QAEXXZ @ 0x6995507C (-RemoveAll@-$CTSimpleArray@PAVCItemSidMapping@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@PAVCItemSidMappin.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?Release@CItemSidMapping@@QAEKXZ @ 0x69B8CCB5 (-Release@CItemSidMapping@@QAEKXZ.c)
 */

void __thiscall CSimplePointerArrayRelease<CItemSidMapping>::~CSimplePointerArrayRelease<CItemSidMapping>(_DWORD *this)
{
  unsigned int i; // esi
  CItemSidMapping *v3; // ecx

  for ( i = 0; i < this[1]; ++i )
  {
    v3 = *(CItemSidMapping **)(*this + 4 * i);
    if ( v3 )
      CItemSidMapping::Release(v3);
  }
  CTSimpleArray<CItemSidMapping *,4294967294,CTPolicyCoTaskMem<CItemSidMapping *>,CSimpleArrayStandardCompareHelper<CItemSidMapping *>,CSimpleArrayStandardMergeHelper<CItemSidMapping *>>::RemoveAll((int)this);
  CTSimpleArray<CItemSidMapping *,4294967294,CTPolicyCoTaskMem<CItemSidMapping *>,CSimpleArrayStandardCompareHelper<CItemSidMapping *>,CSimpleArrayStandardMergeHelper<CItemSidMapping *>>::RemoveAll((int)this);
}
