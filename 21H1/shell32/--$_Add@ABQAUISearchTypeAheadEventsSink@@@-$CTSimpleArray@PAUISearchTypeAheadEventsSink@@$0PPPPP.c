/*
 * XREFs of ??$_Add@ABQAUISearchTypeAheadEventsSink@@@?$CTSimpleArray@PAUISearchTypeAheadEventsSink@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PAUISearchTypeAheadEventsSink@@@@V?$CSimpleArrayStandardCompareHelper@PAUISearchTypeAheadEventsSink@@@@V?$CSimpleArrayStandardMergeHelper@PAUISearchTypeAheadEventsSink@@@@@@QAEJABQAUISearchTypeAheadEventsSink@@PAI@Z @ 0x69B1AC4D
 * Callers:
 *     ?Advise@?$CEventSource@UICompositionChangedSink@@@@QAEJPAUICompositionChangedSink@@PAK@Z @ 0x69B1C1ED (-Advise@-$CEventSource@UICompositionChangedSink@@@@QAEJPAUICompositionChangedSink@@PAK@Z.c)
 *     ?Advise@?$CEventSource@UISearchTypeAheadEventsSink@@@@QAEJPAUISearchTypeAheadEventsSink@@PAK@Z @ 0x69CA8F94 (-Advise@-$CEventSource@UISearchTypeAheadEventsSink@@@@QAEJPAUISearchTypeAheadEventsSink@@PAK@Z.c)
 * Callees:
 *     ?_EnsureCapacity@?$CTSimpleArray@PAU_ITEMIDLIST_ABSOLUTE@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PAU_ITEMIDLIST_ABSOLUTE@@@@V?$CSimpleArrayStandardCompareHelper@PAU_ITEMIDLIST_ABSOLUTE@@@@V?$CSimpleArrayStandardMergeHelper@PAU_ITEMIDLIST_ABSOLUTE@@@@@@QAEJII@Z @ 0x69A222B8 (-_EnsureCapacity@-$CTSimpleArray@PAU_ITEMIDLIST_ABSOLUTE@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@PAU_IT.c)
 */

int __thiscall CTSimpleArray<ISearchTypeAheadEventsSink *,4294967294,CTPolicyCoTaskMem<ISearchTypeAheadEventsSink *>,CSimpleArrayStandardCompareHelper<ISearchTypeAheadEventsSink *>,CSimpleArrayStandardMergeHelper<ISearchTypeAheadEventsSink *>>::_Add<ISearchTypeAheadEventsSink * const &>(
        _DWORD *this,
        _DWORD *a2,
        _DWORD *a3)
{
  int v3; // ebx
  int v5; // eax

  v3 = 0;
  if ( a3 )
    *a3 = 0;
  v5 = this[1];
  if ( v5 != this[3]
    || (v3 = CTSimpleArray<_ITEMIDLIST_ABSOLUTE *,4294967294,CTPolicyCoTaskMem<_ITEMIDLIST_ABSOLUTE *>,CSimpleArrayStandardCompareHelper<_ITEMIDLIST_ABSOLUTE *>,CSimpleArrayStandardMergeHelper<_ITEMIDLIST_ABSOLUTE *>>::_EnsureCapacity(
               (unsigned int)this,
               0,
               (unsigned int)this,
               v5 + 1,
               (int)this),
        v3 >= 0) )
  {
    ++this[1];
    if ( *this + 4 * this[1] != 4 )
      *(_DWORD *)(*this + 4 * this[1] - 4) = *a2;
    if ( a3 )
      *a3 = this[1] - 1;
  }
  return v3;
}
