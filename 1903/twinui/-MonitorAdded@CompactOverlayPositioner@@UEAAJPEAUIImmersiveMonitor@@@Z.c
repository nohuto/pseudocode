/*
 * XREFs of ?MonitorAdded@CompactOverlayPositioner@@UEAAJPEAUIImmersiveMonitor@@@Z @ 0x18019C990
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIObjectArray@@@WRL@Microsoft@@IEAAKXZ @ 0x180018960 (-InternalRelease@-$ComPtr@UIObjectArray@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?StorePrimaryMonitorMetrics@CompactOverlayPositioner@@AEAAJPEAUIImmersiveMonitor@@@Z @ 0x180048ED0 (-StorePrimaryMonitorMetrics@CompactOverlayPositioner@@AEAAJPEAUIImmersiveMonitor@@@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800564AC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800AE180 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ??_GViewSizePair@@QEAAPEAXI@Z @ 0x18019A384 (--_GViewSizePair@@QEAAPEAXI@Z.c)
 *     ?GetViewSizeVectorFromObjectArray@CompactOverlayPositioner@@AEAAJPEAUIObjectArray@@AEAV?$vector@UViewSizePair@@V?$allocator@UViewSizePair@@@std@@@std@@@Z @ 0x18019C414 (-GetViewSizeVectorFromObjectArray@CompactOverlayPositioner@@AEAAJPEAUIObjectArray@@AEAV-$vector@.c)
 *     ?MoveViewsToMonitor@CompactOverlayPositioner@@AEAAJPEAUIImmersiveMonitor@@AEAV?$vector@UViewSizePair@@V?$allocator@UViewSizePair@@@std@@@std@@AEAV?$vector@UCRect@Geometry@@V?$allocator@UCRect@Geometry@@@std@@@4@_N3@Z @ 0x18019D420 (-MoveViewsToMonitor@CompactOverlayPositioner@@AEAAJPEAUIImmersiveMonitor@@AEAV-$vector@UViewSize.c)
 */

// local variable allocation has failed, the output may be wrong!
// Hidden C++ exception states: #wind=3
__int64 __fastcall CompactOverlayPositioner::MonitorAdded(CompactOverlayPositioner *this, IImmersiveMonitor *monitor)
{
  HRESULT v4; // ebx
  unsigned int v5; // edx
  __int64 v7; // rbx
  HRESULT v8; // eax
  CompactOverlayPositioner *v9; // rcx
  HRESULT ViewSizeVectorFromObjectArray; // eax
  ViewSizePair *Mylast; // rdi
  unsigned int v12; // edx
  CompactOverlayPositioner *v13; // rsi
  HRESULT v14; // eax
  ViewSizePair *i; // rsi
  ViewSizePair *j; // rbx
  std::vector<ViewSizePair> views; // [rsp+38h] [rbp-19h] BYREF
  __int64 monitorDpi; // [rsp+50h] [rbp-1h]
  int v19; // [rsp+58h] [rbp+7h] BYREF
  std::vector<Geometry::CRect> emptySet; // [rsp+60h] [rbp+Fh] BYREF
  _BYTE monitorRect[24]; // [rsp+78h] [rbp+27h] OVERLAPPED BYREF
  void *retaddr; // [rsp+B0h] [rbp+5Fh]

  emptySet._Myfirst = (Geometry::CRect *)-2LL;
  if ( this->gap70 )
  {
    this->gap70 = 0;
    *(_OWORD *)&monitorRect[8] = 0LL;
    v4 = monitor->GetDisplayRect(monitor, (tagRECT *)&monitorRect[8]);
    if ( v4 < 0 )
    {
      v5 = 409;
LABEL_4:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        v5,
        "shell\\twinui\\compactoverlay\\lib\\positioner\\compactoverlaypositioner.cpp",
        v4);
      return (unsigned int)v4;
    }
    if ( *(_DWORD *)&monitorRect[16] - *(_DWORD *)&monitorRect[8] != this->refcount_
      || *(_DWORD *)&monitorRect[20] - *(_DWORD *)&monitorRect[12] != LODWORD(this->m_compactOverlayManager.ptr_) )
    {
      goto LABEL_11;
    }
    v4 = monitor->GetEffectiveDpi(monitor, (unsigned int *)&v19, (unsigned int *)&views);
    if ( v4 < 0 )
    {
      v5 = 418;
      goto LABEL_4;
    }
    if ( v19 != HIDWORD(this->m_compactOverlayManager.ptr_) )
    {
LABEL_11:
      views._Myfirst = 0LL;
      v7 = *(_QWORD *)&this->gap10;
      Microsoft::WRL::ComPtr<IObjectArray>::InternalRelease((Microsoft::WRL::ComPtr<IObjectArray> *)&views);
      v8 = (*(__int64 (__fastcall **)(__int64, __int64, _QWORD, std::vector<ViewSizePair> *))(*(_QWORD *)v7 + 64LL))(
             v7,
             5LL,
             0LL,
             &views);
      v4 = v8;
      if ( v8 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          0x1ABu,
          "shell\\twinui\\compactoverlay\\lib\\positioner\\compactoverlaypositioner.cpp",
          v8);
LABEL_27:
        Microsoft::WRL::ComPtr<IObjectArray>::InternalRelease((Microsoft::WRL::ComPtr<IObjectArray> *)&views);
        return (unsigned int)v4;
      }
      *(_OWORD *)&views._Mylast = 0LL;
      monitorDpi = 0LL;
      ViewSizeVectorFromObjectArray = CompactOverlayPositioner::GetViewSizeVectorFromObjectArray(
                                        v9,
                                        (IObjectArray *)views._Myfirst,
                                        (std::vector<ViewSizePair> *)&views._Mylast);
      v4 = ViewSizeVectorFromObjectArray;
      Mylast = views._Mylast;
      if ( ViewSizeVectorFromObjectArray < 0 )
      {
        v12 = 430;
LABEL_22:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          v12,
          "shell\\twinui\\compactoverlay\\lib\\positioner\\compactoverlaypositioner.cpp",
          ViewSizeVectorFromObjectArray);
LABEL_23:
        if ( Mylast )
        {
          for ( i = Mylast; i != views._Myend; ++i )
            ViewSizePair::`scalar deleting destructor'(i);
          operator delete(Mylast);
          *(_OWORD *)&views._Mylast = 0LL;
          monitorDpi = 0LL;
        }
        goto LABEL_27;
      }
      if ( views._Myend - views._Mylast )
      {
        *(_OWORD *)&emptySet._Mylast = 0LL;
        *(_QWORD *)monitorRect = 0LL;
        v13 = (CompactOverlayPositioner *)((char *)this - 88);
        v14 = CompactOverlayPositioner::MoveViewsToMonitor(
                v13,
                monitor,
                (std::vector<ViewSizePair> *)&views._Mylast,
                (std::vector<Geometry::CRect> *)&emptySet._Mylast,
                0,
                0);
        v4 = v14;
        if ( v14 < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            0x1B3u,
            "shell\\twinui\\compactoverlay\\lib\\positioner\\compactoverlaypositioner.cpp",
            v14);
          goto LABEL_23;
        }
      }
      else
      {
        v13 = (CompactOverlayPositioner *)((char *)this - 88);
      }
      ViewSizeVectorFromObjectArray = CompactOverlayPositioner::StorePrimaryMonitorMetrics(v13, monitor);
      v4 = ViewSizeVectorFromObjectArray;
      if ( ViewSizeVectorFromObjectArray < 0 )
      {
        v12 = 439;
        goto LABEL_22;
      }
      if ( Mylast )
      {
        for ( j = Mylast; j != views._Myend; ++j )
          ViewSizePair::`scalar deleting destructor'(j);
        operator delete(Mylast);
        *(_OWORD *)&views._Mylast = 0LL;
        monitorDpi = 0LL;
      }
      Microsoft::WRL::ComPtr<IObjectArray>::InternalRelease((Microsoft::WRL::ComPtr<IObjectArray> *)&views);
    }
  }
  return 0LL;
}
