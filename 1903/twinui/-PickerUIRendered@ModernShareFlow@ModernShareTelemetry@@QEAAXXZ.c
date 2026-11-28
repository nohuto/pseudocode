/*
 * XREFs of ?PickerUIRendered@ModernShareFlow@ModernShareTelemetry@@QEAAXXZ @ 0x1803ADD74
 * Callers:
 *     ?_PopulateUI@SharingUI@@EEAAJPEAUIUnknown@@@Z @ 0x1803B0060 (-_PopulateUI@SharingUI@@EEAAJPEAUIUnknown@@@Z.c)
 * Callees:
 *     _TlgKeywordOn @ 0x180069B84 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x180069BB0 (_TlgWrite.c)
 *     __security_check_cookie @ 0x1800AE180 (__security_check_cookie.c)
 *     ?get@?$static_lazy@VModernShareLogging@@@details@wil@@QEAAPEAVModernShareLogging@@P6AXXZ@Z @ 0x1803B13DC (-get@-$static_lazy@VModernShareLogging@@@details@wil@@QEAAPEAVModernShareLogging@@P6AXXZ@Z.c)
 */

void __fastcall ModernShareTelemetry::ModernShareFlow::PickerUIRendered(ModernShareTelemetry::ModernShareFlow *this)
{
  const _TlgProvider_t *m_providerHandle; // rcx
  const _TlgProvider_t *v3; // rcx
  _EVENT_DATA_DESCRIPTOR _TlgData[2]; // [rsp+30h] [rbp-38h] BYREF

  m_providerHandle = wil::details::static_lazy<ModernShareLogging>::get(
                       (wil::details::static_lazy<ModernShareLogging> *)this,
                       lambda_69de1e5f4af9339dc6517a8fecd7d8da_::_lambda_invoker_cdecl_)->m_providerHandle;
  if ( m_providerHandle->LevelPlus1 > 5 )
  {
    if ( TlgKeywordOn(m_providerHandle, 0x200000000000uLL) )
      TlgWrite(v3, (char *)&TlgEvent_861._TlgChannel, &this->m_pActivityData->m_Id, 0LL, 2u, _TlgData);
  }
}
