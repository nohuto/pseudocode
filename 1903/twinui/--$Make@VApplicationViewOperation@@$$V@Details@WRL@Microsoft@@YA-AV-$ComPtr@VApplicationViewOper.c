/*
 * XREFs of ??$Make@VApplicationViewOperation@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VApplicationViewOperation@@@12@XZ @ 0x180129298
 * Callers:
 *     ?MinimizeApp@CAppCrusher@@UEAAJPEAUIImmersiveApplication@@W4APPCRUSHER_MINIMIZE_FLAGS@@@Z @ 0x18012B600 (-MinimizeApp@CAppCrusher@@UEAAJPEAUIImmersiveApplication@@W4APPCRUSHER_MINIMIZE_FLAGS@@@Z.c)
 *     ?_CleanUpTitleBarState@CShellChromeControls@@AEAAJPEAUIImmersiveApplication@@@Z @ 0x180197C40 (-_CleanUpTitleBarState@CShellChromeControls@@AEAAJPEAUIImmersiveApplication@@@Z.c)
 *     ?ApplyStyleToView@CompactOverlayPositioner@@AEAAJPEAUIImmersiveMonitor@@PEAUIApplicationView@@W4ViewStyleFlags@@PEAUtagRECT@@@Z @ 0x18019A3AC (-ApplyStyleToView@CompactOverlayPositioner@@AEAAJPEAUIImmersiveMonitor@@PEAUIApplicationView@@W4.c)
 *     ?HandleDesktopModeSnapping@SnapServiceProvider@@AEAAJPEAUIApplicationView@@W4SNAP_LOCATION@@W4SNAP_TO_LOCATION_FLAGS@@PEAUtagRECT@@@Z @ 0x1803BCC74 (-HandleDesktopModeSnapping@SnapServiceProvider@@AEAAJPEAUIApplicationView@@W4SNAP_LOCATION@@W4SN.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800AE598 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     memset_0 @ 0x1800B0293 (memset_0.c)
 *     ??0ApplicationViewOperation@@QEAA@XZ @ 0x18012999C (--0ApplicationViewOperation@@QEAA@XZ.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@UIApplicationViewOperation@@UIApplicationViewTabOperation@Tabs@ComposableShell@Internal@Windows@@VFtmBase@23@@Details@WRL@Microsoft@@UEAAKXZ @ 0x18012BFC0 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@UIApp_ea_18012BFC0.c)
 */

Microsoft::WRL::ComPtr<ApplicationViewOperation> *__fastcall Microsoft::WRL::Details::Make<ApplicationViewOperation,>(
        Microsoft::WRL::ComPtr<ApplicationViewOperation> *result)
{
  ApplicationViewOperation *v2; // rax
  ApplicationViewOperation *v3; // rbx
  ApplicationViewOperation *v4; // rax
  ApplicationViewOperation *v5; // rbx

  result->ptr_ = 0LL;
  v2 = (ApplicationViewOperation *)operator new(0x118uLL, &std::nothrow);
  v3 = v2;
  if ( v2 )
  {
    memset_0(v2, 0, sizeof(ApplicationViewOperation));
    ApplicationViewOperation::ApplicationViewOperation(v3);
    v5 = v4;
    if ( result->ptr_ )
      Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,IApplicationViewOperation,Windows::Internal::ComposableShell::Tabs::IApplicationViewTabOperation,Microsoft::WRL::FtmBase>::Release(result->ptr_);
    result->ptr_ = v5;
  }
  return result;
}
