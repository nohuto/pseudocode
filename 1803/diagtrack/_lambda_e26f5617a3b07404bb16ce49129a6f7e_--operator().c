/*
 * XREFs of _lambda_e26f5617a3b07404bb16ce49129a6f7e_::operator() @ 0x18004D170
 * Callers:
 *     wil::details::ScopeExitFn__lambda_e26f5617a3b07404bb16ce49129a6f7e___::_ScopeExitFn__lambda_e26f5617a3b07404bb16ce49129a6f7e___ @ 0x18004C88C (wil--details--ScopeExitFn__lambda_e26f5617a3b07404bb16ce49129a6f7e___--_ScopeExitFn__lambda_e26f.c)
 *     ?GetQword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@PEBG1AEA_K@Z @ 0x18004E654 (-GetQword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@PEBG1AEA_K@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x18000B150 (__security_check_cookie.c)
 *     _TlgCreateWsz @ 0x180038C88 (_TlgCreateWsz.c)
 *     _TlgWrite @ 0x180038CC4 (_TlgWrite.c)
 */

TLG_STATUS __fastcall lambda_e26f5617a3b07404bb16ce49129a6f7e_::operator()(int **a1)
{
  TLG_STATUS result; // eax
  LPCWSTR *v2; // rdx
  int v3; // ecx
  __int64 v4; // r10
  __int64 v5; // r10
  __int64 v6; // rax
  LPCGUID v7; // r8
  LPCGUID v8; // r9
  int v9; // [rsp+30h] [rbp-49h] BYREF
  int v10; // [rsp+34h] [rbp-45h] BYREF
  _BYTE pData[32]; // [rsp+40h] [rbp-39h] BYREF
  int *v12; // [rsp+60h] [rbp-19h]
  __int64 v13; // [rsp+68h] [rbp-11h]
  int *v14; // [rsp+70h] [rbp-9h]
  __int64 v15; // [rsp+78h] [rbp-1h]
  _BYTE v16[16]; // [rsp+80h] [rbp+7h] BYREF
  _BYTE v17[16]; // [rsp+90h] [rbp+17h] BYREF
  __int64 v18; // [rsp+A0h] [rbp+27h]
  __int64 v19; // [rsp+A8h] [rbp+2Fh]
  __int64 v20; // [rsp+B0h] [rbp+37h]
  __int64 v21; // [rsp+B8h] [rbp+3Fh]

  if ( (unsigned int)hProvider > 5 && (qword_1802D0100 & 0x20000) != 0 )
  {
    result = qword_1802D0108 & 0x20000;
    if ( (qword_1802D0108 & 0x20000) == qword_1802D0108 )
    {
      v2 = (LPCWSTR *)a1[1];
      v3 = **a1;
      v12 = &v9;
      v9 = v3;
      v14 = &v10;
      v13 = 4LL;
      v10 = 4;
      v15 = 4LL;
      TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v16, *v2);
      TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v17, **(LPCWSTR **)(v4 + 16));
      v6 = *(_QWORD *)(v5 + 32);
      v18 = *(_QWORD *)(v5 + 24);
      v19 = 8LL;
      v20 = v6;
      v21 = 4LL;
      return TlgWrite((TraceLoggingHProvider)&hProvider, &unk_18022AABF, v7, v8, 8u, (EVENT_DATA_DESCRIPTOR *)pData);
    }
  }
  return result;
}
