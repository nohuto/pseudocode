/*
 * XREFs of _lambda_976c3691345f932ad31d455573313136_::operator() @ 0x1802687AC
 * Callers:
 *     wil::details::lambda_call__lambda_976c3691345f932ad31d455573313136___::_lambda_call__lambda_976c3691345f932ad31d455573313136___ @ 0x18026876C (wil--details--lambda_call__lambda_976c3691345f932ad31d455573313136___--_lambda_call__lambda_976c.c)
 *     ?SetExpandString@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@11K@Z @ 0x180269EA0 (-SetExpandString@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V-$basic_string_view@_WU-$.c)
 * Callees:
 *     __security_check_cookie @ 0x18000B650 (__security_check_cookie.c)
 *     _TlgKeywordOn @ 0x180046C5C (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x180046C84 (_TlgWrite.c)
 */

void lambda_976c3691345f932ad31d455573313136_::operator()()
{
  const GUID *v0; // r9
  int v1; // ecx
  __int64 *v2; // rax
  __int64 v3; // rdx
  __int64 v4; // rcx
  __int64 *v5; // rax
  __int64 v6; // rdx
  __int64 v7; // rcx
  __int64 *v8; // rax
  const GUID *v9; // r8
  __int64 v10; // rdx
  int v11; // [rsp+30h] [rbp-79h] BYREF
  int v12; // [rsp+34h] [rbp-75h] BYREF
  _BYTE pData[32]; // [rsp+40h] [rbp-69h] BYREF
  int *v14; // [rsp+60h] [rbp-49h]
  int v15; // [rsp+68h] [rbp-41h]
  int v16; // [rsp+6Ch] [rbp-3Dh]
  int *v17; // [rsp+70h] [rbp-39h]
  int v18; // [rsp+78h] [rbp-31h]
  int v19; // [rsp+7Ch] [rbp-2Dh]
  _DWORD *v20; // [rsp+80h] [rbp-29h]
  int v21; // [rsp+88h] [rbp-21h]
  int v22; // [rsp+8Ch] [rbp-1Dh]
  __int64 v23; // [rsp+90h] [rbp-19h]
  _DWORD v24[2]; // [rsp+98h] [rbp-11h] BYREF
  _DWORD *v25; // [rsp+A0h] [rbp-9h]
  int v26; // [rsp+A8h] [rbp-1h]
  int v27; // [rsp+ACh] [rbp+3h]
  __int64 v28; // [rsp+B0h] [rbp+7h]
  _DWORD v29[2]; // [rsp+B8h] [rbp+Fh] BYREF
  _DWORD *v30; // [rsp+C0h] [rbp+17h]
  int v31; // [rsp+C8h] [rbp+1Fh]
  int v32; // [rsp+CCh] [rbp+23h]
  __int64 v33; // [rsp+D0h] [rbp+27h]
  _DWORD v34[2]; // [rsp+D8h] [rbp+2Fh] BYREF
  __int64 v35; // [rsp+E0h] [rbp+37h]
  int v36; // [rsp+E8h] [rbp+3Fh]
  int v37; // [rsp+ECh] [rbp+43h]

  if ( hProvider > 5u )
  {
    if ( TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x20000uLL) )
    {
      v1 = **(_DWORD **)&v0->Data1;
      v16 = 0;
      v19 = 0;
      v14 = &v11;
      v17 = &v12;
      v2 = *(__int64 **)v0->Data4;
      v11 = v1;
      v15 = 4;
      v12 = 2;
      v18 = 4;
      v3 = v2[1];
      v4 = *v2;
      v22 = 0;
      v24[1] = 0;
      v20 = v24;
      v24[0] = 2 * v3;
      v5 = *(__int64 **)&v0[1].Data1;
      v21 = 2;
      v23 = v4;
      v6 = v5[1];
      v7 = *v5;
      v27 = 0;
      v29[1] = 0;
      v25 = v29;
      v29[0] = 2 * v6;
      v8 = *(__int64 **)v0[1].Data4;
      v26 = 2;
      v28 = v7;
      v9 = (const GUID *)v8[1];
      v10 = *v8;
      v32 = 0;
      v34[1] = 0;
      v37 = 0;
      v30 = v34;
      v34[0] = 2 * (_DWORD)v9;
      v35 = *(_QWORD *)&v0[2].Data1;
      v31 = 2;
      v33 = v10;
      v36 = 4;
      TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1802D9567, v9, v0, 0xBu, (EVENT_DATA_DESCRIPTOR *)pData);
    }
  }
}
