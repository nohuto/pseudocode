/*
 * XREFs of ConfigureChromeForOperation @ 0x180025624
 * Callers:
 *     ?_RestorePosition@CDesktopPositioner@@AEAAJPEAUIApplicationView@@W4PositionerOptions@@PEAUViewSizePreferences@PositionerPropertySetHelpers@@@Z @ 0x180041EC0 (-_RestorePosition@CDesktopPositioner@@AEAAJPEAUIApplicationView@@W4PositionerOptions@@PEAUViewSi.c)
 *     ?_ControlGainedHelper@CDesktopPositioner@@AEAAXPEAUIApplicationView@@W4SHELL_POSITIONER_TYPE@@PEAUIAppLayout@@@Z @ 0x1803E47A0 (-_ControlGainedHelper@CDesktopPositioner@@AEAAXPEAUIApplicationView@@W4SHELL_POSITIONER_TYPE@@PE.c)
 * Callees:
 *     ?SetChromeOptions@ApplicationViewOperation@@UEAAJW4APPLICATION_FRAME_CHROME_OPTIONS@@0@Z @ 0x1800257F0 (-SetChromeOptions@ApplicationViewOperation@@UEAAJW4APPLICATION_FRAME_CHROME_OPTIONS@@0@Z.c)
 *     ?SetSizeConstraintOverridesLogical@ApplicationViewOperation@@UEAAJPEAUtagSIZE@@0@Z @ 0x1800259C0 (-SetSizeConstraintOverridesLogical@ApplicationViewOperation@@UEAAJPEAUtagSIZE@@0@Z.c)
 *     ?SetSizeConstraintOverridesPhysical@ApplicationViewOperation@@UEAAJPEAUtagSIZE@@0@Z @ 0x1800259F0 (-SetSizeConstraintOverridesPhysical@ApplicationViewOperation@@UEAAJPEAUtagSIZE@@0@Z.c)
 *     ?SetTouchBehavior@ApplicationViewOperation@@UEAAJW4APPLICATION_FRAME_TOUCH_BEHAVIOR@@@Z @ 0x180025A20 (-SetTouchBehavior@ApplicationViewOperation@@UEAAJW4APPLICATION_FRAME_TOUCH_BEHAVIOR@@@Z.c)
 *     ?SetZOrderBand@ApplicationViewOperation@@UEAAJK@Z @ 0x180025A90 (-SetZOrderBand@ApplicationViewOperation@@UEAAJK@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

void __fastcall ConfigureChromeForOperation(ApplicationViewOperation *operation)
{
  HRESULT (__fastcall *SetChromeOptions)(IApplicationViewOperation *, APPLICATION_FRAME_CHROME_OPTIONS, APPLICATION_FRAME_CHROME_OPTIONS); // rax
  HRESULT (__fastcall *SetZOrderBand)(IApplicationViewOperation *, unsigned int); // rax
  HRESULT (__fastcall *SetTouchBehavior)(IApplicationViewOperation *, APPLICATION_FRAME_TOUCH_BEHAVIOR); // rax
  HRESULT (__fastcall *SetSizeConstraintOverridesPhysical)(IApplicationViewOperation *, tagSIZE *, tagSIZE *); // rax
  HRESULT (__fastcall *SetSizeConstraintOverridesLogical)(IApplicationViewOperation *, tagSIZE *, tagSIZE *); // rax
  HRESULT (__fastcall *SetPreferredAspectRatioHint)(IApplicationViewOperation *, tagSIZE *); // rax

  SetChromeOptions = operation->SetChromeOptions;
  if ( (char *)SetChromeOptions == (char *)ApplicationViewOperation::SetChromeOptions )
    ApplicationViewOperation::SetChromeOptions(
      operation,
      AFCO_ALL,
      AFCO_ALLOW_SPLASH_SCREEN_SUPPRESSION|AFCO_ALLOW_BLUR|AFCO_HAS_CHROME);
  else
    SetChromeOptions(operation, AFCO_ALL, AFCO_ALLOW_SPLASH_SCREEN_SUPPRESSION|AFCO_ALLOW_BLUR|AFCO_HAS_CHROME);
  SetZOrderBand = operation->SetZOrderBand;
  if ( (char *)SetZOrderBand == (char *)ApplicationViewOperation::SetZOrderBand )
    ApplicationViewOperation::SetZOrderBand(operation, 1u);
  else
    SetZOrderBand(operation, 1u);
  SetTouchBehavior = operation->SetTouchBehavior;
  if ( (char *)SetTouchBehavior == (char *)ApplicationViewOperation::SetTouchBehavior )
    ApplicationViewOperation::SetTouchBehavior(operation, AFTB_DEFAULT);
  else
    SetTouchBehavior(operation, AFTB_DEFAULT);
  SetSizeConstraintOverridesPhysical = operation->SetSizeConstraintOverridesPhysical;
  if ( (char *)SetSizeConstraintOverridesPhysical == (char *)ApplicationViewOperation::SetSizeConstraintOverridesPhysical )
    ApplicationViewOperation::SetSizeConstraintOverridesPhysical(operation, 0LL, 0LL);
  else
    SetSizeConstraintOverridesPhysical(operation, 0LL, 0LL);
  SetSizeConstraintOverridesLogical = operation->SetSizeConstraintOverridesLogical;
  if ( (char *)SetSizeConstraintOverridesLogical == (char *)ApplicationViewOperation::SetSizeConstraintOverridesLogical )
    ApplicationViewOperation::SetSizeConstraintOverridesLogical(operation, 0LL, 0LL);
  else
    SetSizeConstraintOverridesLogical(operation, 0LL, 0LL);
  SetPreferredAspectRatioHint = operation->SetPreferredAspectRatioHint;
  if ( (char *)SetPreferredAspectRatioHint == (char *)ApplicationViewOperation::SetPreferredAspectRatioHint )
    ApplicationViewOperation::SetPreferredAspectRatioHint(operation, 0LL);
  else
    SetPreferredAspectRatioHint(operation, 0LL);
}
