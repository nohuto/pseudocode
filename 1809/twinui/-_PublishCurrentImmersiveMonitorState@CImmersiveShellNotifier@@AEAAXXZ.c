/*
 * XREFs of ?_PublishCurrentImmersiveMonitorState@CImmersiveShellNotifier@@AEAAXXZ @ 0x18006548C
 * Callers:
 *     ?PerformDelayedInitialization@CImmersiveShellNotifier@@EEAAJXZ @ 0x180065460 (-PerformDelayedInitialization@CImmersiveShellNotifier@@EEAAJXZ.c)
 *     ?DisplaySettingsChange@CImmersiveShellNotifier@@EEAAJPEAUIImmersiveMonitor@@W4IMMERSIVE_MONITOR_DISPLAY_CHANGE_FLAGS@@@Z @ 0x1802598B0 (-DisplaySettingsChange@CImmersiveShellNotifier@@EEAAJPEAUIImmersiveMonitor@@W4IMMERSIVE_MONITOR_.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIPackagePolicyStatics@StateRepository@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180008AC0 (-InternalRelease@-$ComPtr@UIPackagePolicyStatics@StateRepository@Internal@Windows@@@WRL@Microsof.c)
 *     _guard_dispatch_icall_nop @ 0x1800B1CC0 (_guard_dispatch_icall_nop.c)
 */

void __fastcall CImmersiveShellNotifier::_PublishCurrentImmersiveMonitorState(CImmersiveShellNotifier *this)
{
  __int64 v1; // rbx
  int Buffer; // [rsp+40h] [rbp+8h] BYREF
  __int64 v3; // [rsp+48h] [rbp+10h] BYREF
  int v4; // [rsp+50h] [rbp+18h] BYREF

  if ( *((_BYTE *)this + 136) )
  {
    v1 = *((_QWORD *)this + 16);
    v3 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Internal::StateRepository::IPackagePolicyStatics>::InternalRelease(&v3);
    if ( (*(int (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v1 + 64LL))(v1, &v3) >= 0
      && (*(int (__fastcall **)(__int64, int *))(*(_QWORD *)v3 + 40LL))(v3, &v4) >= 0 )
    {
      Buffer = v4;
      RtlPublishWnfStateData(WNF_IMSN_IMMERSIVEMONITORCHANGED, 0LL, &Buffer, 4u, 0LL);
    }
    Microsoft::WRL::ComPtr<Windows::Internal::StateRepository::IPackagePolicyStatics>::InternalRelease(&v3);
  }
}
