/*
 * XREFs of ??$QuietHoursFullScreenProcess@PEBGH@QuietHoursServiceTraceProvider@@SAX$$QEAPEBG$$QEAH@Z @ 0x1800A00D8
 * Callers:
 *     _lambda_ec1d528b2af59d8574b0bcffef0922f2_::operator() @ 0x18009FFFC (_lambda_ec1d528b2af59d8574b0bcffef0922f2_--operator().c)
 * Callees:
 *     _TlgKeywordOn @ 0x18001F954 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x18001F980 (_TlgWrite.c)
 *     _TlgCreateWsz @ 0x18003AF24 (_TlgCreateWsz.c)
 *     ?get@?$static_lazy@VQuietHoursServiceTraceProvider@@@details@wil@@QEAAPEAVQuietHoursServiceTraceProvider@@P6AXXZ@Z @ 0x18003C76C (-get@-$static_lazy@VQuietHoursServiceTraceProvider@@@details@wil@@QEAAPEAVQuietHoursServiceTrace.c)
 *     __security_check_cookie @ 0x1800B0020 (__security_check_cookie.c)
 */

char __fastcall QuietHoursServiceTraceProvider::QuietHoursFullScreenProcess<unsigned short const *,int>(
        LPCWSTR *a1,
        int *a2)
{
  _QWORD *v4; // rax
  int v5; // r10d
  TraceLoggingHProvider v6; // r11
  int v8; // [rsp+30h] [rbp-68h] BYREF
  _BYTE pData[32]; // [rsp+40h] [rbp-58h] BYREF
  _BYTE v10[16]; // [rsp+60h] [rbp-38h] BYREF
  int *v11; // [rsp+70h] [rbp-28h]
  int v12; // [rsp+78h] [rbp-20h]
  int v13; // [rsp+7Ch] [rbp-1Ch]

  v4 = wil::details::static_lazy<QuietHoursServiceTraceProvider>::get(
         (__int64)a1,
         (void (__cdecl *)())lambda_3e99779ae024b4cc2633b5bd58c680c2_::_lambda_invoker_cdecl_);
  if ( *(_DWORD *)v4[1] > 5u )
  {
    LOBYTE(v4) = TlgKeywordOn((TraceLoggingHProvider)v4[1], 0x200000000000uLL);
    if ( (_BYTE)v4 )
    {
      TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v10, *a1);
      v5 = *a2;
      v13 = 0;
      v11 = &v8;
      v8 = v5;
      v12 = 4;
      LOBYTE(v4) = TlgWrite(v6, &unk_180514EE3, 0LL, 0LL, 4u, (EVENT_DATA_DESCRIPTOR *)pData);
    }
  }
  return (char)v4;
}
