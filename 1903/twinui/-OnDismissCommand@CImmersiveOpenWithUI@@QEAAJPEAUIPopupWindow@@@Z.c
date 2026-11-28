/*
 * XREFs of ?OnDismissCommand@CImmersiveOpenWithUI@@QEAAJPEAUIPopupWindow@@@Z @ 0x18026E5D0
 * Callers:
 *     <none>
 * Callees:
 *     ?DialogDismissed_@OpenWithTelemetry@@QEAAXPEBGAEBU_GUID@@@Z @ 0x18026C56C (-DialogDismissed_@OpenWithTelemetry@@QEAAXPEBGAEBU_GUID@@@Z.c)
 *     ?IsEnabled@OpenWithTelemetry@@SA_NE_K@Z @ 0x18026DD08 (-IsEnabled@OpenWithTelemetry@@SA_NE_K@Z.c)
 *     ?_OnClose@CImmersiveOpenWithUI@@AEAAXW4OPENWITH_CLOSE_REASON@1@W4OPENWITH_MSFT_FEATURED_ACTION@1@PEAUIAssocHandler@@@Z @ 0x18027446C (-_OnClose@CImmersiveOpenWithUI@@AEAAXW4OPENWITH_CLOSE_REASON@1@W4OPENWITH_MSFT_FEATURED_ACTION@1.c)
 *     ?get@?$static_lazy@VOpenWithTelemetry@@@details@wil@@QEAAPEAVOpenWithTelemetry@@P6AXXZ@Z @ 0x180275398 (-get@-$static_lazy@VOpenWithTelemetry@@@details@wil@@QEAAPEAVOpenWithTelemetry@@P6AXXZ@Z.c)
 */

__int64 __fastcall CImmersiveOpenWithUI::OnDismissCommand(CImmersiveOpenWithUI *this, IPopupWindow *__formal)
{
  wil::ActivityBase<OpenWithLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityData<OpenWithLogging,_TlgReflectorTag_Param0IsProviderType> *m_pActivityData; // rsi
  wil::details::static_lazy<OpenWithTelemetry> *v4; // rcx
  wchar_t *pszStringData; // rbx
  OpenWithTelemetry *v6; // rcx

  if ( !this->_fUserInvokedTile )
  {
    m_pActivityData = this->_telemetryActivity.m_pActivityData;
    if ( OpenWithTelemetry::IsEnabled((wil::details::static_lazy<OpenWithTelemetry> *)this, (unsigned __int64)__formal) )
    {
      pszStringData = this->_spszTypeId._pszStringData;
      wil::details::static_lazy<OpenWithTelemetry>::get(
        v4,
        lambda_9782e08ff7c5d221085b730426ac4a24_::_lambda_invoker_cdecl_);
      OpenWithTelemetry::DialogDismissed_(v6, pszStringData, &m_pActivityData->m_Id);
    }
    CImmersiveOpenWithUI::_OnClose(this, OW_CLOSE_CANCELED, OW_MSFT_FEATURED_NO_FEATURED_APP, 0LL);
    this->_fUserCancelled = 1;
  }
  return 0LL;
}
