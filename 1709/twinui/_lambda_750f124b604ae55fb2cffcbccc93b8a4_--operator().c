/*
 * XREFs of _lambda_750f124b604ae55fb2cffcbccc93b8a4_::operator() @ 0x1802E4710
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_750f124b604ae55fb2cffcbccc93b8a4___::Run @ 0x1802E4B30 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_750f124b604ae55fb2cffcbccc93b8a4___--Run.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18000E314 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall lambda_750f124b604ae55fb2cffcbccc93b8a4_::operator()(__int64 a1)
{
  __int64 result; // rax
  unsigned int i; // edi
  __int64 v4; // rbx
  unsigned int cListeners; // [rsp+50h] [rbp+8h] BYREF
  Microsoft::WRL::ComPtr<IImmersiveMonitorNotification> spNotify; // [rsp+58h] [rbp+10h] BYREF

  result = (*(__int64 (__fastcall **)(_QWORD, unsigned int *))(**(_QWORD **)(a1 + 8) + 24LL))(
             *(_QWORD *)(a1 + 8),
             &cListeners);
  if ( (int)result >= 0 )
  {
    for ( i = 0; i < cListeners; ++i )
    {
      spNotify.ptr_ = 0LL;
      v4 = *(_QWORD *)(a1 + 8);
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spNotify);
      if ( (*(int (__fastcall **)(__int64, _QWORD, GUID *, Microsoft::WRL::ComPtr<IImmersiveMonitorNotification> *))(*(_QWORD *)v4 + 32LL))(
             v4,
             i,
             &GUID_940c223d_5bdc_49db_968c_e4f3ef9b9270,
             &spNotify) >= 0 )
        spNotify.ptr_->DisplaySettingsChange(
          spNotify.ptr_,
          *(IImmersiveMonitor **)a1,
          *(IMMERSIVE_MONITOR_DISPLAY_CHANGE_FLAGS *)(a1 + 16));
      result = Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spNotify);
    }
  }
  return result;
}
