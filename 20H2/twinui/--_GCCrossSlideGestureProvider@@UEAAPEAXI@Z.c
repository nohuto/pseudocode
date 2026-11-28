/*
 * XREFs of ??_GCCrossSlideGestureProvider@@UEAAPEAXI@Z @ 0x180017E40
 * Callers:
 *     <none>
 * Callees:
 *     ?RemoveAll@?$CTSimpleArray@PEAVTouchScrollViewer@DirectUI@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAVTouchScrollViewer@DirectUI@@@@V?$CSimpleArrayStandardCompareHelper@PEAVTouchScrollViewer@DirectUI@@@@V?$CSimpleArrayStandardMergeHelper@PEAVTouchScrollViewer@DirectUI@@@@@@QEAAXXZ @ 0x180017B54 (-RemoveAll@-$CTSimpleArray@PEAVTouchScrollViewer@DirectUI@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@PEAVT.c)
 *     ?RemoveAll@?$CSimpleHashTable@IUCPoint@Geometry@@V?$CDefaultHashPolicy@I@@V?$CDefaultKeyCompare@I@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@QEAAXXZ @ 0x180019190 (-RemoveAll@-$CSimpleHashTable@IUCPoint@Geometry@@V-$CDefaultHashPolicy@I@@V-$CDefaultKeyCompare@.c)
 *     ?RemoveAll@?$CTSimpleArray@I$0PPPPPPPO@V?$CTPolicyCoTaskMem@I@@V?$CSimpleArrayStandardCompareHelper@I@@V?$CSimpleArrayStandardMergeHelper@I@@@@QEAAXXZ @ 0x18009D1F4 (-RemoveAll@-$CTSimpleArray@I$0PPPPPPPO@V-$CTPolicyCoTaskMem@I@@V-$CSimpleArrayStandardCompareHel.c)
 *     _guard_dispatch_icall_nop @ 0x1800CB930 (_guard_dispatch_icall_nop.c)
 */

CCrossSlideGestureProvider *__fastcall CCrossSlideGestureProvider::`scalar deleting destructor'(
        CCrossSlideGestureProvider *this,
        char a2)
{
  void *v4; // rcx
  __int64 v5; // rcx

  v4 = (void *)*((_QWORD *)this + 37);
  if ( v4 )
  {
    CoTaskMemFree(v4);
    *((_QWORD *)this + 37) = 0LL;
  }
  *((_QWORD *)this + 38) = 0LL;
  *((_QWORD *)this + 40) = 0LL;
  CTSimpleArray<unsigned int,4294967294,CTPolicyCoTaskMem<unsigned int>,CSimpleArrayStandardCompareHelper<unsigned int>,CSimpleArrayStandardMergeHelper<unsigned int>>::RemoveAll((char *)this + 248);
  CSimpleHashTable<unsigned int,Geometry::CPoint,CDefaultHashPolicy<unsigned int>,CDefaultKeyCompare<unsigned int>,CDefaultResizePolicy,CDefaultRehashPolicy>::RemoveAll((char *)this + 200);
  v5 = *((_QWORD *)this + 21);
  if ( v5 )
  {
    *((_QWORD *)this + 21) = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 16LL))(v5);
  }
  CTSimpleArray<DirectUI::TouchScrollViewer *,4294967294,CTPolicyCoTaskMem<DirectUI::TouchScrollViewer *>,CSimpleArrayStandardCompareHelper<DirectUI::TouchScrollViewer *>,CSimpleArrayStandardMergeHelper<DirectUI::TouchScrollViewer *>>::RemoveAll((__int64)this + 136);
  *((_DWORD *)this + 9) = -1073741823;
  *(_QWORD *)this = &WrlIDuiBehaviorImpl::`vftable';
  *((_DWORD *)this + 3) = -1073741823;
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
