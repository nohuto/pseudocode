/*
 * XREFs of _lambda_bf582a09c1eabfa38410a7397e326560_::operator() @ 0x18007F7F0
 * Callers:
 *     wil::details::ScopeExitFn__lambda_bf582a09c1eabfa38410a7397e326560___::_ScopeExitFn__lambda_bf582a09c1eabfa38410a7397e326560___ @ 0x18007F6CC (wil--details--ScopeExitFn__lambda_bf582a09c1eabfa38410a7397e326560___--_ScopeExitFn__lambda_bf58.c)
 *     ?SetBinary@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@1V?$span@$$CBW4byte@gsl@@$0?0@gsl@@K@Z @ 0x180080554 (-SetBinary@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V-$basic_string_view@_WU-$char_t.c)
 * Callees:
 *     __security_check_cookie @ 0x18000B530 (__security_check_cookie.c)
 *     _TlgKeywordOn @ 0x180046A8C (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x180046AB4 (_TlgWrite.c)
 */

void lambda_bf582a09c1eabfa38410a7397e326560_::operator()()
{
  const GUID *v0; // r9
  int v1; // ecx
  __int64 *v2; // rax
  __int64 v3; // rdx
  __int64 v4; // rcx
  __int64 *v5; // rax
  __int64 v6; // rdx
  __int64 v7; // rcx
  __int64 *v8; // rdx
  __int64 v9; // rax
  __int64 v10; // rcx
  __int64 v11; // rax
  int v12; // [rsp+30h] [rbp-D0h] BYREF
  int v13; // [rsp+34h] [rbp-CCh] BYREF
  int v14; // [rsp+38h] [rbp-C8h] BYREF
  _BYTE pData[32]; // [rsp+40h] [rbp-C0h] BYREF
  int *v16; // [rsp+60h] [rbp-A0h]
  int v17; // [rsp+68h] [rbp-98h]
  int v18; // [rsp+6Ch] [rbp-94h]
  int *v19; // [rsp+70h] [rbp-90h]
  int v20; // [rsp+78h] [rbp-88h]
  int v21; // [rsp+7Ch] [rbp-84h]
  _DWORD *v22; // [rsp+80h] [rbp-80h]
  int v23; // [rsp+88h] [rbp-78h]
  int v24; // [rsp+8Ch] [rbp-74h]
  __int64 v25; // [rsp+90h] [rbp-70h]
  _DWORD v26[2]; // [rsp+98h] [rbp-68h] BYREF
  _DWORD *v27; // [rsp+A0h] [rbp-60h]
  int v28; // [rsp+A8h] [rbp-58h]
  int v29; // [rsp+ACh] [rbp-54h]
  __int64 v30; // [rsp+B0h] [rbp-50h]
  _DWORD v31[2]; // [rsp+B8h] [rbp-48h] BYREF
  GUID *p_pActivityId; // [rsp+C0h] [rbp-40h]
  int v33; // [rsp+C8h] [rbp-38h]
  int v34; // [rsp+CCh] [rbp-34h]
  __int64 v35; // [rsp+D0h] [rbp-30h]
  GUID pActivityId; // [rsp+D8h] [rbp-28h] BYREF
  int v37; // [rsp+E8h] [rbp-18h]
  int v38; // [rsp+ECh] [rbp-14h]
  __int64 v39; // [rsp+F0h] [rbp-10h]
  int v40; // [rsp+F8h] [rbp-8h]
  int v41; // [rsp+FCh] [rbp-4h]

  if ( hProvider > 5u )
  {
    if ( TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x20000uLL) )
    {
      v1 = **(_DWORD **)&v0->Data1;
      v18 = 0;
      v21 = 0;
      v16 = &v12;
      v19 = &v13;
      v2 = *(__int64 **)v0->Data4;
      v12 = v1;
      v17 = 4;
      v13 = 3;
      v20 = 4;
      v3 = v2[1];
      v4 = *v2;
      v24 = 0;
      v26[1] = 0;
      v22 = v26;
      v26[0] = 2 * v3;
      v5 = *(__int64 **)&v0[1].Data1;
      v23 = 2;
      v25 = v4;
      v6 = v5[1];
      v7 = *v5;
      v29 = 0;
      v31[1] = 0;
      v27 = v31;
      LODWORD(v5) = 2 * v6;
      v8 = *(__int64 **)v0[1].Data4;
      v31[0] = (_DWORD)v5;
      v28 = 2;
      v30 = v7;
      v9 = v8[1];
      v10 = *v8;
      v34 = 0;
      *(_DWORD *)&pActivityId.Data2 = 0;
      v35 = v9;
      pActivityId.Data1 = (unsigned __int16)v10;
      p_pActivityId = &pActivityId;
      v33 = 2;
      v11 = *v8;
      v38 = 0;
      v41 = 0;
      v14 = v11;
      *(_QWORD *)pActivityId.Data4 = &v14;
      v39 = *(_QWORD *)&v0[2].Data1;
      v37 = 4;
      v40 = 4;
      TlgWrite(
        (TraceLoggingHProvider)&hProvider,
        &unk_1802ABF0D,
        &pActivityId,
        v0,
        0xCu,
        (EVENT_DATA_DESCRIPTOR *)pData);
    }
  }
}
