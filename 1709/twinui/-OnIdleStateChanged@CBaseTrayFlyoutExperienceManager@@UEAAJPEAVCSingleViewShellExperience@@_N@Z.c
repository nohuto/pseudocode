/*
 * XREFs of ?OnIdleStateChanged@CBaseTrayFlyoutExperienceManager@@UEAAJPEAVCSingleViewShellExperience@@_N@Z @ 0x18025A930
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CBaseTrayFlyoutExperienceManager::OnIdleStateChanged(
        CBaseTrayFlyoutExperienceManager *this,
        CSingleViewShellExperience *sender,
        __int64 isSessionIdle)
{
  __int64 v3; // rcx

  v3 = *(_QWORD *)&this->_hideAnimation._isAnimating;
  if ( v3 )
    (*(void (__fastcall **)(__int64, CSingleViewShellExperience *, __int64))(*(_QWORD *)v3 + 96LL))(
      v3,
      sender,
      isSessionIdle);
  return 0LL;
}
