/*
 * XREFs of ??1?$CSimplePointerArrayRelease@VCItemSidMapping@@@@QEAA@XZ @ 0x18038F0BC
 * Callers:
 *     _CWSDPublisher::Publish_::_1_::dtor$0 @ 0x18039358A (_CWSDPublisher--Publish_--_1_--dtor$0.c)
 * Callees:
 *     ?RemoveAll@?$CTSimpleArray@PEAUIImeCompatibleChangedSink@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAUIImeCompatibleChangedSink@@@@V?$CSimpleArrayStandardCompareHelper@PEAUIImeCompatibleChangedSink@@@@V?$CSimpleArrayStandardMergeHelper@PEAUIImeCompatibleChangedSink@@@@@@QEAAXXZ @ 0x18007C4AC (-RemoveAll@-$CTSimpleArray@PEAUIImeCompatibleChangedSink@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@PEAUII.c)
 *     ?Release@CItemSidMapping@@QEAAKXZ @ 0x180393A1C (-Release@CItemSidMapping@@QEAAKXZ.c)
 */

void __fastcall CSimplePointerArrayRelease<CItemSidMapping>::~CSimplePointerArrayRelease<CItemSidMapping>(_QWORD *a1)
{
  unsigned __int64 i; // rdi
  CItemSidMapping *v3; // rcx

  for ( i = 0LL; i < a1[1]; ++i )
  {
    v3 = *(CItemSidMapping **)(*a1 + 8 * i);
    if ( v3 )
      CItemSidMapping::Release(v3);
  }
  CTSimpleArray<IImeCompatibleChangedSink *,4294967294,CTPolicyCoTaskMem<IImeCompatibleChangedSink *>,CSimpleArrayStandardCompareHelper<IImeCompatibleChangedSink *>,CSimpleArrayStandardMergeHelper<IImeCompatibleChangedSink *>>::RemoveAll((__int64)a1);
  CTSimpleArray<IImeCompatibleChangedSink *,4294967294,CTPolicyCoTaskMem<IImeCompatibleChangedSink *>,CSimpleArrayStandardCompareHelper<IImeCompatibleChangedSink *>,CSimpleArrayStandardMergeHelper<IImeCompatibleChangedSink *>>::RemoveAll((__int64)a1);
}
