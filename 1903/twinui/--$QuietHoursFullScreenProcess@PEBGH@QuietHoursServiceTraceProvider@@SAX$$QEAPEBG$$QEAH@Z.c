/*
 * XREFs of ??$QuietHoursFullScreenProcess@PEBGH@QuietHoursServiceTraceProvider@@SAX$$QEAPEBG$$QEAH@Z @ 0x18009BC58
 * Callers:
 *     _lambda_ec1d528b2af59d8574b0bcffef0922f2_::operator() @ 0x18009BB7C (_lambda_ec1d528b2af59d8574b0bcffef0922f2_--operator().c)
 * Callees:
 *     ?get@?$static_lazy@VQuietHoursServiceTraceProvider@@@details@wil@@QEAAPEAVQuietHoursServiceTraceProvider@@P6AXXZ@Z @ 0x180067F0C (-get@-$static_lazy@VQuietHoursServiceTraceProvider@@@details@wil@@QEAAPEAVQuietHoursServiceTrace.c)
 *     _TlgCreateWsz @ 0x1800689A4 (_TlgCreateWsz.c)
 *     _TlgKeywordOn @ 0x180069B84 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x180069BB0 (_TlgWrite.c)
 *     __security_check_cookie @ 0x1800AE180 (__security_check_cookie.c)
 */

void __fastcall QuietHoursServiceTraceProvider::QuietHoursFullScreenProcess<unsigned short const *,int>(
        const wchar_t **processName,
        int *type)
{
  QuietHoursServiceTraceProvider *v4; // rax
  int v5; // r10d
  const _TlgProvider_t *v6; // r11
  int v7; // [rsp+30h] [rbp-68h] BYREF
  _EVENT_DATA_DESCRIPTOR _TlgData[4]; // [rsp+40h] [rbp-58h] BYREF

  v4 = wil::details::static_lazy<QuietHoursServiceTraceProvider>::get(
         (wil::details::static_lazy<QuietHoursServiceTraceProvider> *)processName,
         lambda_3e99779ae024b4cc2633b5bd58c680c2_::_lambda_invoker_cdecl_);
  if ( v4->m_providerHandle->LevelPlus1 > 5 )
  {
    if ( TlgKeywordOn(v4->m_providerHandle, 0x200000000000uLL) )
    {
      TlgCreateWsz(&_TlgData[2], *processName);
      v5 = *type;
      _TlgData[3].Reserved = 0;
      _TlgData[3].Ptr = (unsigned __int64)&v7;
      v7 = v5;
      _TlgData[3].Size = 4;
      TlgWrite(v6, (char *)&TlgEvent_816._TlgChannel, 0LL, 0LL, 4u, _TlgData);
    }
  }
}
