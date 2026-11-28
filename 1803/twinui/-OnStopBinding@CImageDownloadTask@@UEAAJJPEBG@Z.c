/*
 * XREFs of ?OnStopBinding@CImageDownloadTask@@UEAAJJPEBG@Z @ 0x18014B670
 * Callers:
 *     <none>
 * Callees:
 *     ?LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@SA?AVSyncLockExclusive@Details@234@PEAU_RTL_SRWLOCK@@@Z @ 0x180023C38 (-LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@SA-AVSyncLockExclusive@Details@234@PEAU_RTL_SRWLO.c)
 *     ?InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x1800431D4 (-InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     _guard_dispatch_icall_nop @ 0x180065F90 (_guard_dispatch_icall_nop.c)
 *     ?Attach@?$ComPtr@VCMessageNotificationHolder@@@WRL@Microsoft@@QEAAXPEAVCMessageNotificationHolder@@@Z @ 0x180097044 (-Attach@-$ComPtr@VCMessageNotificationHolder@@@WRL@Microsoft@@QEAAXPEAVCMessageNotificationHolde.c)
 *     McTemplateU0zq @ 0x1800CFCD0 (McTemplateU0zq.c)
 */

__int64 __fastcall CImageDownloadTask::OnStopBinding(CImageDownloadTask *this, int a2, const unsigned __int16 *a3)
{
  __int64 v5; // rdi
  __int64 v6; // rdx
  __int64 v7; // rbx
  __int64 v9; // [rsp+30h] [rbp+8h] BYREF
  RTL_SRWLOCK *v10; // [rsp+48h] [rbp+20h] BYREF

  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 0x100000) != 0 )
    McTemplateU0zq((__int64)this, &ConnectedSearch_ImageDownloaderDownloadUrlStop, *((const wchar_t **)this + 8), a2);
  v9 = 0LL;
  Microsoft::WRL::Wrappers::SRWLock::LockExclusive(&v10, (RTL_SRWLOCK *)this + 11);
  v5 = *((_QWORD *)this + 13);
  *((_QWORD *)this + 13) = 0LL;
  v6 = *((_QWORD *)this + 14);
  *((_QWORD *)this + 14) = 0LL;
  Microsoft::WRL::ComPtr<CMessageNotificationHolder>::Attach(&v9, v6);
  Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock(&v10);
  if ( v5 && a2 == -2147467260 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 24LL))(v5);
  v7 = v9;
  if ( v9 )
  {
    (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v9 + 24LL))(v9, *((unsigned int *)this + 14));
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 16LL))(v7);
  }
  if ( v5 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 16LL))(v5);
  return 0LL;
}
