/*
 * XREFs of ?MoveViewsToMonitor@CompactOverlayPositioner@@AEAAJPEAUIImmersiveMonitor@@AEAV?$vector@UViewSizePair@@V?$allocator@UViewSizePair@@@std@@@std@@AEAV?$vector@UCRect@Geometry@@V?$allocator@UCRect@Geometry@@@std@@@4@_N@Z @ 0x1801E676C
 * Callers:
 *     ?ControlGainedHelper@CompactOverlayPositioner@@AEAAJPEAUIApplicationView@@@Z @ 0x1801E48EC (-ControlGainedHelper@CompactOverlayPositioner@@AEAAJPEAUIApplicationView@@@Z.c)
 *     ?MonitorAdded@CompactOverlayPositioner@@UEAAJPEAUIImmersiveMonitor@@@Z @ 0x1801E6270 (-MonitorAdded@CompactOverlayPositioner@@UEAAJPEAUIImmersiveMonitor@@@Z.c)
 *     ?MonitorRemoved@CompactOverlayPositioner@@UEAAJPEAUIImmersiveMonitor@@0@Z @ 0x1801E6510 (-MonitorRemoved@CompactOverlayPositioner@@UEAAJPEAUIImmersiveMonitor@@0@Z.c)
 *     ?WorkAreaChanged@CompactOverlayPositioner@@UEAAJXZ @ 0x1801E7390 (-WorkAreaChanged@CompactOverlayPositioner@@UEAAJXZ.c)
 * Callees:
 *     ?GetWindowForView@ApplicationViewHelpers@@YAPEAUHWND__@@PEAUIApplicationView@@@Z @ 0x18004DD20 (-GetWindowForView@ApplicationViewHelpers@@YAPEAUHWND__@@PEAUIApplicationView@@@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF84 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800EE280 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     ?ApplyStyleToView@CompactOverlayPositioner@@AEAAJPEAUIImmersiveMonitor@@PEAUIApplicationView@@W4ViewStyleFlags@@PEAUtagRECT@@@Z @ 0x1801E4270 (-ApplyStyleToView@CompactOverlayPositioner@@AEAAJPEAUIImmersiveMonitor@@PEAUIApplicationView@@W4.c)
 *     ?GetNonClientArea@CompactOverlayPositioner@@AEAA?AUtagSIZE@@PEAUHWND__@@AEBU2@I@Z @ 0x1801E56D0 (-GetNonClientArea@CompactOverlayPositioner@@AEAA-AUtagSIZE@@PEAUHWND__@@AEBU2@I@Z.c)
 */

__int64 __fastcall CompactOverlayPositioner::MoveViewsToMonitor(
        CompactOverlayPositioner *this,
        IImmersiveMonitor *monitor,
        std::vector<ViewSizePair> *views,
        std::vector<Geometry::CRect> *existingViewAreas,
        bool setInitialStyle)
{
  IImmersiveMonitor_vtbl *v5; // rax
  HRESULT (__fastcall *GetWorkArea)(IImmersiveMonitor *, tagRECT *); // rax
  HRESULT v9; // ebx
  unsigned int v10; // edx
  int SystemMetrics; // ebx
  int v13; // ebx
  int v14; // eax
  unsigned int v15; // r12d
  int v16; // r14d
  std::vector<ViewSizePair> *v17; // rax
  int v18; // esi
  unsigned int v19; // r13d
  ViewSizePair *Myfirst; // rbx
  tagSIZE *WindowForView; // rax
  CompactOverlayPositioner *v22; // rcx
  int v23; // edx
  int v24; // r8d
  char v25; // cl
  Geometry::CRect *v26; // rax
  IApplicationView **v27; // rbx
  IApplicationView *v28; // r8
  HRESULT v29; // eax
  unsigned int v30; // edi
  unsigned int scaledPadding; // [rsp+30h] [rbp-51h] BYREF
  unsigned int dpi; // [rsp+34h] [rbp-4Dh] BYREF
  unsigned int v33; // [rsp+38h] [rbp-49h]
  unsigned int v34; // [rsp+3Ch] [rbp-45h]
  tagSIZE nonClientAreaSize; // [rsp+40h] [rbp-41h] BYREF
  IApplicationView **p_ptr; // [rsp+48h] [rbp-39h]
  std::vector<ViewSizePair> *v37; // [rsp+50h] [rbp-31h]
  tagRECT finalPosition; // [rsp+58h] [rbp-29h] BYREF
  unsigned int dpiY; // [rsp+68h] [rbp-19h] BYREF
  std::vector<Geometry::CRect> *v40; // [rsp+70h] [rbp-11h]
  IImmersiveMonitor *v41; // [rsp+78h] [rbp-9h]
  CompactOverlayPositioner *v42; // [rsp+80h] [rbp-1h]
  tagRECT workArea; // [rsp+88h] [rbp+7h] BYREF
  void *retaddr; // [rsp+D8h] [rbp+57h]

  v5 = monitor->__vftable;
  v41 = monitor;
  v42 = this;
  v40 = existingViewAreas;
  GetWorkArea = v5->GetWorkArea;
  v37 = views;
  v9 = GetWorkArea(monitor, &workArea);
  if ( v9 < 0 )
  {
    v10 = 979;
LABEL_3:
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      v10,
      "shell\\twinui\\compactoverlay\\lib\\positioner\\compactoverlaypositioner.cpp",
      v9);
    return (unsigned int)v9;
  }
  v9 = this->GetScaledPaddingForMonitor(
         &this->Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,ICompactOverlayPositionerTest>,
         monitor,
         &scaledPadding);
  if ( v9 < 0 )
  {
    v10 = 980;
    goto LABEL_3;
  }
  v9 = monitor->GetEffectiveDpi(monitor, &dpi, &dpiY);
  if ( v9 < 0 )
  {
    v10 = 984;
    goto LABEL_3;
  }
  SystemMetrics = GetSystemMetrics(32);
  v13 = SystemMetrics - GetSystemMetrics(5);
  v14 = GetSystemMetrics(92);
  v15 = scaledPadding;
  v33 = v13 + v14 + workArea.right - scaledPadding;
  v34 = scaledPadding + workArea.top;
  v16 = scaledPadding + workArea.top;
  v17 = v37;
  v18 = v33;
  v19 = -scaledPadding;
  Myfirst = v37->_Myfirst;
LABEL_9:
  p_ptr = &Myfirst->view.ptr_;
  if ( Myfirst != v17->_Mylast )
  {
    WindowForView = (tagSIZE *)ApplicationViewHelpers::GetWindowForView(Myfirst->view.ptr_);
    CompactOverlayPositioner::GetNonClientArea(
      v22,
      (HWND__ *)&nonClientAreaSize,
      WindowForView,
      (int *)&Myfirst->size,
      dpi);
    v23 = Myfirst->size.cx + nonClientAreaSize.cx;
    v24 = Myfirst->size.cy + nonClientAreaSize.cy;
    while ( 1 )
    {
      v25 = 0;
      if ( v16 + v24 > workArea.bottom || v18 - v23 < workArea.left )
      {
        v18 = v33;
        v16 = v34;
      }
      else
      {
        v26 = v40->_Myfirst;
        do
        {
          if ( v26 == v40->_Mylast )
            break;
          if ( v26->right == v18 && v26->top == v16 )
            v25 = 1;
          ++v26;
        }
        while ( !v25 );
        if ( !v25 )
        {
LABEL_23:
          v27 = p_ptr;
          finalPosition.bottom = v16 + v24;
          finalPosition.top = v16;
          v28 = *p_ptr;
          finalPosition.left = v18 - v23;
          finalPosition.right = v18;
          v29 = CompactOverlayPositioner::ApplyStyleToView(
                  v42,
                  v41,
                  v28,
                  (ViewStyleFlags)(setInitialStyle + 4),
                  &finalPosition);
          v30 = v29;
          if ( v29 < 0 )
          {
            wil::details::in1diag3::Return_Hr_NoOriginate(
              retaddr,
              0x418u,
              "shell\\twinui\\compactoverlay\\lib\\positioner\\compactoverlaypositioner.cpp",
              v29);
            return v30;
          }
          v17 = v37;
          v18 += v19;
          v16 += v15;
          Myfirst = (ViewSizePair *)(v27 + 2);
          goto LABEL_9;
        }
        v18 += v19;
        v16 += v15;
      }
      if ( !v25 )
        goto LABEL_23;
    }
  }
  return 0LL;
}
