/*
 * XREFs of ?SetCurrentMediaPlaybackDataSource@CSessionManagerEventHandler@@QEAAJPEAUIMediaPlaybackDataSource@@@Z @ 0x18041158C
 * Callers:
 *     ?UnregisterWithSessionManager@CTransportControlsManager@@QEAAJXZ @ 0x18040F278 (-UnregisterWithSessionManager@CTransportControlsManager@@QEAAJXZ.c)
 *     ?_RefreshAll@CTransportControlsManager@@AEAAJ_N@Z @ 0x180410920 (-_RefreshAll@CTransportControlsManager@@AEAAJ_N@Z.c)
 * Callees:
 *     ??0WeakRef@WRL@Microsoft@@QEAA@XZ @ 0x180015BB0 (--0WeakRef@WRL@Microsoft@@QEAA@XZ.c)
 *     ?Initialize@AgileGitPtr@@QEAAJW4AgileReferenceOptions@@AEBU_GUID@@PEAUIUnknown@@@Z @ 0x18002AFB4 (-Initialize@AgileGitPtr@@QEAAJW4AgileReferenceOptions@@AEBU_GUID@@PEAUIUnknown@@@Z.c)
 *     ?InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x180034C40 (-InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ??1CLockScreenInterop@@QEAA@XZ @ 0x180061540 (--1CLockScreenInterop@@QEAA@XZ.c)
 *     ?LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@SA?AVSyncLockExclusive@Details@234@PEAU_RTL_SRWLOCK@@@Z @ 0x180070340 (-LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@SA-AVSyncLockExclusive@Details@234@PEAU_RTL_SRWLO.c)
 *     ??4AgileGitPtr@@QEAAAEAV0@AEBV0@@Z @ 0x1802DAB44 (--4AgileGitPtr@@QEAAAEAV0@AEBV0@@Z.c)
 */

__int64 __fastcall CSessionManagerEventHandler::SetCurrentMediaPlaybackDataSource(
        CSessionManagerEventHandler *this,
        IMediaPlaybackDataSource *pSource)
{
  IUnknown *v3; // rdx
  int v4; // ebx
  AgileGitPtr gpSource; // [rsp+38h] [rbp+10h] BYREF
  Microsoft::WRL::Wrappers::Details::SyncLockExclusive srwExclusive; // [rsp+40h] [rbp+18h] BYREF

  Microsoft::WRL::WeakRef::WeakRef((CAutoHandle<HBITMAP__ *> *)&gpSource);
  if ( v3 )
    v4 = AgileGitPtr::Initialize(&gpSource, (AgileReferenceOptions)v3, &GUID_0f4521be_a0b8_4116_b3b1_bfecebaeebe6, v3);
  else
    v4 = 0;
  if ( v4 >= 0 )
  {
    Microsoft::WRL::Wrappers::SRWLock::LockExclusive(&srwExclusive, &this->_srwLock.SRWLock_);
    AgileGitPtr::operator=(&this->_gpMediaPlaybackDataSource, &gpSource);
    Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock((XWinRT::detail::LockHolder<XWinRT::SRWLock,XWinRT::detail::AcquireWrite> *)&srwExclusive);
  }
  CLockScreenInterop::~CLockScreenInterop((CLockScreenInterop *)&gpSource);
  return (unsigned int)v4;
}
