/*
 * XREFs of _lambda_d3515587b196802abcb82fe4cc048cbb_::operator() @ 0x180264744
 * Callers:
 *     wil::details::lambda_call__lambda_d3515587b196802abcb82fe4cc048cbb___::_lambda_call__lambda_d3515587b196802abcb82fe4cc048cbb___ @ 0x1802645DC (wil--details--lambda_call__lambda_d3515587b196802abcb82fe4cc048cbb___--_lambda_call__lambda_d351.c)
 *     ?SetValueRaw@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@1V?$span@$$CBW4byte@gsl@@$0?0@gsl@@KK@Z @ 0x1802660C8 (-SetValueRaw@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V-$basic_string_view@_WU-$char.c)
 * Callees:
 *     __security_check_cookie @ 0x18000B450 (__security_check_cookie.c)
 *     _TlgKeywordOn @ 0x18003C88C (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x18003C8B4 (_TlgWrite.c)
 */

void lambda_d3515587b196802abcb82fe4cc048cbb_::operator()()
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
  _BYTE pData[32]; // [rsp+40h] [rbp-C0h] BYREF
  int *v15; // [rsp+60h] [rbp-A0h]
  int v16; // [rsp+68h] [rbp-98h]
  int v17; // [rsp+6Ch] [rbp-94h]
  __int64 v18; // [rsp+70h] [rbp-90h]
  int v19; // [rsp+78h] [rbp-88h]
  int v20; // [rsp+7Ch] [rbp-84h]
  _DWORD *v21; // [rsp+80h] [rbp-80h]
  int v22; // [rsp+88h] [rbp-78h]
  int v23; // [rsp+8Ch] [rbp-74h]
  __int64 v24; // [rsp+90h] [rbp-70h]
  _DWORD v25[2]; // [rsp+98h] [rbp-68h] BYREF
  _DWORD *v26; // [rsp+A0h] [rbp-60h]
  int v27; // [rsp+A8h] [rbp-58h]
  int v28; // [rsp+ACh] [rbp-54h]
  __int64 v29; // [rsp+B0h] [rbp-50h]
  _DWORD v30[2]; // [rsp+B8h] [rbp-48h] BYREF
  GUID *p_pActivityId; // [rsp+C0h] [rbp-40h]
  int v32; // [rsp+C8h] [rbp-38h]
  int v33; // [rsp+CCh] [rbp-34h]
  __int64 v34; // [rsp+D0h] [rbp-30h]
  GUID pActivityId; // [rsp+D8h] [rbp-28h] BYREF
  int v36; // [rsp+E8h] [rbp-18h]
  int v37; // [rsp+ECh] [rbp-14h]
  __int64 v38; // [rsp+F0h] [rbp-10h]
  int v39; // [rsp+F8h] [rbp-8h]
  int v40; // [rsp+FCh] [rbp-4h]

  if ( hProvider > 5u )
  {
    if ( TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x20000uLL) )
    {
      v1 = **(_DWORD **)&v0->Data1;
      v17 = 0;
      v20 = 0;
      v15 = &v12;
      v18 = *(_QWORD *)v0->Data4;
      v2 = *(__int64 **)&v0[1].Data1;
      v12 = v1;
      v16 = 4;
      v19 = 4;
      v3 = v2[1];
      v4 = *v2;
      v23 = 0;
      v25[1] = 0;
      v21 = v25;
      v25[0] = 2 * v3;
      v5 = *(__int64 **)v0[1].Data4;
      v22 = 2;
      v24 = v4;
      v6 = v5[1];
      v7 = *v5;
      v28 = 0;
      v30[1] = 0;
      v26 = v30;
      LODWORD(v5) = 2 * v6;
      v8 = *(__int64 **)&v0[2].Data1;
      v30[0] = (_DWORD)v5;
      v27 = 2;
      v29 = v7;
      v9 = v8[1];
      v10 = *v8;
      v33 = 0;
      *(_DWORD *)&pActivityId.Data2 = 0;
      v34 = v9;
      pActivityId.Data1 = (unsigned __int16)v10;
      p_pActivityId = &pActivityId;
      v32 = 2;
      v11 = *v8;
      v37 = 0;
      v40 = 0;
      v13 = v11;
      *(_QWORD *)pActivityId.Data4 = &v13;
      v38 = *(_QWORD *)v0[2].Data4;
      v36 = 4;
      v39 = 4;
      TlgWrite(
        (TraceLoggingHProvider)&hProvider,
        &unk_1802D3495,
        &pActivityId,
        v0,
        0xCu,
        (EVENT_DATA_DESCRIPTOR *)pData);
    }
  }
}
