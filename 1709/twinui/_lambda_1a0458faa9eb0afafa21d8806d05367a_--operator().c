/*
 * XREFs of _lambda_1a0458faa9eb0afafa21d8806d05367a_::operator() @ 0x1800571CC
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_1a0458faa9eb0afafa21d8806d05367a___::Run @ 0x1800571C0 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_1a0458faa9eb0afafa21d8806d05367a___--Run.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18000E314 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?GetAt@CGITCallbackArray@@EEAAJIAEBU_GUID@@PEAPEAX@Z @ 0x180040BA0 (-GetAt@CGITCallbackArray@@EEAAJIAEBU_GUID@@PEAPEAX@Z.c)
 *     s_MakeAppropriateCallsToListener @ 0x1800574A0 (s_MakeAppropriateCallsToListener.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall lambda_1a0458faa9eb0afafa21d8806d05367a_::operator()(__int64 a1)
{
  CGITCallbackArray *v2; // rdi
  __int64 v3; // rdx
  unsigned int (__fastcall *GetMarshalSizeMax)(CGITCallbackArray *, unsigned int, const _GUID *, void **); // rax
  signed int v5; // eax
  Microsoft::WRL::ComPtr<IImmersiveMonitorNotification> spNotify; // [rsp+50h] [rbp+8h] BYREF

  spNotify.ptr_ = 0LL;
  v2 = *(CGITCallbackArray **)(a1 + 8);
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spNotify);
  v3 = *(unsigned int *)(a1 + 16);
  GetMarshalSizeMax = (unsigned int (__fastcall *)(CGITCallbackArray *, unsigned int, const _GUID *, void **))v2->GetMarshalSizeMax;
  if ( GetMarshalSizeMax == CGITCallbackArray::GetAt )
    v5 = CGITCallbackArray::GetAt(v2, v3, &GUID_940c223d_5bdc_49db_968c_e4f3ef9b9270, (void **)&spNotify.ptr_);
  else
    v5 = GetMarshalSizeMax(v2, v3, &GUID_940c223d_5bdc_49db_968c_e4f3ef9b9270, (void **)&spNotify.ptr_);
  if ( v5 >= 0 )
    s_MakeAppropriateCallsToListener(
      spNotify.ptr_,
      *(IImmersiveMonitor **)a1,
      *(MONITOR_NOTIFICATION_TYPE *)(a1 + 20),
      *(IMMERSIVE_MONITOR_DISPLAY_CHANGE_FLAGS *)(a1 + 24),
      *(_DWORD *)(a1 + 28));
  return Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spNotify);
}
