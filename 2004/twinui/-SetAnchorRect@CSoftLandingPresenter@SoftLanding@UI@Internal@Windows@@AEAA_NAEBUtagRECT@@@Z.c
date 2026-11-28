/*
 * XREFs of ?SetAnchorRect@CSoftLandingPresenter@SoftLanding@UI@Internal@Windows@@AEAA_NAEBUtagRECT@@@Z @ 0x1803A6334
 * Callers:
 *     ?_PresentCreative@CSoftLandingPresenter@SoftLanding@UI@Internal@Windows@@AEAAJXZ @ 0x1803A8744 (-_PresentCreative@CSoftLandingPresenter@SoftLanding@UI@Internal@Windows@@AEAAJXZ.c)
 *     ?_UpdatePositionForUIAutomationChange@CSoftLandingPresenter@SoftLanding@UI@Internal@Windows@@AEAAJPEAUIUIAutomation@@@Z @ 0x1803A9524 (-_UpdatePositionForUIAutomationChange@CSoftLandingPresenter@SoftLanding@UI@Internal@Windows@@AEA.c)
 * Callees:
 *     <none>
 */

// Hidden C++ exception states: #wind=1
bool __fastcall Windows::Internal::UI::SoftLanding::CSoftLandingPresenter::SetAnchorRect(
        Windows::Internal::UI::SoftLanding::CSoftLandingPresenter *this,
        const struct tagRECT *a2)
{
  RTL_SRWLOCK *v4; // rdi
  bool v5; // bl

  v4 = (RTL_SRWLOCK *)((char *)this + 384);
  AcquireSRWLockExclusive((PSRWLOCK)this + 48);
  v5 = !EqualRect(a2, (const RECT *)((char *)this + 360)) && CopyRect((LPRECT)((char *)this + 360), a2);
  if ( v4 )
    ReleaseSRWLockExclusive(v4);
  return v5;
}
