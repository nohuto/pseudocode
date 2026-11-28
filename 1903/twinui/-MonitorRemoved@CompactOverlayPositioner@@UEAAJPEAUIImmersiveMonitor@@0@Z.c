/*
 * XREFs of ?MonitorRemoved@CompactOverlayPositioner@@UEAAJPEAUIImmersiveMonitor@@0@Z @ 0x18019CC50
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIObjectArray@@@WRL@Microsoft@@IEAAKXZ @ 0x180018960 (-InternalRelease@-$ComPtr@UIObjectArray@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?StorePrimaryMonitorMetrics@CompactOverlayPositioner@@AEAAJPEAUIImmersiveMonitor@@@Z @ 0x180048ED0 (-StorePrimaryMonitorMetrics@CompactOverlayPositioner@@AEAAJPEAUIImmersiveMonitor@@@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800564AC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ??_GViewSizePair@@QEAAPEAXI@Z @ 0x18019A384 (--_GViewSizePair@@QEAAPEAXI@Z.c)
 *     ?GetCompactOverlayWindowPositions@CompactOverlayPositioner@@AEAAJPEAUIImmersiveMonitor@@PEAUIApplicationView@@AEAV?$vector@UCRect@Geometry@@V?$allocator@UCRect@Geometry@@@std@@@std@@@Z @ 0x18019BA28 (-GetCompactOverlayWindowPositions@CompactOverlayPositioner@@AEAAJPEAUIImmersiveMonitor@@PEAUIApp.c)
 *     ?GetViewSizeVectorFromObjectArray@CompactOverlayPositioner@@AEAAJPEAUIObjectArray@@AEAV?$vector@UViewSizePair@@V?$allocator@UViewSizePair@@@std@@@std@@@Z @ 0x18019C414 (-GetViewSizeVectorFromObjectArray@CompactOverlayPositioner@@AEAAJPEAUIObjectArray@@AEAV-$vector@.c)
 *     ?MoveViewsToMonitor@CompactOverlayPositioner@@AEAAJPEAUIImmersiveMonitor@@AEAV?$vector@UViewSizePair@@V?$allocator@UViewSizePair@@@std@@@std@@AEAV?$vector@UCRect@Geometry@@V?$allocator@UCRect@Geometry@@@std@@@4@_N3@Z @ 0x18019D420 (-MoveViewsToMonitor@CompactOverlayPositioner@@AEAAJPEAUIImmersiveMonitor@@AEAV-$vector@UViewSize.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall CompactOverlayPositioner::MonitorRemoved(
        CompactOverlayPositioner *this,
        IImmersiveMonitor *removedMonitor,
        IImmersiveMonitor *availableMonitor)
{
  CompactOverlayPositioner *v6; // r15
  HRESULT CompactOverlayWindowPositions; // eax
  unsigned int v8; // ebx
  __int64 v9; // rbx
  HRESULT v10; // eax
  CompactOverlayPositioner *v11; // rcx
  HRESULT ViewSizeVectorFromObjectArray; // eax
  ViewSizePair *Mylast; // r14
  ViewSizePair *Myfirst; // rdi
  unsigned int v15; // edx
  ViewSizePair *i; // rsi
  ViewSizePair *j; // rbx
  std::vector<ViewSizePair> views; // [rsp+38h] [rbp-38h] BYREF
  std::vector<Geometry::CRect> existingCompactOverlayWindows; // [rsp+50h] [rbp-20h] BYREF
  void *retaddr; // [rsp+88h] [rbp+18h]
  Microsoft::WRL::ComPtr<IObjectArray> orphanedCompactOverlayViews; // [rsp+90h] [rbp+20h] BYREF

  this->gap70 = availableMonitor == 0LL;
  if ( !availableMonitor )
    return 0LL;
  memset(&existingCompactOverlayWindows, 0, sizeof(existingCompactOverlayWindows));
  v6 = (CompactOverlayPositioner *)((char *)this - 88);
  CompactOverlayWindowPositions = CompactOverlayPositioner::GetCompactOverlayWindowPositions(
                                    (CompactOverlayPositioner *)((char *)this - 88),
                                    availableMonitor,
                                    0LL,
                                    &existingCompactOverlayWindows);
  v8 = CompactOverlayWindowPositions;
  if ( CompactOverlayWindowPositions >= 0 )
  {
    orphanedCompactOverlayViews.ptr_ = 0LL;
    v9 = *(_QWORD *)&this->gap10;
    Microsoft::WRL::ComPtr<IObjectArray>::InternalRelease(&orphanedCompactOverlayViews);
    v10 = (*(__int64 (__fastcall **)(__int64, __int64, IImmersiveMonitor *, Microsoft::WRL::ComPtr<IObjectArray> *))(*(_QWORD *)v9 + 64LL))(
            v9,
            5LL,
            removedMonitor,
            &orphanedCompactOverlayViews);
    v8 = v10;
    if ( v10 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        0x17Eu,
        "shell\\twinui\\compactoverlay\\lib\\positioner\\compactoverlaypositioner.cpp",
        v10);
LABEL_17:
      Microsoft::WRL::ComPtr<IObjectArray>::InternalRelease(&orphanedCompactOverlayViews);
      goto LABEL_18;
    }
    memset(&views, 0, sizeof(views));
    ViewSizeVectorFromObjectArray = CompactOverlayPositioner::GetViewSizeVectorFromObjectArray(
                                      v11,
                                      orphanedCompactOverlayViews.ptr_,
                                      &views);
    v8 = ViewSizeVectorFromObjectArray;
    Mylast = views._Mylast;
    Myfirst = views._Myfirst;
    if ( ViewSizeVectorFromObjectArray < 0 )
    {
      v15 = 385;
      goto LABEL_13;
    }
    if ( views._Mylast - views._Myfirst )
    {
      ViewSizeVectorFromObjectArray = CompactOverlayPositioner::MoveViewsToMonitor(
                                        v6,
                                        availableMonitor,
                                        &views,
                                        &existingCompactOverlayWindows,
                                        0,
                                        0);
      v8 = ViewSizeVectorFromObjectArray;
      if ( ViewSizeVectorFromObjectArray < 0 )
      {
        v15 = 391;
        goto LABEL_13;
      }
    }
    ViewSizeVectorFromObjectArray = CompactOverlayPositioner::StorePrimaryMonitorMetrics(v6, availableMonitor);
    v8 = ViewSizeVectorFromObjectArray;
    if ( ViewSizeVectorFromObjectArray < 0 )
    {
      v15 = 395;
LABEL_13:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        v15,
        "shell\\twinui\\compactoverlay\\lib\\positioner\\compactoverlaypositioner.cpp",
        ViewSizeVectorFromObjectArray);
      if ( Myfirst )
      {
        for ( i = Myfirst; i != Mylast; ++i )
          ViewSizePair::`scalar deleting destructor'(i);
        operator delete(Myfirst);
        memset(&views, 0, sizeof(views));
      }
      goto LABEL_17;
    }
    if ( Myfirst )
    {
      for ( j = Myfirst; j != Mylast; ++j )
        ViewSizePair::`scalar deleting destructor'(j);
      operator delete(Myfirst);
      memset(&views, 0, sizeof(views));
    }
    Microsoft::WRL::ComPtr<IObjectArray>::InternalRelease(&orphanedCompactOverlayViews);
    if ( existingCompactOverlayWindows._Myfirst )
    {
      operator delete(existingCompactOverlayWindows._Myfirst);
      memset(&existingCompactOverlayWindows, 0, sizeof(existingCompactOverlayWindows));
    }
    return 0LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    0x17Au,
    "shell\\twinui\\compactoverlay\\lib\\positioner\\compactoverlaypositioner.cpp",
    CompactOverlayWindowPositions);
LABEL_18:
  if ( existingCompactOverlayWindows._Myfirst )
  {
    operator delete(existingCompactOverlayWindows._Myfirst);
    memset(&existingCompactOverlayWindows, 0, sizeof(existingCompactOverlayWindows));
  }
  return v8;
}
