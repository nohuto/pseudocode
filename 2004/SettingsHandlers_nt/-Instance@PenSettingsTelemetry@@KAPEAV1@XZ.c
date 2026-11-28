/*
 * XREFs of ?Instance@PenSettingsTelemetry@@KAPEAV1@XZ @ 0x18015B2D4
 * Callers:
 *     ?SetValue@CDevicesPenEnableRipple@PenSettings@SystemSettings@@UEAAJ_N@Z @ 0x18015B6B0 (-SetValue@CDevicesPenEnableRipple@PenSettings@SystemSettings@@UEAAJ_N@Z.c)
 *     ?SetValue@CDevicesPenEnablePenButtonOverride@PenSettings@SystemSettings@@UEAAJ_N@Z @ 0x18015B7B0 (-SetValue@CDevicesPenEnablePenButtonOverride@PenSettings@SystemSettings@@UEAAJ_N@Z.c)
 *     ?SetValue@CDevicesPenEnablePenWorkspaceAppSuggestions@PenSettings@SystemSettings@@UEAAJ_N@Z @ 0x18015B910 (-SetValue@CDevicesPenEnablePenWorkspaceAppSuggestions@PenSettings@SystemSettings@@UEAAJ_N@Z.c)
 *     ?SetValue@CDevicesPenEnablePenWorkspaceLaunchOnPenDetach@PenSettings@SystemSettings@@UEAAJ_N@Z @ 0x18015BA70 (-SetValue@CDevicesPenEnablePenWorkspaceLaunchOnPenDetach@PenSettings@SystemSettings@@UEAAJ_N@Z.c)
 *     ?LogPenSettingsTelemetry@PenSettingsTelemetry@@SAXPEBGW4PenClickType@@AEAUPenSettingsCache@PenSettings@SystemSettings@@@Z @ 0x18016217C (-LogPenSettingsTelemetry@PenSettingsTelemetry@@SAXPEBGW4PenClickType@@AEAUPenSettingsCache@PenSe.c)
 *     ?LogPenSettingsTelemetryLongPress@PenSettingsTelemetry@@SAXPEBGAEAUPenSettingsCache@PenSettings@SystemSettings@@@Z @ 0x1801622A4 (-LogPenSettingsTelemetryLongPress@PenSettingsTelemetry@@SAXPEBGAEAUPenSettingsCache@PenSettings@.c)
 * Callees:
 *     ?Provider@PenSettingsLogging@@SAQEBU_tlgProvider_t@@XZ @ 0x18015B1A0 (-Provider@PenSettingsLogging@@SAQEBU_tlgProvider_t@@XZ.c)
 *     atexit @ 0x180237078 (atexit.c)
 *     _guard_dispatch_icall_nop @ 0x18023BA10 (_guard_dispatch_icall_nop.c)
 */

struct PenSettingsTelemetry *PenSettingsTelemetry::Instance(void)
{
  BOOL fPending; // [rsp+30h] [rbp+8h] BYREF
  LPVOID Context; // [rsp+38h] [rbp+10h] BYREF

  Context = 0LL;
  if ( InitOnceBeginInitialize(&`PenSettingsTelemetry::Instance'::`2'::wrapper, 0, &fPending, &Context) && fPending )
  {
    qword_1803A34D0 = (__int64)&CreativeFramework::Logging::ShellPlacementLogging::`vftable';
    Context = &qword_1803A34D0;
    atexit(_lambda_8d9dd6361aec234160fdb7676f9b4750_::_lambda_invoker_cdecl_);
    qword_1803A34D8 = (__int64)PenSettingsLogging::Provider();
    byte_1803A34E0 = 0;
    dword_1803A34E4 = 1;
    (*(void (__fastcall **)(__int64 *))(qword_1803A34D0 + 8))(&qword_1803A34D0);
    InitOnceComplete(&`PenSettingsTelemetry::Instance'::`2'::wrapper, 0, &qword_1803A34D0);
  }
  return (struct PenSettingsTelemetry *)Context;
}
