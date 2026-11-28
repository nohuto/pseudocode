/*
 * XREFs of ?ExtendIfTopAlignedQuadrant@SnapLayoutHelpers@@YA?AUCRect@Geometry@@PEAUIApplicationView@@AEBU23@1@Z @ 0x1803BFA28
 * Callers:
 *     ?OnGetWindowArrangementRects@CShellSnapComponent@@UEAAJPEAUIApplicationView@@UtagPOINT@@IKKPEAUtagRECT@@2@Z @ 0x1803B8D70 (-OnGetWindowArrangementRects@CShellSnapComponent@@UEAAJPEAUIApplicationView@@UtagPOINT@@IKKPEAUt.c)
 *     ?SnapWindow@CShellSnapComponent@@UEAAJPEAUHWND__@@PEBUtagRECT@@K@Z @ 0x1803B9770 (-SnapWindow@CShellSnapComponent@@UEAAJPEAUHWND__@@PEBUtagRECT@@K@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x180009890 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800532AC (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?DetermineSnapRegionFromMonitorWorkArea@SnapLayoutHelpers@@YA?AW4SnapRegion@@AEBUCRect@Geometry@@PEAUIImmersiveMonitor@@@Z @ 0x18009AB14 (-DetermineSnapRegionFromMonitorWorkArea@SnapLayoutHelpers@@YA-AW4SnapRegion@@AEBUCRect@Geometry@.c)
 *     __security_check_cookie @ 0x1800AE180 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 */

Geometry::CRect *__fastcall SnapLayoutHelpers::ExtendIfTopAlignedQuadrant(
        Geometry::CRect *result,
        IApplicationView *pView,
        const Geometry::CRect *rcSnap,
        const Geometry::CRect *a4)
{
  Geometry::CRect v4; // xmm0
  HRESULT v8; // eax
  IApplicationView_vtbl *v9; // rax
  HRESULT (__fastcall *GetExtendedFramePosition)(IApplicationView *, tagRECT *); // rax
  HRESULT v11; // eax
  unsigned int v12; // edx
  Microsoft::WRL::ComPtr<IApplicationViewPosition> spPosition; // [rsp+20h] [rbp-40h] BYREF
  Microsoft::WRL::ComPtr<IImmersiveMonitor> spMonitor; // [rsp+28h] [rbp-38h] BYREF
  Geometry::CRect rcFrame; // [rsp+30h] [rbp-30h] BYREF
  Geometry::CRect rcWindow; // [rsp+40h] [rbp-20h] BYREF
  void *retaddr; // [rsp+78h] [rbp+18h]

  v4 = *rcSnap;
  spMonitor.ptr_ = 0LL;
  *result = v4;
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spMonitor);
  v8 = pView->GetMonitor(pView, (IImmersiveMonitor **)&spMonitor);
  if ( v8 >= 0 )
  {
    if ( (((unsigned int)SnapLayoutHelpers::DetermineSnapRegionFromMonitorWorkArea(rcSnap, spMonitor.ptr_) - 1) & 0xFFFFFFFD) != 0 )
      goto LABEL_13;
    v9 = pView->__vftable;
    spPosition.ptr_ = 0LL;
    rcFrame = 0LL;
    GetExtendedFramePosition = v9->GetExtendedFramePosition;
    rcWindow = 0LL;
    v11 = GetExtendedFramePosition(pView, &rcFrame);
    if ( v11 >= 0 )
    {
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spPosition);
      v11 = pView->GetPosition(pView, &GUID_f9b8d4b3_64da_447c_b1ba_68861510eed6, (void **)&spPosition);
      if ( v11 >= 0 )
      {
        v11 = spPosition.ptr_->GetRect(spPosition.ptr_, &rcWindow);
        if ( v11 >= 0 )
        {
          result->bottom = rcWindow.bottom + rcSnap->bottom - rcFrame.bottom;
          goto LABEL_12;
        }
        v12 = 542;
      }
      else
      {
        v12 = 541;
      }
    }
    else
    {
      v12 = 540;
    }
    wil::details::in1diag3::_Log_Hr(retaddr, v12, "shell\\twinui\\snapcomponent\\lib\\snaplayouthelpers.cpp", v11);
LABEL_12:
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spPosition);
    goto LABEL_13;
  }
  wil::details::in1diag3::_Log_Hr(retaddr, 0x210u, "shell\\twinui\\snapcomponent\\lib\\snaplayouthelpers.cpp", v8);
LABEL_13:
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spMonitor);
  return result;
}
