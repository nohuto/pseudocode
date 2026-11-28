/*
 * XREFs of ?SetCurrentMediaPlaybackDataSource@CSessionManagerEventHandler@@QEAAJPEAUIMediaPlaybackDataSource@@@Z @ 0x1804704C4
 * Callers:
 *     ?UnregisterWithSessionManager@CTransportControlsManager@@QEAAJXZ @ 0x18046E37C (-UnregisterWithSessionManager@CTransportControlsManager@@QEAAJXZ.c)
 *     ?_RefreshAll@CTransportControlsManager@@AEAAJ_N@Z @ 0x18046F934 (-_RefreshAll@CTransportControlsManager@@AEAAJ_N@Z.c)
 * Callees:
 *     ??1?$ComPtr@UIShellRotationManager@@@WRL@Microsoft@@QEAA@XZ @ 0x180027B60 (--1-$ComPtr@UIShellRotationManager@@@WRL@Microsoft@@QEAA@XZ.c)
 *     ?Initialize@AgileGitPtr@@QEAAJW4AgileReferenceOptions@@AEBU_GUID@@PEAUIUnknown@@@Z @ 0x180027B88 (-Initialize@AgileGitPtr@@QEAAJW4AgileReferenceOptions@@AEBU_GUID@@PEAUIUnknown@@@Z.c)
 *     ??0WeakRef@WRL@Microsoft@@QEAA@XZ @ 0x180027C10 (--0WeakRef@WRL@Microsoft@@QEAA@XZ.c)
 *     ?LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@SA?AVSyncLockExclusive@Details@234@PEAU_RTL_SRWLOCK@@@Z @ 0x18003634C (-LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@SA-AVSyncLockExclusive@Details@234@PEAU_RTL_SRWLO.c)
 *     ?InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x1800A71A0 (-InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ??4?$ComPtr@UIActionHandler@Actions@ApplicationModel@Windows@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z @ 0x18033D674 (--4-$ComPtr@UIActionHandler@Actions@ApplicationModel@Windows@@@WRL@Microsoft@@QEAAAEAV012@AEBV01.c)
 */

__int64 __fastcall CSessionManagerEventHandler::SetCurrentMediaPlaybackDataSource(
        CSessionManagerEventHandler *this,
        IMediaPlaybackDataSource *pSource)
{
  IUnknown *v3; // rdx
  int v4; // ebx
  AgileGitPtr gpSource; // [rsp+38h] [rbp+10h] BYREF
  Microsoft::WRL::Wrappers::Details::SyncLockExclusive srwExclusive; // [rsp+40h] [rbp+18h] BYREF

  Microsoft::WRL::WeakRef::WeakRef((Microsoft::WRL::ComPtr<IShellPositionerViewHandoff> *)&gpSource);
  if ( v3 )
    v4 = AgileGitPtr::Initialize(&gpSource, (__int64)v3, &GUID_0f4521be_a0b8_4116_b3b1_bfecebaeebe6, v3);
  else
    v4 = 0;
  if ( v4 >= 0 )
  {
    Microsoft::WRL::Wrappers::SRWLock::LockExclusive(&srwExclusive, &this->_srwLock.SRWLock_);
    Microsoft::WRL::ComPtr<Windows::ApplicationModel::Actions::IActionHandler>::operator=(
      (Microsoft::WRL::ComPtr<INtUserViewWrapper> *)&this->_gpMediaPlaybackDataSource,
      (const Microsoft::WRL::ComPtr<INtUserViewWrapper> *)&gpSource);
    Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock((XWinRT::detail::LockHolder<XWinRT::SRWLock,XWinRT::detail::AcquireWrite> *)&srwExclusive);
  }
  Microsoft::WRL::ComPtr<IShellRotationManager>::~ComPtr<IShellRotationManager>((Microsoft::WRL::ComPtr<CGITCookieObject> *)&gpSource);
  return (unsigned int)v4;
}
