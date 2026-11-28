/*
 * XREFs of ?AboveLockDisabled@Launched@ClickNoteLogTelemetry@@QEAAXXZ @ 0x180345098
 * Callers:
 *     ?Launch@ClickNote@@UEAAJXZ @ 0x18034C690 (-Launch@ClickNote@@UEAAJXZ.c)
 * Callees:
 *     _TlgKeywordOn @ 0x180048CA8 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x180048CD4 (_TlgWrite.c)
 *     __security_check_cookie @ 0x18009C4C0 (__security_check_cookie.c)
 *     ?get@?$static_lazy@VClickNoteLogging@@@details@wil@@QEAAPEAVClickNoteLogging@@P6AXXZ@Z @ 0x18034E480 (-get@-$static_lazy@VClickNoteLogging@@@details@wil@@QEAAPEAVClickNoteLogging@@P6AXXZ@Z.c)
 */

void __fastcall ClickNoteLogTelemetry::Launched::AboveLockDisabled(ClickNoteLogTelemetry::Launched *this)
{
  const struct _TlgProvider_t *v2; // rcx
  const struct _TlgProvider_t *v3; // rcx
  _BYTE pData[32]; // [rsp+30h] [rbp-38h] BYREF

  v2 = *(const struct _TlgProvider_t **)(wil::details::static_lazy<ClickNoteLogging>::get(
                                           this,
                                           lambda_88beadff021f35af0d50422f1c3b8308_::_lambda_invoker_cdecl_)
                                       + 8);
  if ( *(_DWORD *)v2 > 5u )
  {
    if ( TlgKeywordOn(v2, 0x400000000000uLL) )
      TlgWrite(v3, &unk_1804F5157, (LPCGUID)(*((_QWORD *)this + 6) + 8LL), 0LL, 2u, (EVENT_DATA_DESCRIPTOR *)pData);
  }
}
