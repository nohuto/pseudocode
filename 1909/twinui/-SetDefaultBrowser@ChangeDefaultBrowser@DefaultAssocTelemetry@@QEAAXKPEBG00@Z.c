/*
 * XREFs of ?SetDefaultBrowser@ChangeDefaultBrowser@DefaultAssocTelemetry@@QEAAXKPEBG00@Z @ 0x180405064
 * Callers:
 *     SetDefaultAssociation @ 0x180405BE8 (SetDefaultAssociation.c)
 * Callees:
 *     _TlgKeywordOn @ 0x18001F954 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x18001F980 (_TlgWrite.c)
 *     _TlgCreateWsz @ 0x18003AF24 (_TlgCreateWsz.c)
 *     __security_check_cookie @ 0x1800B0020 (__security_check_cookie.c)
 *     ?get@?$static_lazy@VDefaultAssocLogging@@@details@wil@@QEAAPEAVDefaultAssocLogging@@P6AXXZ@Z @ 0x1804058F8 (-get@-$static_lazy@VDefaultAssocLogging@@@details@wil@@QEAAPEAVDefaultAssocLogging@@P6AXXZ@Z.c)
 */

void __fastcall DefaultAssocTelemetry::ChangeDefaultBrowser::SetDefaultBrowser(
        DefaultAssocTelemetry::ChangeDefaultBrowser *this,
        __int64 a2,
        const WCHAR *a3,
        const WCHAR *a4,
        const WCHAR *pwsz)
{
  __int64 v8; // rax
  TraceLoggingHProvider v9; // r10
  int v10; // [rsp+30h] [rbp-98h] BYREF
  _BYTE pData[32]; // [rsp+40h] [rbp-88h] BYREF
  int *v12; // [rsp+60h] [rbp-68h]
  int v13; // [rsp+68h] [rbp-60h]
  int v14; // [rsp+6Ch] [rbp-5Ch]
  _BYTE v15[16]; // [rsp+70h] [rbp-58h] BYREF
  _BYTE v16[16]; // [rsp+80h] [rbp-48h] BYREF
  _BYTE v17[16]; // [rsp+90h] [rbp-38h] BYREF

  v8 = wil::details::static_lazy<DefaultAssocLogging>::get(
         this,
         lambda_02cd3f08fb01f043a1e444c90e659e79_::_lambda_invoker_cdecl_);
  if ( **(_DWORD **)(v8 + 8) > 5u )
  {
    if ( TlgKeywordOn(*(TraceLoggingHProvider *)(v8 + 8), 0x800000000000uLL) )
    {
      v14 = 0;
      v12 = &v10;
      v10 = 2;
      v13 = 4;
      TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v15, a3);
      TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v16, a4);
      TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v17, pwsz);
      TlgWrite(v9, &unk_18051AFF2, (LPCGUID)(*((_QWORD *)this + 6) + 8LL), 0LL, 6u, (EVENT_DATA_DESCRIPTOR *)pData);
    }
  }
}
