/*
 * XREFs of ?PickerUIRendered@ModernShareFlow@ModernShareTelemetry@@QEAAXXZ @ 0x180329B94
 * Callers:
 *     ?_PopulateUI@SharingUI@@EEAAJPEAUIUnknown@@@Z @ 0x18032BCA0 (-_PopulateUI@SharingUI@@EEAAJPEAUIUnknown@@@Z.c)
 * Callees:
 *     _TlgKeywordOn @ 0x180020DD4 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x180020ECC (_TlgWrite.c)
 *     __security_check_cookie @ 0x180057920 (__security_check_cookie.c)
 *     ?get@?$static_lazy@VModernShareLogging@@@details@wil@@QEAAPEAVModernShareLogging@@P6AXXZ@Z @ 0x18032CE30 (-get@-$static_lazy@VModernShareLogging@@@details@wil@@QEAAPEAVModernShareLogging@@P6AXXZ@Z.c)
 */

void __fastcall ModernShareTelemetry::ModernShareFlow::PickerUIRendered(ModernShareTelemetry::ModernShareFlow *this)
{
  const struct _TlgProvider_t *v2; // rcx
  const struct _TlgProvider_t *v3; // rcx
  _BYTE pData[32]; // [rsp+30h] [rbp-38h] BYREF

  v2 = *(const struct _TlgProvider_t **)(wil::details::static_lazy<ModernShareLogging>::get(
                                           this,
                                           lambda_69de1e5f4af9339dc6517a8fecd7d8da_::_lambda_invoker_cdecl_)
                                       + 8);
  if ( *(_DWORD *)v2 > 5u )
  {
    if ( TlgKeywordOn(v2, 0x200000000000uLL) )
      TlgWrite(v3, &unk_18049D67B, (LPCGUID)(*((_QWORD *)this + 6) + 8LL), 0LL, 2u, (EVENT_DATA_DESCRIPTOR *)pData);
  }
}
