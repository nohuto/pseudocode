/*
 * XREFs of ?IsVisible@CSoftLandingPresenter@SoftLanding@UI@Internal@Windows@@AEAA_NXZ @ 0x1803A67E4
 * Callers:
 *     ?_UpdatePositionForUIAutomationChange@CSoftLandingPresenter@SoftLanding@UI@Internal@Windows@@AEAAJPEAUIUIAutomation@@@Z @ 0x1803AA0B4 (-_UpdatePositionForUIAutomationChange@CSoftLandingPresenter@SoftLanding@UI@Internal@Windows@@AEA.c)
 * Callees:
 *     <none>
 */

// Hidden C++ exception states: #wind=1
bool __fastcall Windows::Internal::UI::SoftLanding::CSoftLandingPresenter::IsVisible(RTL_SRWLOCK *this)
{
  RTL_SRWLOCK *v2; // rdi
  bool v3; // bl

  v2 = this + 48;
  AcquireSRWLockShared(this + 48);
  v3 = LODWORD(this[44].Ptr) == 0;
  if ( v2 )
    ReleaseSRWLockShared(v2);
  return v3;
}
