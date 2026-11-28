/*
 * XREFs of ?MoveViewsToMonitor@CompactOverlayPositioner@@AEAAJPEAUIImmersiveMonitor@@AEAV?$vector@UViewSizePair@@V?$allocator@UViewSizePair@@@std@@@std@@AEAV?$vector@UCRect@Geometry@@V?$allocator@UCRect@Geometry@@@std@@@4@_N3@Z @ 0x18019D420
 * Callers:
 *     ?ControlGainedHelper@CompactOverlayPositioner@@AEAAJPEAUIApplicationView@@0@Z @ 0x18019AC94 (-ControlGainedHelper@CompactOverlayPositioner@@AEAAJPEAUIApplicationView@@0@Z.c)
 *     ?MonitorAdded@CompactOverlayPositioner@@UEAAJPEAUIImmersiveMonitor@@@Z @ 0x18019C990 (-MonitorAdded@CompactOverlayPositioner@@UEAAJPEAUIImmersiveMonitor@@@Z.c)
 *     ?MonitorRemoved@CompactOverlayPositioner@@UEAAJPEAUIImmersiveMonitor@@0@Z @ 0x18019CC50 (-MonitorRemoved@CompactOverlayPositioner@@UEAAJPEAUIImmersiveMonitor@@0@Z.c)
 *     ?MoveViewToDisplayRegion@CompactOverlayPositioner@@AEAAJPEAUIApplicationView@@I@Z @ 0x18019CED4 (-MoveViewToDisplayRegion@CompactOverlayPositioner@@AEAAJPEAUIApplicationView@@I@Z.c)
 *     ?WorkAreaChanged@CompactOverlayPositioner@@UEAAJXZ @ 0x18019F150 (-WorkAreaChanged@CompactOverlayPositioner@@UEAAJXZ.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800564AC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetWindowForView@ApplicationViewHelpers@@YAPEAUHWND__@@PEAUIApplicationView@@@Z @ 0x18007B018 (-GetWindowForView@ApplicationViewHelpers@@YAPEAUHWND__@@PEAUIApplicationView@@@Z.c)
 *     __security_check_cookie @ 0x1800AE180 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ?ApplyStyleToView@CompactOverlayPositioner@@AEAAJPEAUIImmersiveMonitor@@PEAUIApplicationView@@W4ViewStyleFlags@@PEAUtagRECT@@@Z @ 0x18019A3AC (-ApplyStyleToView@CompactOverlayPositioner@@AEAAJPEAUIImmersiveMonitor@@PEAUIApplicationView@@W4.c)
 *     ?GetNonClientArea@CompactOverlayPositioner@@AEAA?AUtagSIZE@@PEAUHWND__@@AEBU2@I@Z @ 0x18019BD84 (-GetNonClientArea@CompactOverlayPositioner@@AEAA-AUtagSIZE@@PEAUHWND__@@AEBU2@I@Z.c)
 */

__int64 __fastcall CompactOverlayPositioner::MoveViewsToMonitor(
        CompactOverlayPositioner *this,
        IImmersiveMonitor *monitor,
        std::vector<ViewSizePair> *views,
        std::vector<Geometry::CRect> *existingViewAreas,
        bool setInitialStyle,
        bool maintainDefaultPosition)
{
  IImmersiveMonitor_vtbl *v6; // rax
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
  int cy; // r10d
  int v25; // r8d
  char v26; // cl
  Geometry::CRect *v27; // rax
  bool v28; // zf
  int cx; // r9d
  int v30; // eax
  IApplicationView *ptr; // r8
  ViewStyleFlags v32; // r9d
  HRESULT v33; // eax
  unsigned int v34; // edi
  unsigned int scaledPadding; // [rsp+30h] [rbp-59h] BYREF
  unsigned int dpi; // [rsp+34h] [rbp-55h] BYREF
  unsigned int v37; // [rsp+38h] [rbp-51h]
  unsigned int v38; // [rsp+3Ch] [rbp-4Dh]
  int v39; // [rsp+40h] [rbp-49h]
  tagRECT finalPosition; // [rsp+48h] [rbp-41h] BYREF
  tagSIZE nonClientAreaSize; // [rsp+58h] [rbp-31h] BYREF
  std::vector<ViewSizePair> *v42; // [rsp+60h] [rbp-29h]
  unsigned int dpiY; // [rsp+68h] [rbp-21h] BYREF
  std::vector<Geometry::CRect> *v44; // [rsp+70h] [rbp-19h]
  CompactOverlayPositioner *v45; // [rsp+78h] [rbp-11h]
  tagRECT workArea; // [rsp+80h] [rbp-9h] BYREF
  void *retaddr; // [rsp+D8h] [rbp+4Fh]

  v6 = monitor->__vftable;
  v45 = this;
  v44 = existingViewAreas;
  v42 = views;
  v9 = v6->GetWorkArea(monitor, &workArea);
  if ( v9 < 0 )
  {
    v10 = 1229;
LABEL_3:
    wil::details::in1diag3::Return_Hr(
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
    v10 = 1230;
    goto LABEL_3;
  }
  v9 = monitor->GetEffectiveDpi(monitor, &dpi, &dpiY);
  if ( v9 < 0 )
  {
    v10 = 1234;
    goto LABEL_3;
  }
  SystemMetrics = GetSystemMetrics(32);
  v13 = SystemMetrics - GetSystemMetrics(5);
  v14 = GetSystemMetrics(92);
  v15 = scaledPadding;
  v37 = v13 + v14 + workArea.right - scaledPadding;
  v38 = scaledPadding + workArea.top;
  v16 = scaledPadding + workArea.top;
  v17 = v42;
  v18 = v37;
  v19 = -scaledPadding;
  Myfirst = v42->_Myfirst;
LABEL_9:
  if ( Myfirst != v17->_Mylast )
  {
    WindowForView = (tagSIZE *)ApplicationViewHelpers::GetWindowForView(Myfirst->view.ptr_);
    CompactOverlayPositioner::GetNonClientArea(
      v22,
      (HWND__ *)&nonClientAreaSize,
      WindowForView,
      (int *)&Myfirst->size,
      dpi);
    v23 = nonClientAreaSize.cx + Myfirst->size.cx;
    cy = Myfirst->size.cy;
    v25 = cy + nonClientAreaSize.cy;
    while ( 1 )
    {
      v26 = 0;
      if ( v16 + v25 > workArea.bottom || v18 - v23 < workArea.left )
      {
        v18 = v37;
        v16 = v38;
      }
      else
      {
        v27 = v44->_Myfirst;
        do
        {
          if ( v27 == v44->_Mylast )
            break;
          if ( v27->right == v18 )
          {
            v28 = v27->top == v16;
            v39 = 1;
            if ( v28 )
              v26 = v39;
          }
          ++v27;
        }
        while ( !v26 );
        if ( !v26 )
        {
LABEL_23:
          cx = Myfirst->size.cx;
          finalPosition.top = v16;
          finalPosition.right = v18;
          if ( setInitialStyle )
          {
            finalPosition.bottom = v16 + v25;
            v30 = v18 - v23;
          }
          else
          {
            finalPosition.bottom = cy + v16;
            v30 = v18 - cx;
          }
          ptr = Myfirst->view.ptr_;
          finalPosition.left = v30;
          v32 = (setInitialStyle + 4) | 8;
          if ( !maintainDefaultPosition )
            v32 = setInitialStyle + 4;
          v33 = CompactOverlayPositioner::ApplyStyleToView(v45, monitor, ptr, v32, &finalPosition);
          v34 = v33;
          if ( v33 < 0 )
          {
            wil::details::in1diag3::Return_Hr(
              retaddr,
              0x526u,
              "shell\\twinui\\compactoverlay\\lib\\positioner\\compactoverlaypositioner.cpp",
              v33);
            return v34;
          }
          v17 = v42;
          v18 += v19;
          v16 += v15;
          ++Myfirst;
          goto LABEL_9;
        }
        v18 += v19;
        v16 += v15;
      }
      if ( !v26 )
        goto LABEL_23;
    }
  }
  return 0LL;
}
