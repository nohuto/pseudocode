/*
 * XREFs of _lambda_e5d4ad15c52ba42114923642fe5865e5_::operator() @ 0x1800AA93C
 * Callers:
 *     wil::details::ScopeExitFn__lambda_e5d4ad15c52ba42114923642fe5865e5___::_ScopeExitFn__lambda_e5d4ad15c52ba42114923642fe5865e5___ @ 0x1800A90DC (wil--details--ScopeExitFn__lambda_e5d4ad15c52ba42114923642fe5865e5___--_ScopeExitFn__lambda_e5d4.c)
 *     ?SetMultiSz@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@1AEBV?$vector@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$allocator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@@7@K@Z @ 0x1800B9054 (-SetMultiSz@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V-$basic_string_view@_WU-$char_.c)
 * Callees:
 *     __security_check_cookie @ 0x18000B530 (__security_check_cookie.c)
 *     _TlgKeywordOn @ 0x180046A8C (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x180046AB4 (_TlgWrite.c)
 */

void lambda_e5d4ad15c52ba42114923642fe5865e5_::operator()()
{
  const GUID *v0; // r8
  const GUID *v1; // r9
  int v2; // ecx
  __int64 *v3; // rax
  __int64 v4; // rdx
  __int64 v5; // rcx
  __int64 *v6; // rax
  __int64 v7; // rdx
  __int64 v8; // rcx
  int v9; // [rsp+30h] [rbp-69h] BYREF
  int v10; // [rsp+34h] [rbp-65h] BYREF
  _BYTE pData[32]; // [rsp+40h] [rbp-59h] BYREF
  int *v12; // [rsp+60h] [rbp-39h]
  __int64 v13; // [rsp+68h] [rbp-31h]
  int *v14; // [rsp+70h] [rbp-29h]
  __int64 v15; // [rsp+78h] [rbp-21h]
  _DWORD *v16; // [rsp+80h] [rbp-19h]
  __int64 v17; // [rsp+88h] [rbp-11h]
  __int64 v18; // [rsp+90h] [rbp-9h]
  _DWORD v19[2]; // [rsp+98h] [rbp-1h] BYREF
  _DWORD *v20; // [rsp+A0h] [rbp+7h]
  __int64 v21; // [rsp+A8h] [rbp+Fh]
  __int64 v22; // [rsp+B0h] [rbp+17h]
  _DWORD v23[2]; // [rsp+B8h] [rbp+1Fh] BYREF
  __int64 v24; // [rsp+C0h] [rbp+27h]
  __int64 v25; // [rsp+C8h] [rbp+2Fh]
  __int64 v26; // [rsp+D0h] [rbp+37h]
  __int64 v27; // [rsp+D8h] [rbp+3Fh]

  if ( hProvider > 5u )
  {
    if ( TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x20000uLL) )
    {
      v2 = **(_DWORD **)&v1->Data1;
      v12 = &v9;
      v14 = &v10;
      v3 = *(__int64 **)v1->Data4;
      v9 = v2;
      v13 = 4LL;
      v10 = 7;
      v15 = 4LL;
      v4 = v3[1];
      v5 = *v3;
      v16 = v19;
      v17 = 2LL;
      v18 = v5;
      v19[0] = 2 * v4;
      v6 = *(__int64 **)&v1[1].Data1;
      v19[1] = 0;
      v7 = v6[1];
      v8 = *v6;
      v20 = v23;
      v21 = 2LL;
      v22 = v8;
      v23[0] = 2 * v7;
      v24 = *(_QWORD *)v1[1].Data4;
      v26 = *(_QWORD *)&v1[2].Data1;
      v23[1] = 0;
      v25 = 4LL;
      v27 = 4LL;
      TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1802ADFEA, v0, v1, 0xAu, (EVENT_DATA_DESCRIPTOR *)pData);
    }
  }
}
