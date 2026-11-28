/*
 * XREFs of _lambda_d0b4d60d11a9d9c16e86f127932ddcb2_::operator() @ 0x1800412C4
 * Callers:
 *     wil::details::ScopeExitFn__lambda_d0b4d60d11a9d9c16e86f127932ddcb2___::_ScopeExitFn__lambda_d0b4d60d11a9d9c16e86f127932ddcb2___ @ 0x180040AB8 (wil--details--ScopeExitFn__lambda_d0b4d60d11a9d9c16e86f127932ddcb2___--_ScopeExitFn__lambda_d0b4.c)
 *     ?SetDword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@1KK@Z @ 0x180043AF8 (-SetDword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V-$basic_string_view@_WU-$char_tr.c)
 * Callees:
 *     __security_check_cookie @ 0x18000B530 (__security_check_cookie.c)
 *     _TlgKeywordOn @ 0x180046A8C (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x180046AB4 (_TlgWrite.c)
 */

void lambda_d0b4d60d11a9d9c16e86f127932ddcb2_::operator()()
{
  const GUID *v0; // r8
  __int64 v1; // r9
  int *v2; // rax
  int v3; // ecx
  __int64 *v4; // rax
  __int64 v5; // rdx
  __int64 v6; // rcx
  __int64 *v7; // rax
  __int64 v8; // rdx
  __int64 v9; // rcx
  int v10; // [rsp+30h] [rbp-69h] BYREF
  int v11; // [rsp+34h] [rbp-65h] BYREF
  _BYTE pData[32]; // [rsp+40h] [rbp-59h] BYREF
  int *v13; // [rsp+60h] [rbp-39h]
  __int64 v14; // [rsp+68h] [rbp-31h]
  int *v15; // [rsp+70h] [rbp-29h]
  __int64 v16; // [rsp+78h] [rbp-21h]
  _DWORD *v17; // [rsp+80h] [rbp-19h]
  __int64 v18; // [rsp+88h] [rbp-11h]
  __int64 v19; // [rsp+90h] [rbp-9h]
  _DWORD v20[2]; // [rsp+98h] [rbp-1h] BYREF
  _DWORD *v21; // [rsp+A0h] [rbp+7h]
  __int64 v22; // [rsp+A8h] [rbp+Fh]
  __int64 v23; // [rsp+B0h] [rbp+17h]
  _DWORD v24[2]; // [rsp+B8h] [rbp+1Fh] BYREF
  __int64 v25; // [rsp+C0h] [rbp+27h]
  __int64 v26; // [rsp+C8h] [rbp+2Fh]
  __int64 v27; // [rsp+D0h] [rbp+37h]
  __int64 v28; // [rsp+D8h] [rbp+3Fh]

  if ( hProvider > 5u )
  {
    if ( TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x20000uLL) )
    {
      v10 = 4;
      v13 = &v10;
      v2 = *(int **)v1;
      v14 = 4LL;
      v3 = *v2;
      v15 = &v11;
      v4 = *(__int64 **)(v1 + 8);
      v11 = v3;
      v16 = 4LL;
      v5 = v4[1];
      v6 = *v4;
      v17 = v20;
      v18 = 2LL;
      v19 = v6;
      v20[0] = 2 * v5;
      v7 = *(__int64 **)(v1 + 16);
      v20[1] = 0;
      v8 = v7[1];
      v9 = *v7;
      v21 = v24;
      v22 = 2LL;
      v23 = v9;
      v24[0] = 2 * v8;
      v25 = *(_QWORD *)(v1 + 24);
      v27 = *(_QWORD *)(v1 + 32);
      v24[1] = 0;
      v26 = 4LL;
      v28 = 4LL;
      TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1802AA299, v0, (LPCGUID)v1, 0xAu, (EVENT_DATA_DESCRIPTOR *)pData);
    }
  }
}
