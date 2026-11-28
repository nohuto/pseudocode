/*
 * XREFs of ?LogClose@OpenWithDialogActivity@OpenWithTelemetry@@QEAAXW4IMMERSIVE_OPENWITH_FLAGS@@KKK_NPEBG22@Z @ 0x18026CD0C
 * Callers:
 *     ?_OnClose@CImmersiveOpenWithUI@@AEAAXW4OPENWITH_CLOSE_REASON@1@W4OPENWITH_MSFT_FEATURED_ACTION@1@PEAUIAssocHandler@@@Z @ 0x18027322C (-_OnClose@CImmersiveOpenWithUI@@AEAAXW4OPENWITH_CLOSE_REASON@1@W4OPENWITH_MSFT_FEATURED_ACTION@1.c)
 * Callees:
 *     _TlgKeywordOn @ 0x18001F954 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x18001F980 (_TlgWrite.c)
 *     _TlgCreateWsz @ 0x18003AF24 (_TlgCreateWsz.c)
 *     __security_check_cookie @ 0x1800B0020 (__security_check_cookie.c)
 *     ?get@?$static_lazy@VOpenWithLogging@@@details@wil@@QEAAPEAVOpenWithLogging@@P6AXXZ@Z @ 0x18027409C (-get@-$static_lazy@VOpenWithLogging@@@details@wil@@QEAAPEAVOpenWithLogging@@P6AXXZ@Z.c)
 */

char __fastcall OpenWithTelemetry::OpenWithDialogActivity::LogClose(
        __int64 a1,
        int a2,
        int a3,
        int a4,
        int a5,
        char a6,
        const WCHAR *pwsz,
        const WCHAR *a8,
        const WCHAR *a9)
{
  __int64 v13; // rax
  TraceLoggingHProvider v14; // r10
  int v16; // [rsp+38h] [rbp-C1h] BYREF
  int v17; // [rsp+3Ch] [rbp-BDh] BYREF
  int v18; // [rsp+40h] [rbp-B9h] BYREF
  int v19; // [rsp+44h] [rbp-B5h] BYREF
  int v20; // [rsp+48h] [rbp-B1h] BYREF
  _BYTE pData[32]; // [rsp+58h] [rbp-A1h] BYREF
  int *v22; // [rsp+78h] [rbp-81h]
  __int64 v23; // [rsp+80h] [rbp-79h]
  int *v24; // [rsp+88h] [rbp-71h]
  __int64 v25; // [rsp+90h] [rbp-69h]
  int *v26; // [rsp+98h] [rbp-61h]
  __int64 v27; // [rsp+A0h] [rbp-59h]
  int *v28; // [rsp+A8h] [rbp-51h]
  __int64 v29; // [rsp+B0h] [rbp-49h]
  int *v30; // [rsp+B8h] [rbp-41h]
  __int64 v31; // [rsp+C0h] [rbp-39h]
  _BYTE v32[16]; // [rsp+C8h] [rbp-31h] BYREF
  _BYTE v33[16]; // [rsp+D8h] [rbp-21h] BYREF
  _BYTE v34[16]; // [rsp+E8h] [rbp-11h] BYREF

  v13 = wil::details::static_lazy<OpenWithLogging>::get(
          a1,
          lambda_3985698d72c080382b38ab1d00b66293_::_lambda_invoker_cdecl_);
  if ( **(_DWORD **)(v13 + 8) > 5u )
  {
    LOBYTE(v13) = TlgKeywordOn(*(TraceLoggingHProvider *)(v13 + 8), 0x400000000000uLL);
    if ( (_BYTE)v13 )
    {
      v17 = a2;
      v22 = &v17;
      v23 = 4LL;
      v24 = &v18;
      v18 = a3;
      v26 = &v19;
      v20 = a5;
      v28 = &v20;
      LOBYTE(v16) = a6;
      v30 = &v16;
      v25 = 4LL;
      v19 = a4;
      v27 = 4LL;
      v29 = 4LL;
      v31 = 1LL;
      TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v32, pwsz);
      TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v33, a8);
      TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v34, a9);
      LOBYTE(v13) = TlgWrite(
                      v14,
                      &unk_180501A6B,
                      (LPCGUID)(*(_QWORD *)(a1 + 48) + 8LL),
                      0LL,
                      0xAu,
                      (EVENT_DATA_DESCRIPTOR *)pData);
    }
  }
  return v13;
}
