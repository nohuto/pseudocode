/*
 * XREFs of _lambda_234f07df0da295a6c1b4ab67fe784d50_::operator() @ 0x180069280
 * Callers:
 *     wil::details::ScopeExitFn__lambda_234f07df0da295a6c1b4ab67fe784d50___::_ScopeExitFn__lambda_234f07df0da295a6c1b4ab67fe784d50___ @ 0x180069224 (wil--details--ScopeExitFn__lambda_234f07df0da295a6c1b4ab67fe784d50___--_ScopeExitFn__lambda_234f.c)
 *     ?SetBinary@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@PEBG1PEAEKK@Z @ 0x180069E5C (-SetBinary@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@PEBG1PEAEKK@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x18000B150 (__security_check_cookie.c)
 *     _TlgCreateWsz @ 0x180038C88 (_TlgCreateWsz.c)
 *     _TlgWrite @ 0x180038CC4 (_TlgWrite.c)
 */

TLG_STATUS __fastcall lambda_234f07df0da295a6c1b4ab67fe784d50_::operator()(int **a1)
{
  TLG_STATUS result; // eax
  LPCWSTR *v2; // rdx
  int v3; // ecx
  __int64 v4; // r11
  __int64 v5; // r11
  unsigned __int16 *v6; // r10
  __int64 v7; // rcx
  int v8; // edx
  LPCGUID v9; // r8
  LPCGUID v10; // r9
  int v11; // [rsp+30h] [rbp-69h] BYREF
  int v12; // [rsp+34h] [rbp-65h] BYREF
  _BYTE pData[32]; // [rsp+40h] [rbp-59h] BYREF
  int *v14; // [rsp+60h] [rbp-39h]
  int v15; // [rsp+68h] [rbp-31h]
  int v16; // [rsp+6Ch] [rbp-2Dh]
  int *v17; // [rsp+70h] [rbp-29h]
  int v18; // [rsp+78h] [rbp-21h]
  int v19; // [rsp+7Ch] [rbp-1Dh]
  _BYTE v20[16]; // [rsp+80h] [rbp-19h] BYREF
  _BYTE v21[16]; // [rsp+90h] [rbp-9h] BYREF
  _DWORD *v22; // [rsp+A0h] [rbp+7h]
  int v23; // [rsp+A8h] [rbp+Fh]
  int v24; // [rsp+ACh] [rbp+13h]
  __int64 v25; // [rsp+B0h] [rbp+17h]
  _DWORD v26[2]; // [rsp+B8h] [rbp+1Fh] BYREF
  unsigned __int16 *v27; // [rsp+C0h] [rbp+27h]
  int v28; // [rsp+C8h] [rbp+2Fh]
  int v29; // [rsp+CCh] [rbp+33h]
  __int64 v30; // [rsp+D0h] [rbp+37h]
  int v31; // [rsp+D8h] [rbp+3Fh]
  int v32; // [rsp+DCh] [rbp+43h]

  if ( (unsigned int)hProvider > 5 && (qword_1802D0100 & 0x20000) != 0 )
  {
    result = qword_1802D0108 & 0x20000;
    if ( (qword_1802D0108 & 0x20000) == qword_1802D0108 )
    {
      v2 = (LPCWSTR *)a1[1];
      v3 = **a1;
      v16 = 0;
      v19 = 0;
      v14 = &v11;
      v11 = v3;
      v17 = &v12;
      v15 = 4;
      v12 = 3;
      v18 = 4;
      TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v20, *v2);
      TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v21, **(LPCWSTR **)(v4 + 16));
      v6 = *(unsigned __int16 **)(v5 + 32);
      v7 = **(_QWORD **)(v5 + 24);
      v8 = *v6;
      v24 = 0;
      v26[1] = 0;
      v29 = 0;
      v32 = 0;
      v22 = v26;
      v30 = *(_QWORD *)(v5 + 40);
      v23 = 2;
      v25 = v7;
      v26[0] = v8;
      v27 = v6;
      v28 = 4;
      v31 = 4;
      return TlgWrite((TraceLoggingHProvider)&hProvider, &unk_18022B5BA, v9, v10, 0xAu, (EVENT_DATA_DESCRIPTOR *)pData);
    }
  }
  return result;
}
