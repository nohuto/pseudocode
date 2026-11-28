/*
 * XREFs of _lambda_8dd27310a4090ee2c2590eac80f7ed61_::operator() @ 0x1800D3D54
 * Callers:
 *     wil::details::lambda_call__lambda_8dd27310a4090ee2c2590eac80f7ed61___::_lambda_call__lambda_8dd27310a4090ee2c2590eac80f7ed61___ @ 0x1800D32F0 (wil--details--lambda_call__lambda_8dd27310a4090ee2c2590eac80f7ed61___--_lambda_call__lambda_8dd2.c)
 *     ?StartCustomTrace@UtcApiManager@Diagnostics@Microsoft@@QEBAJPEB_W_K@Z @ 0x1800E2738 (-StartCustomTrace@UtcApiManager@Diagnostics@Microsoft@@QEBAJPEB_W_K@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x18000B650 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18002E1A0 (_guard_dispatch_icall_nop.c)
 *     _TlgKeywordOn @ 0x180046C5C (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x180046C84 (_TlgWrite.c)
 */

void __fastcall lambda_8dd27310a4090ee2c2590eac80f7ed61_::operator()(__int64 *a1)
{
  __int64 v2; // rax
  _QWORD *v3; // rax
  __int64 v4; // rax
  LPCGUID v5; // r8
  LPCGUID v6; // r9
  __int64 v7; // [rsp+30h] [rbp-19h] BYREF
  char pData[32]; // [rsp+40h] [rbp-9h] BYREF
  __int64 v9; // [rsp+60h] [rbp+17h]
  int v10; // [rsp+68h] [rbp+1Fh]
  int v11; // [rsp+6Ch] [rbp+23h]
  __int64 *v12; // [rsp+70h] [rbp+27h]
  int v13; // [rsp+78h] [rbp+2Fh]
  int v14; // [rsp+7Ch] [rbp+33h]
  __int64 v15; // [rsp+80h] [rbp+37h]
  int v16; // [rsp+88h] [rbp+3Fh]
  int v17; // [rsp+8Ch] [rbp+43h]

  if ( hProvider > 4u )
  {
    if ( TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x2000uLL) )
    {
      v2 = *a1;
      v11 = 0;
      v9 = v2;
      v3 = (_QWORD *)a1[1];
      v10 = 16;
      v4 = (**(__int64 (__fastcall ***)(_QWORD))*v3)(*v3);
      v14 = 0;
      v17 = 0;
      v7 = v4;
      v12 = &v7;
      v15 = a1[2];
      v13 = 8;
      v16 = 8;
      TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1802DE7D3, v5, v6, 5u, (EVENT_DATA_DESCRIPTOR *)pData);
    }
  }
}
