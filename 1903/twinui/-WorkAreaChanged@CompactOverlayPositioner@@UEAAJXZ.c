/*
 * XREFs of ?WorkAreaChanged@CompactOverlayPositioner@@UEAAJXZ @ 0x18019F150
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x180009890 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Contains@CRect@Geometry@@QEBA_NAEBUtagPOINT@@@Z @ 0x18000F38C (-Contains@CRect@Geometry@@QEBA_NAEBUtagPOINT@@@Z.c)
 *     ?InternalAddRef@?$ComPtr@UIImmersiveApplication@@@WRL@Microsoft@@IEBAXXZ @ 0x18003E678 (-InternalAddRef@-$ComPtr@UIImmersiveApplication@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800532AC (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800AE180 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ??_GViewSizePair@@QEAAPEAXI@Z @ 0x18019A384 (--_GViewSizePair@@QEAAPEAXI@Z.c)
 *     ?GetCompactOverlayWindowPositions@CompactOverlayPositioner@@AEAAJPEAUIImmersiveMonitor@@PEAUIApplicationView@@AEAV?$vector@UCRect@Geometry@@V?$allocator@UCRect@Geometry@@@std@@@std@@@Z @ 0x18019BA28 (-GetCompactOverlayWindowPositions@CompactOverlayPositioner@@AEAAJPEAUIImmersiveMonitor@@PEAUIApp.c)
 *     ?MoveViewsToMonitor@CompactOverlayPositioner@@AEAAJPEAUIImmersiveMonitor@@AEAV?$vector@UViewSizePair@@V?$allocator@UViewSizePair@@@std@@@std@@AEAV?$vector@UCRect@Geometry@@V?$allocator@UCRect@Geometry@@@std@@@4@_N3@Z @ 0x18019D420 (-MoveViewsToMonitor@CompactOverlayPositioner@@AEAAJPEAUIImmersiveMonitor@@AEAV-$vector@UViewSize.c)
 *     ?push_back@?$vector@UViewSizePair@@V?$allocator@UViewSizePair@@@std@@@std@@QEAAX$$QEAUViewSizePair@@@Z @ 0x18019F930 (-push_back@-$vector@UViewSizePair@@V-$allocator@UViewSizePair@@@std@@@std@@QEAAX$$QEAUViewSizePa.c)
 */

// Hidden C++ exception states: #wind=6
__int64 __fastcall CompactOverlayPositioner::WorkAreaChanged(CompactOverlayPositioner *this)
{
  CompactOverlayPositioner *v1; // r13
  CImmersiveShellComponent::ISC_SERVICE *parrayT; // r15
  std::_List_node<ViewHWNDPair,void *> *i; // rbx
  IApplicationView *ptr; // rdi
  int v5; // eax
  void *v6; // rcx
  HRESULT v7; // r9d
  unsigned int v8; // edx
  int v9; // eax
  int v10; // eax
  HRESULT CompactOverlayWindowPositions; // eax
  const char *v12; // r9
  ViewSizePair *j; // rdi
  Microsoft::WRL::ComPtr<IImmersiveMonitor> monitor; // [rsp+30h] [rbp-B8h] BYREF
  std::vector<ViewSizePair> views; // [rsp+38h] [rbp-B0h] BYREF
  tagPOINT point; // [rsp+50h] [rbp-98h] BYREF
  tagPOINT v18; // [rsp+58h] [rbp-90h] BYREF
  tagSIZE v19; // [rsp+60h] [rbp-88h]
  std::_List_unchecked_iterator<std::_List_val<std::_List_simple_types<ViewHWNDPair> > > v20; // [rsp+68h] [rbp-80h]
  ViewSizePair v21; // [rsp+70h] [rbp-78h] BYREF
  std::vector<Geometry::CRect> existingCompactOverlayWindows; // [rsp+80h] [rbp-68h] BYREF
  ViewSizePair *v23; // [rsp+98h] [rbp-50h]
  CompactOverlayPositioner *v24; // [rsp+A0h] [rbp-48h]
  CImmersiveShellComponent::ISC_SERVICE *v25; // [rsp+A8h] [rbp-40h]
  __int64 v26; // [rsp+B0h] [rbp-38h]
  Geometry::CRect windowPos; // [rsp+B8h] [rbp-30h] BYREF
  Geometry::CRect monitorRect; // [rsp+C8h] [rbp-20h] BYREF
  void *retaddr; // [rsp+E8h] [rbp+0h]

  v26 = -2LL;
  v1 = this;
  v24 = this;
  parrayT = this->_rgPublish._parrayT;
  v25 = parrayT;
  for ( i = *(std::_List_node<ViewHWNDPair,void *> **)&parrayT->guidService.Data1; ; i = i->_Next )
  {
    v20._Ptr = i;
    if ( i == (std::_List_node<ViewHWNDPair,void *> *)parrayT )
      break;
    monitor.ptr_ = 0LL;
    ptr = i->_Myval.view.ptr_;
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&monitor);
    v5 = ptr->GetMonitor(ptr, &monitor.ptr_);
    v6 = retaddr;
    if ( v5 < 0 )
    {
      v7 = v5;
      v8 = 547;
LABEL_9:
      wil::details::in1diag3::_Log_Hr(
        v6,
        v8,
        "shell\\twinui\\compactoverlay\\lib\\positioner\\compactoverlaypositioner.cpp",
        v7);
      goto LABEL_21;
    }
    *(_QWORD *)&monitorRect.left = 0LL;
    *(_QWORD *)&monitorRect.right = 0LL;
    v9 = monitor.ptr_->GetDisplayRect(monitor.ptr_, &monitorRect);
    v6 = retaddr;
    if ( v9 < 0 )
    {
      v7 = v9;
      v8 = 550;
      goto LABEL_9;
    }
    windowPos = 0LL;
    v10 = -GetWindowRect(i->_Myval.window, &windowPos);
    v7 = v10 == 0 ? 0x80004005 : 0;
    v6 = retaddr;
    if ( !v10 )
    {
      v8 = 553;
      goto LABEL_9;
    }
    point.x = windowPos.left;
    point.y = windowPos.top;
    if ( !Geometry::CRect::Contains(&monitorRect, &point)
      || (v18 = *(tagPOINT *)&windowPos.right, !Geometry::CRect::Contains(&monitorRect, &v18)) )
    {
      memset(&existingCompactOverlayWindows, 0, sizeof(existingCompactOverlayWindows));
      CompactOverlayWindowPositions = CompactOverlayPositioner::GetCompactOverlayWindowPositions(
                                        (CompactOverlayPositioner *)((char *)v1 - 88),
                                        monitor.ptr_,
                                        i->_Myval.view.ptr_,
                                        &existingCompactOverlayWindows);
      if ( CompactOverlayWindowPositions >= 0 )
      {
        try
        {
          memset(&views, 0, sizeof(views));
          v21.view.ptr_ = i->_Myval.view.ptr_;
          Microsoft::WRL::ComPtr<IImmersiveApplication>::InternalAddRef((Microsoft::WRL::ComPtr<IImmersiveApplication> *)&v21);
          v19.cx = windowPos.right - windowPos.left;
          v19.cy = windowPos.bottom - windowPos.top;
          v21.size = v19;
          std::vector<ViewSizePair>::push_back(&views, &v21);
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&v21);
          CompactOverlayPositioner::MoveViewsToMonitor(
            (CompactOverlayPositioner *)((char *)v1 - 88),
            monitor.ptr_,
            &views,
            &existingCompactOverlayWindows,
            0,
            0);
          if ( views._Myfirst )
          {
            for ( j = views._Myfirst; ; ++j )
            {
              v23 = j;
              if ( j == views._Mylast )
                break;
              ViewSizePair::`scalar deleting destructor'(j);
            }
            operator delete(views._Myfirst);
            memset(&views, 0, sizeof(views));
          }
        }
        catch ( ... )
        {
          wil::details::in1diag3::Log_CaughtException(
            retaddr,
            0x236u,
            "shell\\twinui\\compactoverlay\\lib\\positioner\\compactoverlaypositioner.cpp",
            v12);
          i = v20._Ptr;
          v1 = v24;
          parrayT = v25;
        }
      }
      else
      {
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          0x22Eu,
          "shell\\twinui\\compactoverlay\\lib\\positioner\\compactoverlaypositioner.cpp",
          CompactOverlayWindowPositions);
      }
      if ( existingCompactOverlayWindows._Myfirst )
      {
        operator delete(existingCompactOverlayWindows._Myfirst);
        memset(&existingCompactOverlayWindows, 0, sizeof(existingCompactOverlayWindows));
      }
    }
LABEL_21:
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&monitor);
  }
  return 0LL;
}
