/*
 * XREFs of _lambda_9b900aa8f607a28761f8a9ac96ef8751_::operator() @ 0x18004CDB4
 * Callers:
 *     wil::details::ScopeExitFn__lambda_9b900aa8f607a28761f8a9ac96ef8751___::_ScopeExitFn__lambda_9b900aa8f607a28761f8a9ac96ef8751___ @ 0x18004C874 (wil--details--ScopeExitFn__lambda_9b900aa8f607a28761f8a9ac96ef8751___--_ScopeExitFn__lambda_9b90.c)
 *     ?SetString@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@PEBG1AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@K@Z @ 0x18004FDC0 (-SetString@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@PEBG1AEBV-$basic_string@GU-$char.c)
 * Callees:
 *     __security_check_cookie @ 0x18000B150 (__security_check_cookie.c)
 *     _TlgCreateWsz @ 0x180038C88 (_TlgCreateWsz.c)
 *     _TlgWrite @ 0x180038CC4 (_TlgWrite.c)
 */

TLG_STATUS __fastcall lambda_9b900aa8f607a28761f8a9ac96ef8751_::operator()(int **a1)
{
  TLG_STATUS result; // eax
  LPCWSTR *v2; // rdx
  int v3; // ecx
  __int64 v4; // r10
  __int64 v5; // r10
  const WCHAR *v6; // rdx
  __int64 v7; // r10
  __int64 v8; // rcx
  int v9; // r11d
  LPCGUID v10; // r8
  LPCGUID v11; // r9
  int v12; // [rsp+30h] [rbp-49h] BYREF
  int v13; // [rsp+34h] [rbp-45h] BYREF
  _BYTE pData[32]; // [rsp+40h] [rbp-39h] BYREF
  int *v15; // [rsp+60h] [rbp-19h]
  int v16; // [rsp+68h] [rbp-11h]
  int v17; // [rsp+6Ch] [rbp-Dh]
  int *v18; // [rsp+70h] [rbp-9h]
  int v19; // [rsp+78h] [rbp-1h]
  int v20; // [rsp+7Ch] [rbp+3h]
  _BYTE v21[16]; // [rsp+80h] [rbp+7h] BYREF
  _BYTE v22[16]; // [rsp+90h] [rbp+17h] BYREF
  _BYTE v23[16]; // [rsp+A0h] [rbp+27h] BYREF
  __int64 v24; // [rsp+B0h] [rbp+37h]
  int v25; // [rsp+B8h] [rbp+3Fh]
  int v26; // [rsp+BCh] [rbp+43h]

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
      v13 = 1;
      v19 = 4;
      TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v21, *v2);
      TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v22, **(LPCWSTR **)(v4 + 16));
      v6 = *(const WCHAR **)(v5 + 24);
      if ( *((_QWORD *)v6 + 3) >= 8uLL )
        v6 = *(const WCHAR **)v6;
      TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v23, v6);
      v8 = *(_QWORD *)(v7 + 32);
      v26 = 0;
      v24 = v8;
      v25 = v9;
      return TlgWrite((TraceLoggingHProvider)&hProvider, &unk_18022AA67, v10, v11, 8u, (EVENT_DATA_DESCRIPTOR *)pData);
    }
  }
  return result;
}
