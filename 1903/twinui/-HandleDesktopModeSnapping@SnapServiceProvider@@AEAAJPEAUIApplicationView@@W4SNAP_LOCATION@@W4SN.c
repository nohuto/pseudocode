/*
 * XREFs of ?HandleDesktopModeSnapping@SnapServiceProvider@@AEAAJPEAUIApplicationView@@W4SNAP_LOCATION@@W4SNAP_TO_LOCATION_FLAGS@@PEAUtagRECT@@@Z @ 0x1803BCC74
 * Callers:
 *     ?SnapToLocation@SnapServiceProvider@@UEAAJPEAUIApplicationView@@W4SNAP_LOCATION@@W4SNAP_TO_LOCATION_FLAGS@@PEAUtagRECT@@@Z @ 0x1803BD180 (-SnapToLocation@SnapServiceProvider@@UEAAJPEAUIApplicationView@@W4SNAP_LOCATION@@W4SNAP_TO_LOCAT.c)
 * Callees:
 *     ?IsEmpty@CRect@Geometry@@QEBA_NXZ @ 0x180045CDC (-IsEmpty@CRect@Geometry@@QEBA_NXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800564AC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800AE180 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ??$Make@VApplicationViewOperation@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VApplicationViewOperation@@@12@XZ @ 0x180129298 (--$Make@VApplicationViewOperation@@$$V@Details@WRL@Microsoft@@YA-AV-$ComPtr@VApplicationViewOper.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@UIApplicationViewOperation@@UIApplicationViewTabOperation@Tabs@ComposableShell@Internal@Windows@@VFtmBase@23@@Details@WRL@Microsoft@@UEAAKXZ @ 0x18012BFC0 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@UIApp_ea_18012BFC0.c)
 *     ?GetSnapRectForDesktopMode@SnapServiceProvider@@AEAAJPEAUIApplicationView@@W4SNAP_LOCATION@@PEAUCRect@Geometry@@@Z @ 0x1803BC9B0 (-GetSnapRectForDesktopMode@SnapServiceProvider@@AEAAJPEAUIApplicationView@@W4SNAP_LOCATION@@PEAU.c)
 */

__int64 __fastcall SnapServiceProvider::HandleDesktopModeSnapping(
        SnapServiceProvider *this,
        IApplicationView *appView,
        SNAP_LOCATION location,
        SNAP_TO_LOCATION_FLAGS flags,
        tagRECT *rect)
{
  char v5; // di
  HRESULT SnapRectForDesktopMode; // ebx
  unsigned int v9; // edx
  ApplicationViewOperation *ptr; // rbx
  unsigned int v12; // edi
  unsigned int v13; // edx
  HRESULT v14; // r9d
  Geometry::CRect v15; // xmm0
  int v16; // eax
  int v17; // eax
  Microsoft::WRL::ComPtr<ApplicationViewOperation> snapOperation; // [rsp+20h] [rbp-48h] BYREF
  Geometry::CRect snapRect; // [rsp+28h] [rbp-40h] BYREF
  void *retaddr; // [rsp+68h] [rbp+0h]

  v5 = flags;
  snapRect = 0LL;
  SnapRectForDesktopMode = SnapServiceProvider::GetSnapRectForDesktopMode(this, appView, location, &snapRect);
  if ( SnapRectForDesktopMode < 0 )
  {
    v9 = 75;
LABEL_3:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v9,
      "shell\\twinui\\snapcomponent\\lib\\snapserviceprovider.cpp",
      SnapRectForDesktopMode);
    return (unsigned int)SnapRectForDesktopMode;
  }
  if ( Geometry::CRect::IsEmpty(&snapRect) )
  {
    SnapRectForDesktopMode = -2147024809;
    v9 = 79;
    goto LABEL_3;
  }
  Microsoft::WRL::Details::Make<ApplicationViewOperation,>(&snapOperation);
  ptr = snapOperation.ptr_;
  if ( snapOperation.ptr_ )
  {
    v15 = snapRect;
    snapOperation.ptr_->m_isRestoreRectSet = 1;
    ptr->m_restoreRect = v15.tagRECT;
    ptr->m_arrangeState = (location != SL_MAXIMIZE) + 3;
    v16 = (2 * (v5 & 1)) | 1;
    if ( (v5 & 2) == 0 )
      v16 = 2 * (v5 & 1);
    ptr->m_dwSnapOptions = v16;
    ptr->m_abvsOptions = ABVSO_PRIVILEGEDOPERATIONSONLY;
    *(_WORD *)&ptr->m_visibleSet = 257;
    v17 = appView->ApplyOperation(appView, ptr);
    v12 = v17;
    if ( v17 >= 0 )
    {
      if ( rect )
        *rect = snapRect.tagRECT;
      v12 = 0;
      goto LABEL_16;
    }
    v14 = v17;
    v13 = 108;
  }
  else
  {
    v12 = -2147024882;
    v13 = 82;
    v14 = -2147024882;
  }
  wil::details::in1diag3::Return_Hr(retaddr, v13, "shell\\twinui\\snapcomponent\\lib\\snapserviceprovider.cpp", v14);
LABEL_16:
  if ( ptr )
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,IApplicationViewOperation,Windows::Internal::ComposableShell::Tabs::IApplicationViewTabOperation,Microsoft::WRL::FtmBase>::Release(ptr);
  return v12;
}
