/*
 * XREFs of ?Invoke@RadialControllerAvailableAppSetting@RadialControllerSettings@SystemSettings@@MEAAJPEAUHWND__@@@Z @ 0x1801EECE0
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x1800191A0 (__security_check_cookie.c)
 *     _TlgCreateWsz @ 0x1800BFD04 (_TlgCreateWsz.c)
 *     _TlgKeywordOn @ 0x1800BFDDC (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x1800BFE04 (_TlgWrite.c)
 *     ?get@?$static_lazy@VInputDialTelemetry@InputDial@@@details@wil@@QEAAPEAVInputDialTelemetry@InputDial@@P6AXXZ@Z @ 0x1801F02D0 (-get@-$static_lazy@VInputDialTelemetry@InputDial@@@details@wil@@QEAAPEAVInputDialTelemetry@Input.c)
 *     ?AddAppToCustomizedUI@RadialControllerSingleton@RadialControllerSettings@SystemSettings@@QEAAJPEBG@Z @ 0x1801FF55C (-AddAppToCustomizedUI@RadialControllerSingleton@RadialControllerSettings@SystemSettings@@QEAAJPE.c)
 *     ?GetInstance@RadialControllerSingleton@RadialControllerSettings@SystemSettings@@SAAEAV123@XZ @ 0x180200AB8 (-GetInstance@RadialControllerSingleton@RadialControllerSettings@SystemSettings@@SAAEAV123@XZ.c)
 */

__int64 __fastcall SystemSettings::RadialControllerSettings::RadialControllerAvailableAppSetting::Invoke(
        SystemSettings::RadialControllerSettings::RadialControllerAvailableAppSetting *this,
        HWND a2)
{
  const WCHAR *v2; // rdi
  __int64 v4; // rax
  TraceLoggingHProvider v5; // r10
  const unsigned __int16 *v6; // rbx
  SystemSettings::RadialControllerSettings::RadialControllerSingleton *Instance; // rax
  _BYTE pData[32]; // [rsp+30h] [rbp-48h] BYREF
  _BYTE v10[16]; // [rsp+50h] [rbp-28h] BYREF

  v2 = (const WCHAR *)*((_QWORD *)this + 27);
  v4 = wil::details::static_lazy<InputDial::InputDialTelemetry>::get(
         this,
         lambda_3a0ae175e15b5b42d79e5d39f6a32223_::_lambda_invoker_cdecl_);
  if ( **(_DWORD **)(v4 + 8) > 5u && TlgKeywordOn(*(TraceLoggingHProvider *)(v4 + 8), 0x200000000000uLL) )
  {
    TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v10, v2);
    TlgWrite(v5, &unk_1803465C1, 0LL, 0LL, 3u, (EVENT_DATA_DESCRIPTOR *)pData);
  }
  v6 = (const unsigned __int16 *)*((_QWORD *)this + 27);
  Instance = SystemSettings::RadialControllerSettings::RadialControllerSingleton::GetInstance();
  SystemSettings::RadialControllerSettings::RadialControllerSingleton::AddAppToCustomizedUI(Instance, v6);
  return 0LL;
}
