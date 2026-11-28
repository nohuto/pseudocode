/*
 * XREFs of ?SetAnchorRect@CSoftLandingPresenter@SoftLanding@UI@Internal@Windows@@AEAA_NAEBUtagRECT@@@Z @ 0x1803DA9E4
 * Callers:
 *     ?_PresentCreative@CSoftLandingPresenter@SoftLanding@UI@Internal@Windows@@AEAAJXZ @ 0x1803DCD78 (-_PresentCreative@CSoftLandingPresenter@SoftLanding@UI@Internal@Windows@@AEAAJXZ.c)
 *     ?_UpdatePositionForUIAutomationChange@CSoftLandingPresenter@SoftLanding@UI@Internal@Windows@@AEAAJPEAUIUIAutomation@@@Z @ 0x1803DDA60 (-_UpdatePositionForUIAutomationChange@CSoftLandingPresenter@SoftLanding@UI@Internal@Windows@@AEA.c)
 * Callees:
 *     ??1CAutoSRWExclusiveLock@@QEAA@XZ @ 0x18003E248 (--1CAutoSRWExclusiveLock@@QEAA@XZ.c)
 *     ?lock_exclusive@srwlock@wil@@QEAA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@2@XZ @ 0x18007E874 (-lock_exclusive@srwlock@wil@@QEAA-AV-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAU_RTL.c)
 */

bool __fastcall Windows::Internal::UI::SoftLanding::CSoftLandingPresenter::SetAnchorRect(
        Windows::Internal::UI::SoftLanding::CSoftLandingPresenter *this,
        const tagRECT *rc)
{
  tagRECT *p_bubbleAnchorRect; // rsi
  bool v4; // bl
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (__cdecl*)(_RTL_SRWLOCK *),&ReleaseSRWLockExclusive,wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t> > > lock; // [rsp+30h] [rbp+8h] BYREF

  p_bubbleAnchorRect = &this->_bubbleAnchorRect;
  wil::srwlock::lock_exclusive(&this->_lock, &lock);
  v4 = 0;
  if ( !EqualRect(rc, p_bubbleAnchorRect) )
    v4 = CopyRect(p_bubbleAnchorRect, rc);
  CAutoSRWExclusiveLock::~CAutoSRWExclusiveLock((CAutoSRWExclusiveLock *)&lock);
  return v4;
}
