/*
 * XREFs of ?_FindTouchScrollViewers@CCrossSlideGestureProvider@@AEAAXXZ @ 0x180017AFC
 * Callers:
 *     ?OnAttach@CCrossSlideGestureProvider@@UEAAJPEAVElement@DirectUI@@@Z @ 0x180017AC0 (-OnAttach@CCrossSlideGestureProvider@@UEAAJPEAVElement@DirectUI@@@Z.c)
 *     ?_InitializeManipulationManager@CCrossSlideGestureProvider@@AEAAJXZ @ 0x18027EAF8 (-_InitializeManipulationManager@CCrossSlideGestureProvider@@AEAAJXZ.c)
 * Callees:
 *     ??$element_cast@VTouchScrollViewer@DirectUI@@@@YAPEAVTouchScrollViewer@DirectUI@@PEAVElement@1@@Z @ 0x1800086BC (--$element_cast@VTouchScrollViewer@DirectUI@@@@YAPEAVTouchScrollViewer@DirectUI@@PEAVElement@1@@.c)
 *     ?RemoveAll@?$CTSimpleArray@PEAVTouchScrollViewer@DirectUI@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAVTouchScrollViewer@DirectUI@@@@V?$CSimpleArrayStandardCompareHelper@PEAVTouchScrollViewer@DirectUI@@@@V?$CSimpleArrayStandardMergeHelper@PEAVTouchScrollViewer@DirectUI@@@@@@QEAAXXZ @ 0x180017B54 (-RemoveAll@-$CTSimpleArray@PEAVTouchScrollViewer@DirectUI@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@PEAVT.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@PEAUIGestureClient@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAUIGestureClient@@@@V?$CSimpleArrayStandardCompareHelper@PEAUIGestureClient@@@@V?$CSimpleArrayStandardMergeHelper@PEAUIGestureClient@@@@@@QEAAJ_K0@Z @ 0x18011CFFC (-_EnsureCapacity@-$CTSimpleArray@PEAUIGestureClient@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@PEAUIGestur.c)
 */

void __fastcall CCrossSlideGestureProvider::_FindTouchScrollViewers(CCrossSlideGestureProvider *this)
{
  _QWORD *v1; // rdi
  DirectUI::Element *i; // rcx
  struct DirectUI::Element *Parent; // rax
  DirectUI::Element *v5; // rbx
  __int64 v6; // rsi
  __int64 v7; // rdx
  __int64 *v8; // rdx

  v1 = (_QWORD *)((char *)this + 136);
  CTSimpleArray<DirectUI::TouchScrollViewer *,4294967294,CTPolicyCoTaskMem<DirectUI::TouchScrollViewer *>,CSimpleArrayStandardCompareHelper<DirectUI::TouchScrollViewer *>,CSimpleArrayStandardMergeHelper<DirectUI::TouchScrollViewer *>>::RemoveAll((char *)this + 136);
  for ( i = (DirectUI::Element *)*((_QWORD *)this + 35); ; i = v5 )
  {
    Parent = DirectUI::Element::GetParent(i);
    v5 = Parent;
    if ( !Parent )
      break;
    v6 = element_cast<DirectUI::TouchScrollViewer>((__int64)Parent);
    if ( v6 )
    {
      v7 = v1[1];
      if ( v7 != v1[3]
        || (int)CTSimpleArray<IGestureClient *,4294967294,CTPolicyCoTaskMem<IGestureClient *>,CSimpleArrayStandardCompareHelper<IGestureClient *>,CSimpleArrayStandardMergeHelper<IGestureClient *>>::_EnsureCapacity(
                  v1,
                  v7 + 1) >= 0 )
      {
        v8 = (__int64 *)(*v1 + 8 * v1[1]++);
        if ( v8 )
          *v8 = v6;
      }
    }
  }
}
