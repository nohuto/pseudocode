/*
 * XREFs of Windows::Internal::ComTaskPool::CTaskWrapper__lambda_1a0458faa9eb0afafa21d8806d05367a___::Run @ 0x1800889B0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x180009890 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     s_MakeAppropriateCallsToListener @ 0x1800862CC (s_MakeAppropriateCallsToListener.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Windows::Internal::ComTaskPool::CTaskWrapper__lambda_1a0458faa9eb0afafa21d8806d05367a___::Run(
        __int64 a1)
{
  __int64 v2; // rbx
  Microsoft::WRL::ComPtr<ICallingProcessInfo> v4; // [rsp+50h] [rbp+8h] BYREF

  v4.ptr_ = 0LL;
  v2 = *(_QWORD *)(a1 + 24);
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v4);
  if ( (*(int (__fastcall **)(__int64, _QWORD, GUID *, Microsoft::WRL::ComPtr<ICallingProcessInfo> *))(*(_QWORD *)v2 + 32LL))(
         v2,
         *(unsigned int *)(a1 + 32),
         &GUID_940c223d_5bdc_49db_968c_e4f3ef9b9270,
         &v4) >= 0 )
    s_MakeAppropriateCallsToListener(
      (IImmersiveMonitorNotification *)v4.ptr_,
      *(IImmersiveMonitor **)(a1 + 16),
      *(MONITOR_NOTIFICATION_TYPE *)(a1 + 36),
      *(IMMERSIVE_MONITOR_DISPLAY_CHANGE_FLAGS *)(a1 + 40),
      *(_DWORD *)(a1 + 44));
  return Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v4);
}
