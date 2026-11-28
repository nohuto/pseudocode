/*
 * XREFs of ?Realloc@CTLocalAllocPolicy@@SAJPEAXK0_KPEAPEAX@Z @ 0x180030BC4
 * Callers:
 *     ?_EnsureCapacity@?$CTSimpleArray@V?$CComPtr@UIAssociationElement@@@ATL@@$0PPPPPPPO@V?$CTPolicyLocalMem@V?$CComPtr@UIAssociationElement@@@ATL@@@@V?$CSimpleArrayStandardCompareHelper@V?$CComPtr@UIAssociationElement@@@ATL@@@@V?$CSimpleArrayStandardMergeHelper@V?$CComPtr@UIAssociationElement@@@ATL@@@@@@QEAAJ_K0@Z @ 0x180030AF4 (-_EnsureCapacity@-$CTSimpleArray@V-$CComPtr@UIAssociationElement@@@ATL@@$0PPPPPPPO@V-$CTPolicyLo.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@UTranslateResetEvent@@$0PPPPPPPO@V?$CTPolicyLocalMem@UTranslateResetEvent@@@@V?$CSimpleArrayStandardCompareHelper@UTranslateResetEvent@@@@V?$CSimpleArrayStandardMergeHelper@UTranslateResetEvent@@@@@@QEAAJ_K0@Z @ 0x1801A39AC (-_EnsureCapacity@-$CTSimpleArray@UTranslateResetEvent@@$0PPPPPPPO@V-$CTPolicyLocalMem@UTranslate.c)
 *     ?_EnsureChunkBufferCapacity@CGrep@@AEAAJXZ @ 0x1801EE57C (-_EnsureChunkBufferCapacity@CGrep@@AEAAJXZ.c)
 *     SHWNetGetResourceInformationAlloc @ 0x18024846C (SHWNetGetResourceInformationAlloc.c)
 *     ?_DataObjToRecycleItems@CBitBucket@@AEAAJPEAUIDataObject@@PEAPEAGPEAI@Z @ 0x1802EA7BC (-_DataObjToRecycleItems@CBitBucket@@AEAAJPEAUIDataObject@@PEAPEAGPEAI@Z.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@UCollectionChangeArgs@@$0PPPPPPPO@V?$CTPolicyLocalMem@UCollectionChangeArgs@@@@V?$CSimpleArrayStandardCompareHelper@UCollectionChangeArgs@@@@V?$CSimpleArrayStandardMergeHelper@UCollectionChangeArgs@@@@@@QEAAJ_K0@Z @ 0x1803AF6A0 (-_EnsureCapacity@-$CTSimpleArray@UCollectionChangeArgs@@$0PPPPPPPO@V-$CTPolicyLocalMem@UCollecti.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@VWeakRef@WRL@Microsoft@@$0PPPPPPPO@V?$CTPolicyLocalMem@VWeakRef@WRL@Microsoft@@@@V?$CSimpleArrayStandardCompareHelper@VWeakRef@WRL@Microsoft@@@@V?$CSimpleArrayStandardMergeHelper@VWeakRef@WRL@Microsoft@@@@@@QEAAJ_K0@Z @ 0x1803AF778 (-_EnsureCapacity@-$CTSimpleArray@VWeakRef@WRL@Microsoft@@$0PPPPPPPO@V-$CTPolicyLocalMem@VWeakRef.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@W4ItemSyncStatus@@$0PPPPPPPO@V?$CTPolicyLocalMem@W4ItemSyncStatus@@@@V?$CSimpleArrayStandardCompareHelper@W4ItemSyncStatus@@@@V?$CSimpleArrayStandardMergeHelper@W4ItemSyncStatus@@@@@@QEAAJ_K0@Z @ 0x1803C4884 (-_EnsureCapacity@-$CTSimpleArray@W4ItemSyncStatus@@$0PPPPPPPO@V-$CTPolicyLocalMem@W4ItemSyncStat.c)
 * Callees:
 *     <none>
 */

unsigned int __fastcall CTLocalAllocPolicy::Realloc(void *a1, __int64 a2, void *a3, unsigned __int64 a4, void **a5)
{
  HLOCAL v6; // rax

  if ( !a3 )
    return CTLocalAllocPolicy::Alloc(a1, 0x40u, a4, a5);
  v6 = LocalReAlloc(a3, a4, 0x42u);
  *a5 = v6;
  return v6 == 0LL ? 0x8007000E : 0;
}
