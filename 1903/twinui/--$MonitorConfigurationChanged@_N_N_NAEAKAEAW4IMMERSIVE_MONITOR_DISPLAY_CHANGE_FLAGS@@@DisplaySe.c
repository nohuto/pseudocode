/*
 * XREFs of ??$MonitorConfigurationChanged@_N_N_NAEAKAEAW4IMMERSIVE_MONITOR_DISPLAY_CHANGE_FLAGS@@@DisplaySettingsChange@QuietHoursServiceTraceProvider@@QEAAX$$QEA_N00AEAKAEAW4IMMERSIVE_MONITOR_DISPLAY_CHANGE_FLAGS@@@Z @ 0x180360CF0
 * Callers:
 *     ?DisplaySettingsChange@QuietHoursService@@UEAAJPEAUIImmersiveMonitor@@W4IMMERSIVE_MONITOR_DISPLAY_CHANGE_FLAGS@@@Z @ 0x180361070 (-DisplaySettingsChange@QuietHoursService@@UEAAJPEAUIImmersiveMonitor@@W4IMMERSIVE_MONITOR_DISPLA.c)
 * Callees:
 *     ?get@?$static_lazy@VQuietHoursServiceTraceProvider@@@details@wil@@QEAAPEAVQuietHoursServiceTraceProvider@@P6AXXZ@Z @ 0x180067F0C (-get@-$static_lazy@VQuietHoursServiceTraceProvider@@@details@wil@@QEAAPEAVQuietHoursServiceTrace.c)
 *     _TlgKeywordOn @ 0x180069B84 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x180069BB0 (_TlgWrite.c)
 *     __security_check_cookie @ 0x1800AE180 (__security_check_cookie.c)
 */

void __fastcall QuietHoursServiceTraceProvider::DisplaySettingsChange::MonitorConfigurationChanged<bool,bool,bool,unsigned long &,enum IMMERSIVE_MONITOR_DISPLAY_CHANGE_FLAGS &>(
        QuietHoursServiceTraceProvider::DisplaySettingsChange *this,
        bool *connected,
        bool *primary,
        bool *immersive,
        unsigned int *id,
        IMMERSIVE_MONITOR_DISPLAY_CHANGE_FLAGS *flags)
{
  const _TlgProvider_t *m_providerHandle; // rcx
  const _TlgProvider_t *v11; // rcx
  int v12; // edx
  int v13; // [rsp+30h] [rbp-59h] BYREF
  _EVENT_DATA_DESCRIPTOR _TlgData[7]; // [rsp+40h] [rbp-49h] BYREF

  m_providerHandle = wil::details::static_lazy<QuietHoursServiceTraceProvider>::get(
                       (wil::details::static_lazy<QuietHoursServiceTraceProvider> *)this,
                       lambda_3e99779ae024b4cc2633b5bd58c680c2_::_lambda_invoker_cdecl_)->m_providerHandle;
  if ( m_providerHandle->LevelPlus1 > 5 )
  {
    if ( TlgKeywordOn(m_providerHandle, 0x200000000000uLL) )
    {
      _TlgData[5].Ptr = (unsigned __int64)id;
      _TlgData[2].Ptr = (unsigned __int64)connected;
      *(_QWORD *)&_TlgData[2].Size = 1LL;
      _TlgData[3].Ptr = (unsigned __int64)primary;
      v12 = *flags;
      _TlgData[6].Ptr = (unsigned __int64)&v13;
      *(_QWORD *)&_TlgData[3].Size = 1LL;
      _TlgData[4].Ptr = (unsigned __int64)immersive;
      *(_QWORD *)&_TlgData[4].Size = 1LL;
      *(_QWORD *)&_TlgData[5].Size = 4LL;
      v13 = v12;
      *(_QWORD *)&_TlgData[6].Size = 4LL;
      TlgWrite(v11, (char *)&TlgEvent_815._TlgChannel, &this->m_pActivityData->m_Id, 0LL, 7u, _TlgData);
    }
  }
}
