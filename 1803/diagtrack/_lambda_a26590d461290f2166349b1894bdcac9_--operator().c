/*
 * XREFs of _lambda_a26590d461290f2166349b1894bdcac9_::operator() @ 0x180039700
 * Callers:
 *     wil::details::ScopeExitFn__lambda_a26590d461290f2166349b1894bdcac9___::_ScopeExitFn__lambda_a26590d461290f2166349b1894bdcac9___ @ 0x1800395E8 (wil--details--ScopeExitFn__lambda_a26590d461290f2166349b1894bdcac9___--_ScopeExitFn__lambda_a265.c)
 *     ?GetBinary@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@PEBG1PEAEPEAK@Z @ 0x180039B2C (-GetBinary@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@PEBG1PEAEPEAK@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x18000B150 (__security_check_cookie.c)
 *     _TlgCreateWsz @ 0x180038C88 (_TlgCreateWsz.c)
 *     _TlgWrite @ 0x180038CC4 (_TlgWrite.c)
 */

TLG_STATUS __fastcall lambda_a26590d461290f2166349b1894bdcac9_::operator()(int **a1)
{
  TLG_STATUS result; // eax
  LPCWSTR *v2; // rdx
  int v3; // ecx
  __int64 v4; // r11
  __int64 v5; // r11
  unsigned __int16 **v6; // r10
  int v7; // edx
  __int64 v8; // rcx
  __int64 v9; // rax
  LPCGUID v10; // r8
  LPCGUID v11; // r9
  int v12; // [rsp+30h] [rbp-69h] BYREF
  int v13; // [rsp+34h] [rbp-65h] BYREF
  _BYTE pData[32]; // [rsp+40h] [rbp-59h] BYREF
  int *v15; // [rsp+60h] [rbp-39h]
  int v16; // [rsp+68h] [rbp-31h]
  int v17; // [rsp+6Ch] [rbp-2Dh]
  int *v18; // [rsp+70h] [rbp-29h]
  int v19; // [rsp+78h] [rbp-21h]
  int v20; // [rsp+7Ch] [rbp-1Dh]
  _BYTE v21[16]; // [rsp+80h] [rbp-19h] BYREF
  _BYTE v22[16]; // [rsp+90h] [rbp-9h] BYREF
  _DWORD *v23; // [rsp+A0h] [rbp+7h]
  int v24; // [rsp+A8h] [rbp+Fh]
  int v25; // [rsp+ACh] [rbp+13h]
  __int64 v26; // [rsp+B0h] [rbp+17h]
  _DWORD v27[2]; // [rsp+B8h] [rbp+1Fh] BYREF
  __int64 v28; // [rsp+C0h] [rbp+27h]
  int v29; // [rsp+C8h] [rbp+2Fh]
  int v30; // [rsp+CCh] [rbp+33h]
  __int64 v31; // [rsp+D0h] [rbp+37h]
  int v32; // [rsp+D8h] [rbp+3Fh]
  int v33; // [rsp+DCh] [rbp+43h]

  if ( (unsigned int)hProvider > 5 && (qword_1802D0100 & 0x20000) != 0 )
  {
    result = qword_1802D0108 & 0x20000;
    if ( (qword_1802D0108 & 0x20000) == qword_1802D0108 )
    {
      v2 = (LPCWSTR *)a1[1];
      v3 = **a1;
      v17 = 0;
      v20 = 0;
      v15 = &v12;
      v12 = v3;
      v18 = &v13;
      v16 = 4;
      v13 = 3;
      v19 = 4;
      TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v21, *v2);
      TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v22, **(LPCWSTR **)(v4 + 16));
      v6 = *(unsigned __int16 ***)(v5 + 32);
      v7 = **v6;
      v8 = **(_QWORD **)(v5 + 24);
      v25 = 0;
      v27[1] = 0;
      v23 = v27;
      v24 = 2;
      v26 = v8;
      v27[0] = v7;
      v9 = (__int64)*v6;
      v30 = 0;
      v33 = 0;
      v28 = v9;
      v31 = *(_QWORD *)(v5 + 40);
      v29 = 4;
      v32 = 4;
      return TlgWrite((TraceLoggingHProvider)&hProvider, &unk_180229FBC, v10, v11, 0xAu, (EVENT_DATA_DESCRIPTOR *)pData);
    }
  }
  return result;
}
