/*
 * XREFs of ?SetCurrentMediaPlaybackDataSource@CSessionManagerEventHandler@@QEAAJPEAUIMediaPlaybackDataSource@@@Z @ 0x1803AAA34
 * Callers:
 *     ?UnregisterWithSessionManager@CTransportControlsManager@@QEAAJXZ @ 0x1803A88F0 (-UnregisterWithSessionManager@CTransportControlsManager@@QEAAJXZ.c)
 *     ?_RefreshAll@CTransportControlsManager@@AEAAJ_N@Z @ 0x1803A9EB0 (-_RefreshAll@CTransportControlsManager@@AEAAJ_N@Z.c)
 * Callees:
 *     ??0WeakRef@WRL@Microsoft@@QEAA@XZ @ 0x180006DB0 (--0WeakRef@WRL@Microsoft@@QEAA@XZ.c)
 *     ?LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@SA?AVSyncLockExclusive@Details@234@PEAU_RTL_SRWLOCK@@@Z @ 0x180023C38 (-LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@SA-AVSyncLockExclusive@Details@234@PEAU_RTL_SRWLO.c)
 *     ??1AgileGitPtr@@QEAA@XZ @ 0x180042740 (--1AgileGitPtr@@QEAA@XZ.c)
 *     ?Initialize@AgileGitPtr@@QEAAJW4AgileReferenceOptions@@AEBU_GUID@@PEAUIUnknown@@@Z @ 0x180042770 (-Initialize@AgileGitPtr@@QEAAJW4AgileReferenceOptions@@AEBU_GUID@@PEAUIUnknown@@@Z.c)
 *     ?InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x1800431D4 (-InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ??4AgileGitPtr@@QEAAAEAV0@AEBV0@@Z @ 0x1802533C0 (--4AgileGitPtr@@QEAAAEAV0@AEBV0@@Z.c)
 */

__int64 __fastcall CSessionManagerEventHandler::SetCurrentMediaPlaybackDataSource(
        CSessionManagerEventHandler *this,
        struct IMediaPlaybackDataSource *a2)
{
  struct IUnknown *v3; // rdx
  int v4; // ebx
  __int64 v6; // [rsp+38h] [rbp+10h] BYREF
  RTL_SRWLOCK *v7; // [rsp+40h] [rbp+18h] BYREF

  Microsoft::WRL::WeakRef::WeakRef((Microsoft::WRL::WeakRef *)&v6);
  if ( v3 )
    v4 = AgileGitPtr::Initialize(
           (AgileGitPtr *)&v6,
           (enum AgileReferenceOptions)v3,
           &GUID_0f4521be_a0b8_4116_b3b1_bfecebaeebe6,
           v3);
  else
    v4 = 0;
  if ( v4 >= 0 )
  {
    Microsoft::WRL::Wrappers::SRWLock::LockExclusive(&v7, (RTL_SRWLOCK *)this + 7);
    AgileGitPtr::operator=((__int64 *)this + 9, &v6);
    Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock(&v7);
  }
  AgileGitPtr::~AgileGitPtr((AgileGitPtr *)&v6);
  return (unsigned int)v4;
}
