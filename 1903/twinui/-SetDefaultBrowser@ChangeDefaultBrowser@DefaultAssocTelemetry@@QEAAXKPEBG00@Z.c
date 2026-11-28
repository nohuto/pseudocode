/*
 * XREFs of ?SetDefaultBrowser@ChangeDefaultBrowser@DefaultAssocTelemetry@@QEAAXKPEBG00@Z @ 0x1803FFE94
 * Callers:
 *     SetDefaultAssociation @ 0x180400A18 (SetDefaultAssociation.c)
 * Callees:
 *     _TlgCreateWsz @ 0x1800689A4 (_TlgCreateWsz.c)
 *     _TlgKeywordOn @ 0x180069B84 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x180069BB0 (_TlgWrite.c)
 *     __security_check_cookie @ 0x1800AE180 (__security_check_cookie.c)
 *     ?get@?$static_lazy@VDefaultAssocLogging@@@details@wil@@QEAAPEAVDefaultAssocLogging@@P6AXXZ@Z @ 0x180400728 (-get@-$static_lazy@VDefaultAssocLogging@@@details@wil@@QEAAPEAVDefaultAssocLogging@@P6AXXZ@Z.c)
 */

void __fastcall DefaultAssocTelemetry::ChangeDefaultBrowser::SetDefaultBrowser(
        DefaultAssocTelemetry::ChangeDefaultBrowser *this,
        unsigned int assocTo,
        const wchar_t *prevProgId,
        const wchar_t *progId,
        wchar_t *uaSet)
{
  DefaultAssocLogging *v8; // rax
  const _TlgProvider_t *v9; // r10
  int v10; // [rsp+30h] [rbp-98h] BYREF
  _EVENT_DATA_DESCRIPTOR _TlgData[6]; // [rsp+40h] [rbp-88h] BYREF

  v8 = wil::details::static_lazy<DefaultAssocLogging>::get(
         (wil::details::static_lazy<DefaultAssocLogging> *)this,
         lambda_02cd3f08fb01f043a1e444c90e659e79_::_lambda_invoker_cdecl_);
  if ( v8->m_providerHandle->LevelPlus1 > 5 )
  {
    if ( TlgKeywordOn(v8->m_providerHandle, 0x800000000000uLL) )
    {
      _TlgData[2].Reserved = 0;
      _TlgData[2].Ptr = (unsigned __int64)&v10;
      v10 = 2;
      _TlgData[2].Size = 4;
      TlgCreateWsz(&_TlgData[3], prevProgId);
      TlgCreateWsz(&_TlgData[4], progId);
      TlgCreateWsz(&_TlgData[5], uaSet);
      TlgWrite(v9, (char *)&TlgEvent_998._TlgChannel, &this->m_pActivityData->m_Id, 0LL, 6u, _TlgData);
    }
  }
}
