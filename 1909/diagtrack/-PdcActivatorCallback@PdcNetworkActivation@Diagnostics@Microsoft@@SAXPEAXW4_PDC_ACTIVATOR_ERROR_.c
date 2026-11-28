/*
 * XREFs of ?PdcActivatorCallback@PdcNetworkActivation@Diagnostics@Microsoft@@SAXPEAXW4_PDC_ACTIVATOR_ERROR_DETAIL@@00@Z @ 0x1800C7540
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x18000B650 (__security_check_cookie.c)
 *     ?Log_Hr@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z @ 0x1800438BC (-Log_Hr@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z.c)
 *     _TlgKeywordOn @ 0x180046C5C (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x180046C84 (_TlgWrite.c)
 *     ?Deactivate@PdcNetworkActivation@Diagnostics@Microsoft@@QEAAXW4_PDC_ACTIVATOR_ERROR_DETAIL@@@Z @ 0x1800C70AC (-Deactivate@PdcNetworkActivation@Diagnostics@Microsoft@@QEAAXW4_PDC_ACTIVATOR_ERROR_DETAIL@@@Z.c)
 */

void __fastcall Microsoft::Diagnostics::PdcNetworkActivation::PdcActivatorCallback(
        __int64 a1,
        int a2,
        __int64 a3,
        __int64 a4)
{
  _QWORD *v6; // r9
  _QWORD *v7; // rax
  __int64 v8; // rcx
  ULONGLONG v9; // rax
  LPCGUID v10; // r8
  LPCGUID v11; // r9
  int v12; // [rsp+30h] [rbp-59h] BYREF
  __int64 v13; // [rsp+38h] [rbp-51h] BYREF
  ULONGLONG v14; // [rsp+40h] [rbp-49h] BYREF
  __int64 v15; // [rsp+48h] [rbp-41h] BYREF
  char pData[32]; // [rsp+50h] [rbp-39h] BYREF
  _DWORD *v17; // [rsp+70h] [rbp-19h]
  int v18; // [rsp+78h] [rbp-11h]
  int v19; // [rsp+7Ch] [rbp-Dh]
  _QWORD *v20; // [rsp+80h] [rbp-9h]
  _DWORD v21[2]; // [rsp+88h] [rbp-1h] BYREF
  __int64 *v22; // [rsp+90h] [rbp+7h]
  int v23; // [rsp+98h] [rbp+Fh]
  int v24; // [rsp+9Ch] [rbp+13h]
  ULONGLONG *v25; // [rsp+A0h] [rbp+17h]
  int v26; // [rsp+A8h] [rbp+1Fh]
  int v27; // [rsp+ACh] [rbp+23h]
  __int64 *v28; // [rsp+B0h] [rbp+27h]
  int v29; // [rsp+B8h] [rbp+2Fh]
  int v30; // [rsp+BCh] [rbp+33h]
  int *v31; // [rsp+C0h] [rbp+37h]
  int v32; // [rsp+C8h] [rbp+3Fh]
  int v33; // [rsp+CCh] [rbp+43h]
  wil::details::in1diag3 *retaddr; // [rsp+E8h] [rbp+5Fh]

  if ( a4 )
  {
    if ( hProvider > 4u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x1200uLL) )
    {
      v7 = v6 + 7;
      v8 = v6[9];
      if ( v6[10] >= 8uLL )
        v7 = (_QWORD *)*v7;
      v19 = 0;
      v21[1] = 0;
      v24 = 0;
      v20 = v7;
      v21[0] = 2 * v8;
      v13 = v6[11];
      v22 = &v13;
      v17 = v21;
      v18 = 2;
      v23 = 8;
      v9 = GetTickCount64() - *(_QWORD *)(a4 + 88);
      v27 = 0;
      v30 = 0;
      v33 = 0;
      v14 = v9;
      v25 = &v14;
      v15 = *(_QWORD *)(a4 + 96);
      v28 = &v15;
      v31 = &v12;
      v26 = 8;
      v29 = 8;
      v12 = a2;
      v32 = 4;
      TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1802DD8D2, v10, v11, 8u, (EVENT_DATA_DESCRIPTOR *)pData);
    }
    if ( a2 == 101 || a2 >= 200 )
      Microsoft::Diagnostics::PdcNetworkActivation::Deactivate(a4, a2);
  }
  else
  {
    wil::details::in1diag3::Log_Hr(
      retaddr,
      214LL,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\pdcnetworkactivity.cpp",
      (const char *)0x80070057LL);
  }
}
