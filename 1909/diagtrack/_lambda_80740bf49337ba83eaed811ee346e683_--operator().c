/*
 * XREFs of _lambda_80740bf49337ba83eaed811ee346e683_::operator() @ 0x180042484
 * Callers:
 *     wil::details::lambda_call__lambda_80740bf49337ba83eaed811ee346e683___::_lambda_call__lambda_80740bf49337ba83eaed811ee346e683___ @ 0x180041D98 (wil--details--lambda_call__lambda_80740bf49337ba83eaed811ee346e683___--_lambda_call__lambda_8074.c)
 *     ?GetString@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@1AEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@7@@Z @ 0x180043160 (-GetString@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V-$basic_string_view@_WU-$char_t.c)
 * Callees:
 *     __security_check_cookie @ 0x18000B650 (__security_check_cookie.c)
 *     _TlgKeywordOn @ 0x180046C5C (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x180046C84 (_TlgWrite.c)
 */

void lambda_80740bf49337ba83eaed811ee346e683_::operator()()
{
  const GUID *v0; // r9
  int v1; // ecx
  __int64 *v2; // rax
  __int64 v3; // rdx
  __int64 v4; // rcx
  __int64 *v5; // rax
  __int64 v6; // rdx
  __int64 v7; // rcx
  _QWORD *v8; // rax
  __int64 v9; // rdx
  int v10; // [rsp+30h] [rbp-79h] BYREF
  _BYTE pData[32]; // [rsp+40h] [rbp-69h] BYREF
  int *v12; // [rsp+60h] [rbp-49h]
  __int64 v13; // [rsp+68h] [rbp-41h]
  __int64 v14; // [rsp+70h] [rbp-39h]
  __int64 v15; // [rsp+78h] [rbp-31h]
  _DWORD *v16; // [rsp+80h] [rbp-29h]
  __int64 v17; // [rsp+88h] [rbp-21h]
  __int64 v18; // [rsp+90h] [rbp-19h]
  _DWORD v19[2]; // [rsp+98h] [rbp-11h] BYREF
  _DWORD *v20; // [rsp+A0h] [rbp-9h]
  __int64 v21; // [rsp+A8h] [rbp-1h]
  __int64 v22; // [rsp+B0h] [rbp+7h]
  _DWORD v23[2]; // [rsp+B8h] [rbp+Fh] BYREF
  _DWORD *v24; // [rsp+C0h] [rbp+17h]
  __int64 v25; // [rsp+C8h] [rbp+1Fh]
  _QWORD *v26; // [rsp+D0h] [rbp+27h]
  _DWORD v27[2]; // [rsp+D8h] [rbp+2Fh] BYREF
  __int64 v28; // [rsp+E0h] [rbp+37h]
  __int64 v29; // [rsp+E8h] [rbp+3Fh]

  if ( hProvider > 5u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x20000uLL) )
  {
    v1 = **(_DWORD **)&v0->Data1;
    v12 = &v10;
    v14 = *(_QWORD *)v0->Data4;
    v2 = *(__int64 **)&v0[1].Data1;
    v10 = v1;
    v13 = 4LL;
    v15 = 4LL;
    v3 = v2[1];
    v4 = *v2;
    v16 = v19;
    v17 = 2LL;
    v18 = v4;
    v19[0] = 2 * v3;
    v5 = *(__int64 **)v0[1].Data4;
    v19[1] = 0;
    v6 = v5[1];
    v7 = *v5;
    v20 = v23;
    v21 = 2LL;
    v22 = v7;
    v23[0] = 2 * v6;
    v8 = *(_QWORD **)&v0[2].Data1;
    v23[1] = 0;
    v9 = v8[2];
    if ( v8[3] >= 8uLL )
      v8 = (_QWORD *)*v8;
    v26 = v8;
    v24 = v27;
    v27[0] = 2 * v9;
    v28 = *(_QWORD *)v0[2].Data4;
    v25 = 2LL;
    v27[1] = 0;
    v29 = 4LL;
    TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1802D85E4, 0LL, v0, 0xBu, (EVENT_DATA_DESCRIPTOR *)pData);
  }
}
