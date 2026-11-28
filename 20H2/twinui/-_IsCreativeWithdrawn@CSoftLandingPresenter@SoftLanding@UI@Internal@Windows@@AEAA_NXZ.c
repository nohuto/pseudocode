/*
 * XREFs of ?_IsCreativeWithdrawn@CSoftLandingPresenter@SoftLanding@UI@Internal@Windows@@AEAA_NXZ @ 0x1803A9278
 * Callers:
 *     ?_UpdatePositionForUIAutomationChange@CSoftLandingPresenter@SoftLanding@UI@Internal@Windows@@AEAAJPEAUIUIAutomation@@@Z @ 0x1803AA0B4 (-_UpdatePositionForUIAutomationChange@CSoftLandingPresenter@SoftLanding@UI@Internal@Windows@@AEA.c)
 * Callees:
 *     <none>
 */

// Hidden C++ exception states: #wind=1
char __fastcall Windows::Internal::UI::SoftLanding::CSoftLandingPresenter::_IsCreativeWithdrawn(RTL_SRWLOCK *this)
{
  RTL_SRWLOCK *v2; // rdi
  char v3; // bl

  v2 = this + 48;
  AcquireSRWLockShared(this + 48);
  v3 = BYTE5(this[44].Ptr);
  if ( v2 )
    ReleaseSRWLockShared(v2);
  return v3;
}
