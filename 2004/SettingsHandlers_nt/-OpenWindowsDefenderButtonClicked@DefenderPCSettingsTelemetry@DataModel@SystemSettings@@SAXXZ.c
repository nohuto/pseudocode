/*
 * XREFs of ?OpenWindowsDefenderButtonClicked@DefenderPCSettingsTelemetry@DataModel@SystemSettings@@SAXXZ @ 0x18018E2A4
 * Callers:
 *     ?Invoke@CDefenderUseWindowsDefender@DataModel@SystemSettings@@MEAAJPEAUHWND__@@@Z @ 0x18018E660 (-Invoke@CDefenderUseWindowsDefender@DataModel@SystemSettings@@MEAAJPEAUHWND__@@@Z.c)
 * Callees:
 *     TraceLoggingRegisterEx_EventRegister_EventSetInformation @ 0x180001530 (TraceLoggingRegisterEx_EventRegister_EventSetInformation.c)
 *     _tlgWriteTransfer_EventWriteTransfer @ 0x18000189C (_tlgWriteTransfer_EventWriteTransfer.c)
 *     __security_check_cookie @ 0x180236BA0 (__security_check_cookie.c)
 *     atexit @ 0x180237078 (atexit.c)
 *     _guard_dispatch_icall_nop @ 0x18023BA10 (_guard_dispatch_icall_nop.c)
 */

void SystemSettings::DataModel::DefenderPCSettingsTelemetry::OpenWindowsDefenderButtonClicked(void)
{
  __int64 v0; // rcx
  BOOL fPending; // [rsp+30h] [rbp-48h] BYREF
  LPVOID Context; // [rsp+38h] [rbp-40h] BYREF
  _BYTE v3[32]; // [rsp+40h] [rbp-38h] BYREF

  Context = 0LL;
  if ( InitOnceBeginInitialize(
         &`SystemSettings::DataModel::DefenderPCSettingsLogging::Instance'::`2'::wrapper,
         0,
         &fPending,
         &Context)
    && fPending )
  {
    Context = &qword_1803A3F90;
    qword_1803A3F90 = (__int64)&CreativeFramework::Logging::ShellPlacementLogging::`vftable';
    qword_1803A3FA8 = &`SystemSettings::DataModel::DefenderPCSettingsLogging::StaticHandle::StaticHandle'::`2'::__hInner;
    atexit(_lambda_26406d5288339249df831455506fed0c_::_lambda_invoker_cdecl_);
    qword_1803A3F98 = (__int64)qword_1803A3FA8;
    byte_1803A3FA0 = 1;
    TraceLoggingRegisterEx_EventRegister_EventSetInformation((ULONGLONG *)qword_1803A3FA8);
    dword_1803A3FA4 = 1;
    (*(void (__fastcall **)(__int64 *))(qword_1803A3F90 + 8))(&qword_1803A3F90);
    InitOnceComplete(
      &`SystemSettings::DataModel::DefenderPCSettingsLogging::Instance'::`2'::wrapper,
      0,
      &qword_1803A3F90);
  }
  v0 = *((_QWORD *)Context + 1);
  if ( *(_DWORD *)v0 > 5u
    && (*(_QWORD *)(v0 + 16) & 0x200000000000LL) != 0
    && (*(_QWORD *)(v0 + 24) & 0x200000000000LL) == *(_QWORD *)(v0 + 24) )
  {
    tlgWriteTransfer_EventWriteTransfer(
      v0,
      (unsigned __int8 *)dword_18032FE76,
      0LL,
      0LL,
      2u,
      (PEVENT_DATA_DESCRIPTOR)v3);
  }
}
