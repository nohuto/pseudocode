/*
 * XREFs of ?LogEscalationReasonTrigger@IActionDef@Diagnostics@Microsoft@@SAXPEBVITriggerInst@23@@Z @ 0x1801093C8
 * Callers:
 *     ?GenerateTraceSnapEvent@IActionDef@Diagnostics@Microsoft@@KAJAEBVScenarioInst@23@@Z @ 0x180108FB0 (-GenerateTraceSnapEvent@IActionDef@Diagnostics@Microsoft@@KAJAEBVScenarioInst@23@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x18000B150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18001D9F0 (_guard_dispatch_icall_nop.c)
 *     _TlgWrite @ 0x180038CC4 (_TlgWrite.c)
 *     TraceLoggingProviderEnabled @ 0x18004438C (TraceLoggingProviderEnabled.c)
 */

void __fastcall Microsoft::Diagnostics::IActionDef::LogEscalationReasonTrigger(
        const struct Microsoft::Diagnostics::ITriggerInst *a1)
{
  __int64 v2; // rax
  __int64 v3; // rax
  LPCGUID v4; // r8
  LPCGUID v5; // r9
  _BYTE v6[4]; // [rsp+30h] [rbp-39h] BYREF
  int v7; // [rsp+34h] [rbp-35h] BYREF
  int v8; // [rsp+38h] [rbp-31h] BYREF
  __int64 v9; // [rsp+40h] [rbp-29h] BYREF
  _BYTE pData[32]; // [rsp+50h] [rbp-19h] BYREF
  __int64 v11; // [rsp+70h] [rbp+7h]
  int v12; // [rsp+78h] [rbp+Fh]
  int v13; // [rsp+7Ch] [rbp+13h]
  __int64 *v14; // [rsp+80h] [rbp+17h]
  int v15; // [rsp+88h] [rbp+1Fh]
  int v16; // [rsp+8Ch] [rbp+23h]
  int *v17; // [rsp+90h] [rbp+27h]
  int v18; // [rsp+98h] [rbp+2Fh]
  int v19; // [rsp+9Ch] [rbp+33h]
  int *v20; // [rsp+A0h] [rbp+37h]
  int v21; // [rsp+A8h] [rbp+3Fh]
  int v22; // [rsp+ACh] [rbp+43h]

  if ( TraceLoggingProviderEnabled((TraceLoggingHProvider)&hProvider, 0, 0x20044uLL) )
  {
    if ( a1 )
    {
      v2 = (*(__int64 (__fastcall **)(const struct Microsoft::Diagnostics::ITriggerInst *))(*(_QWORD *)a1 + 40LL))(a1);
      if ( !*(_BYTE *)(*(__int64 (__fastcall **)(__int64, _BYTE *))(*(_QWORD *)v2 + 32LL))(v2, v6)
        && (unsigned int)hProvider > 4
        && (qword_1802D0100 & 0x20044) != 0
        && (qword_1802D0108 & 0x20044) == qword_1802D0108 )
      {
        v3 = (*(__int64 (__fastcall **)(const struct Microsoft::Diagnostics::ITriggerInst *))(*(_QWORD *)a1 + 56LL))(a1);
        v13 = 0;
        v16 = 0;
        v19 = 0;
        v22 = 0;
        v11 = v3;
        v9 = *((_QWORD *)a1 + 4);
        v14 = &v9;
        v7 = *((_DWORD *)a1 + 156);
        v17 = &v7;
        v8 = *((_DWORD *)a1 + 157);
        v20 = &v8;
        v12 = 16;
        v15 = 8;
        v18 = 4;
        v21 = 4;
        TlgWrite((TraceLoggingHProvider)&hProvider, &unk_180232807, v4, v5, 6u, (EVENT_DATA_DESCRIPTOR *)pData);
      }
    }
  }
}
