/*
 * XREFs of ??$MonitorConfigurationChanged@_N_N_NAEAKAEAW4IMMERSIVE_MONITOR_DISPLAY_CHANGE_FLAGS@@@DisplaySettingsChange@QuietHoursServiceTraceProvider@@QEAAX$$QEA_N00AEAKAEAW4IMMERSIVE_MONITOR_DISPLAY_CHANGE_FLAGS@@@Z @ 0x18035FE50
 * Callers:
 *     ?DisplaySettingsChange@QuietHoursService@@UEAAJPEAUIImmersiveMonitor@@W4IMMERSIVE_MONITOR_DISPLAY_CHANGE_FLAGS@@@Z @ 0x1803601D0 (-DisplaySettingsChange@QuietHoursService@@UEAAJPEAUIImmersiveMonitor@@W4IMMERSIVE_MONITOR_DISPLA.c)
 * Callees:
 *     _TlgKeywordOn @ 0x18001F954 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x18001F980 (_TlgWrite.c)
 *     ?get@?$static_lazy@VQuietHoursServiceTraceProvider@@@details@wil@@QEAAPEAVQuietHoursServiceTraceProvider@@P6AXXZ@Z @ 0x18003C76C (-get@-$static_lazy@VQuietHoursServiceTraceProvider@@@details@wil@@QEAAPEAVQuietHoursServiceTrace.c)
 *     __security_check_cookie @ 0x1800B0020 (__security_check_cookie.c)
 */

char __fastcall QuietHoursServiceTraceProvider::DisplaySettingsChange::MonitorConfigurationChanged<bool,bool,bool,unsigned long &,enum IMMERSIVE_MONITOR_DISPLAY_CHANGE_FLAGS &>(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        int *a6)
{
  _QWORD *v10; // rax
  const struct _TlgProvider_t *v11; // rcx
  const struct _TlgProvider_t *v12; // rcx
  int v13; // edx
  int v15; // [rsp+30h] [rbp-59h] BYREF
  _BYTE pData[32]; // [rsp+40h] [rbp-49h] BYREF
  __int64 v17; // [rsp+60h] [rbp-29h]
  __int64 v18; // [rsp+68h] [rbp-21h]
  __int64 v19; // [rsp+70h] [rbp-19h]
  __int64 v20; // [rsp+78h] [rbp-11h]
  __int64 v21; // [rsp+80h] [rbp-9h]
  __int64 v22; // [rsp+88h] [rbp-1h]
  __int64 v23; // [rsp+90h] [rbp+7h]
  __int64 v24; // [rsp+98h] [rbp+Fh]
  int *v25; // [rsp+A0h] [rbp+17h]
  __int64 v26; // [rsp+A8h] [rbp+1Fh]

  v10 = wil::details::static_lazy<QuietHoursServiceTraceProvider>::get(
          a1,
          (void (__cdecl *)())lambda_3e99779ae024b4cc2633b5bd58c680c2_::_lambda_invoker_cdecl_);
  v11 = (const struct _TlgProvider_t *)v10[1];
  if ( *(_DWORD *)v11 > 5u )
  {
    LOBYTE(v10) = TlgKeywordOn(v11, 0x200000000000uLL);
    if ( (_BYTE)v10 )
    {
      v23 = a5;
      v17 = a2;
      v18 = 1LL;
      v19 = a3;
      v13 = *a6;
      v25 = &v15;
      v20 = 1LL;
      v21 = a4;
      v22 = 1LL;
      v24 = 4LL;
      v15 = v13;
      v26 = 4LL;
      LOBYTE(v10) = TlgWrite(
                      v12,
                      &unk_180514E8B,
                      (LPCGUID)(*(_QWORD *)(a1 + 48) + 8LL),
                      0LL,
                      7u,
                      (EVENT_DATA_DESCRIPTOR *)pData);
    }
  }
  return (char)v10;
}
