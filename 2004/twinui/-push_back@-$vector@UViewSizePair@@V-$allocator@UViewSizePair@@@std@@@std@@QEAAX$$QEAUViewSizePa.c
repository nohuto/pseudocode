/*
 * XREFs of ?push_back@?$vector@UViewSizePair@@V?$allocator@UViewSizePair@@@std@@@std@@QEAAX$$QEAUViewSizePair@@@Z @ 0x18017CB98
 * Callers:
 *     ?ControlGainedHelper@CompactOverlayPositioner@@AEAAJPEAUIApplicationView@@0@Z @ 0x1801781DC (-ControlGainedHelper@CompactOverlayPositioner@@AEAAJPEAUIApplicationView@@0@Z.c)
 *     ?GetViewSizeVectorFromObjectArray@CompactOverlayPositioner@@AEAAJPEAUIObjectArray@@AEAV?$vector@UViewSizePair@@V?$allocator@UViewSizePair@@@std@@@std@@@Z @ 0x18017988C (-GetViewSizeVectorFromObjectArray@CompactOverlayPositioner@@AEAAJPEAUIObjectArray@@AEAV-$vector@.c)
 *     ?MoveViewToDisplayRegion@CompactOverlayPositioner@@AEAAJPEAUIApplicationView@@I@Z @ 0x18017A3D4 (-MoveViewToDisplayRegion@CompactOverlayPositioner@@AEAAJPEAUIApplicationView@@I@Z.c)
 *     ?WorkAreaChanged@CompactOverlayPositioner@@UEAAJXZ @ 0x18017C410 (-WorkAreaChanged@CompactOverlayPositioner@@UEAAJXZ.c)
 * Callees:
 *     ?_Reserve@?$vector@UViewSizePair@@V?$allocator@UViewSizePair@@@std@@@std@@IEAAX_K@Z @ 0x18017CA38 (-_Reserve@-$vector@UViewSizePair@@V-$allocator@UViewSizePair@@@std@@@std@@IEAAX_K@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall std::vector<ViewSizePair>::push_back(__int64 *a1, _QWORD *a2)
{
  _QWORD *v4; // rdx
  __int64 v6; // rax
  unsigned __int64 v7; // rbx
  _QWORD *v8; // rbx
  __int64 result; // rax

  v4 = (_QWORD *)a1[1];
  if ( a2 < v4 && *a1 <= (unsigned __int64)a2 )
  {
    v6 = *a1;
    v7 = (unsigned __int64)a2 - *a1;
    if ( v4 == (_QWORD *)a1[2] )
    {
      std::vector<ViewSizePair>::_Reserve(a1);
      v6 = *a1;
      v4 = (_QWORD *)a1[1];
    }
    v8 = (_QWORD *)(v6 + (v7 & 0xFFFFFFFFFFFFFFF0uLL));
    *v4 = 0LL;
    if ( v4 != v8 )
    {
      *v4 = *v8;
      *v8 = 0LL;
    }
    result = v8[1];
    v4[1] = result;
  }
  else
  {
    if ( v4 == (_QWORD *)a1[2] )
    {
      std::vector<ViewSizePair>::_Reserve(a1);
      v4 = (_QWORD *)a1[1];
    }
    *v4 = 0LL;
    if ( v4 != a2 )
    {
      *v4 = *a2;
      *a2 = 0LL;
    }
    result = a2[1];
    v4[1] = result;
  }
  a1[1] += 16LL;
  return result;
}
