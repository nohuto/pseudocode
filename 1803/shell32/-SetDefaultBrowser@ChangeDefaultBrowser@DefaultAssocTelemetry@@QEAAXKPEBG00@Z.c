/*
 * XREFs of ?SetDefaultBrowser@ChangeDefaultBrowser@DefaultAssocTelemetry@@QEAAXKPEBG00@Z @ 0x18020FA54
 * Callers:
 *     ?MakeDefaultPriv@CAssocHandler@@UEAAJW4ASSOC_MAKE_DEFAULT_FLAGS@@@Z @ 0x18020E6A0 (-MakeDefaultPriv@CAssocHandler@@UEAAJW4ASSOC_MAKE_DEFAULT_FLAGS@@@Z.c)
 * Callees:
 *     _TlgCreateWsz @ 0x18004F040 (_TlgCreateWsz.c)
 *     _TlgKeywordOn @ 0x18005C140 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x180090EEC (_TlgWrite.c)
 *     ?get@?$static_lazy@VDefaultAssocLogging@@@details@wil@@QEAAPEAVDefaultAssocLogging@@P6AXXZ@Z @ 0x1800BDAA4 (-get@-$static_lazy@VDefaultAssocLogging@@@details@wil@@QEAAPEAVDefaultAssocLogging@@P6AXXZ@Z.c)
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 */

void __fastcall DefaultAssocTelemetry::ChangeDefaultBrowser::SetDefaultBrowser(
        DefaultAssocTelemetry::ChangeDefaultBrowser *this,
        __int64 a2,
        const unsigned __int16 *a3,
        const unsigned __int16 *a4,
        const unsigned __int16 *pwsz)
{
  _QWORD *v8; // rax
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
         (__int64)this,
         (void (__cdecl *)())lambda_02cd3f08fb01f043a1e444c90e659e79_::_lambda_invoker_cdecl_);
  if ( *(_DWORD *)v8[1] > 5u )
  {
    if ( TlgKeywordOn((TraceLoggingHProvider)v8[1], 0x800000000000uLL) )
    {
      v14 = 0;
      v12 = &v10;
      v10 = 2;
      v13 = 4;
      TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v15, a3);
      TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v16, a4);
      TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v17, pwsz);
      TlgWrite(v9, &unk_180571D86, (LPCGUID)(*((_QWORD *)this + 6) + 8LL), 0LL, 6u, (EVENT_DATA_DESCRIPTOR *)pData);
    }
  }
}
