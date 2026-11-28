/*
 * XREFs of _lambda_055c4c3aa9ddee887a366e8b1a029c3f_::operator() @ 0x180047750
 * Callers:
 *     wil::details::lambda_call__lambda_055c4c3aa9ddee887a366e8b1a029c3f___::_lambda_call__lambda_055c4c3aa9ddee887a366e8b1a029c3f___ @ 0x1800476A0 (wil--details--lambda_call__lambda_055c4c3aa9ddee887a366e8b1a029c3f___--_lambda_call__lambda_055c.c)
 *     ?GetBinary@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@1PEAW4byte@gsl@@AEAK@Z @ 0x180047C2C (-GetBinary@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V-$basic_string_view@_WU-$char_t.c)
 * Callees:
 *     __security_check_cookie @ 0x18000B650 (__security_check_cookie.c)
 *     _TlgKeywordOn @ 0x180046C5C (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x180046C84 (_TlgWrite.c)
 */

void lambda_055c4c3aa9ddee887a366e8b1a029c3f_::operator()()
{
  const GUID *v0; // r9
  const GUID *v1; // r8
  int v2; // ecx
  __int64 *v3; // rax
  __int64 v4; // rdx
  __int64 v5; // rcx
  __int64 *v6; // rax
  __int64 v7; // rdx
  __int64 v8; // rcx
  __int64 *v9; // rax
  __int64 v10; // rcx
  int v11; // [rsp+30h] [rbp-D0h] BYREF
  int v12; // [rsp+34h] [rbp-CCh] BYREF
  _BYTE pData[32]; // [rsp+40h] [rbp-C0h] BYREF
  int *v14; // [rsp+60h] [rbp-A0h]
  int v15; // [rsp+68h] [rbp-98h]
  int v16; // [rsp+6Ch] [rbp-94h]
  int *v17; // [rsp+70h] [rbp-90h]
  int v18; // [rsp+78h] [rbp-88h]
  int v19; // [rsp+7Ch] [rbp-84h]
  _DWORD *v20; // [rsp+80h] [rbp-80h]
  int v21; // [rsp+88h] [rbp-78h]
  int v22; // [rsp+8Ch] [rbp-74h]
  __int64 v23; // [rsp+90h] [rbp-70h]
  _DWORD v24[2]; // [rsp+98h] [rbp-68h] BYREF
  _DWORD *v25; // [rsp+A0h] [rbp-60h]
  int v26; // [rsp+A8h] [rbp-58h]
  int v27; // [rsp+ACh] [rbp-54h]
  __int64 v28; // [rsp+B0h] [rbp-50h]
  _DWORD v29[2]; // [rsp+B8h] [rbp-48h] BYREF
  _DWORD *v30; // [rsp+C0h] [rbp-40h]
  int v31; // [rsp+C8h] [rbp-38h]
  int v32; // [rsp+CCh] [rbp-34h]
  __int64 v33; // [rsp+D0h] [rbp-30h]
  _DWORD v34[2]; // [rsp+D8h] [rbp-28h] BYREF
  const GUID *v35; // [rsp+E0h] [rbp-20h]
  int v36; // [rsp+E8h] [rbp-18h]
  int v37; // [rsp+ECh] [rbp-14h]
  __int64 v38; // [rsp+F0h] [rbp-10h]
  int v39; // [rsp+F8h] [rbp-8h]
  int v40; // [rsp+FCh] [rbp-4h]

  if ( hProvider > 5u )
  {
    if ( TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x20000uLL) )
    {
      v1 = *(const GUID **)&v0[2].Data1;
      v2 = **(_DWORD **)&v0->Data1;
      v16 = 0;
      v19 = 0;
      v14 = &v11;
      v17 = &v12;
      v3 = *(__int64 **)v0->Data4;
      v11 = v2;
      v15 = 4;
      v12 = 3;
      v18 = 4;
      v4 = v3[1];
      v5 = *v3;
      v22 = 0;
      v24[1] = 0;
      v20 = v24;
      v24[0] = 2 * v4;
      v6 = *(__int64 **)&v0[1].Data1;
      v21 = 2;
      v23 = v5;
      v7 = v6[1];
      v8 = *v6;
      v27 = 0;
      v29[1] = 0;
      v25 = v29;
      v29[0] = 2 * v7;
      v9 = *(__int64 **)v0[1].Data4;
      v26 = 2;
      v28 = v8;
      LODWORD(v7) = LOWORD(v1->Data1);
      v10 = *v9;
      v32 = 0;
      v34[1] = 0;
      v37 = 0;
      v40 = 0;
      v30 = v34;
      v38 = *(_QWORD *)v0[2].Data4;
      v31 = 2;
      v33 = v10;
      v34[0] = v7;
      v35 = v1;
      v36 = 4;
      v39 = 4;
      TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1802D8B5C, v1, v0, 0xCu, (EVENT_DATA_DESCRIPTOR *)pData);
    }
  }
}
