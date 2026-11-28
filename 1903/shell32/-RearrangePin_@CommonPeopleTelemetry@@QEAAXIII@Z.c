/*
 * XREFs of ?RearrangePin_@CommonPeopleTelemetry@@QEAAXIII@Z @ 0x1802FA2F8
 * Callers:
 *     ?MovePin@CPinnedPeopleList@@UEAAJII@Z @ 0x1802F9FF0 (-MovePin@CPinnedPeopleList@@UEAAJII@Z.c)
 * Callees:
 *     _TlgKeywordOn @ 0x1800352F8 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x180035500 (_TlgWrite.c)
 *     __security_check_cookie @ 0x180105910 (__security_check_cookie.c)
 *     ?get@?$static_lazy@VCommonPeopleTelemetryLogging@@@details@wil@@QEAAPEAVCommonPeopleTelemetryLogging@@P6AXXZ@Z @ 0x1802FB25C (-get@-$static_lazy@VCommonPeopleTelemetryLogging@@@details@wil@@QEAAPEAVCommonPeopleTelemetryLog.c)
 */

void __fastcall CommonPeopleTelemetry::RearrangePin_(CommonPeopleTelemetry *this, int a2, int a3, int a4)
{
  const struct _TlgProvider_t *v4; // rcx
  const struct _TlgProvider_t *v5; // rcx
  _BYTE v6[32]; // [rsp+38h] [rbp-9h] BYREF
  int *v7; // [rsp+58h] [rbp+17h]
  __int64 v8; // [rsp+60h] [rbp+1Fh]
  int *v9; // [rsp+68h] [rbp+27h]
  __int64 v10; // [rsp+70h] [rbp+2Fh]
  int *v11; // [rsp+78h] [rbp+37h]
  __int64 v12; // [rsp+80h] [rbp+3Fh]
  int v13; // [rsp+B0h] [rbp+6Fh] BYREF
  int v14; // [rsp+B8h] [rbp+77h] BYREF
  int v15; // [rsp+C0h] [rbp+7Fh] BYREF

  v15 = a4;
  v14 = a3;
  v13 = a2;
  v4 = *(const struct _TlgProvider_t **)(wil::details::static_lazy<CommonPeopleTelemetryLogging>::get(
                                           this,
                                           lambda_d2dfcefe90c696f2f984ba2092e12d6b_::_lambda_invoker_cdecl_)
                                       + 8);
  if ( *(_DWORD *)v4 > 5u )
  {
    if ( TlgKeywordOn(v4, 0x400000000000uLL) )
    {
      v8 = 4LL;
      v7 = &v13;
      v9 = &v14;
      v11 = &v15;
      v10 = 4LL;
      v12 = 4LL;
      TlgWrite(v5, &unk_1805EE6BF, 0LL, 0LL, 5u, (EVENT_DATA_DESCRIPTOR *)v6);
    }
  }
}
