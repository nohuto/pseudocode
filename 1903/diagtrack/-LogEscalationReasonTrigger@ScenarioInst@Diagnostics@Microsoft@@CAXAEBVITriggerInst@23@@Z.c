/*
 * XREFs of ?LogEscalationReasonTrigger@ScenarioInst@Diagnostics@Microsoft@@CAXAEBVITriggerInst@23@@Z @ 0x1801254B4
 * Callers:
 *     ?GenerateTraceSnapEvent@ScenarioInst@Diagnostics@Microsoft@@QEBAJXZ @ 0x1801241EC (-GenerateTraceSnapEvent@ScenarioInst@Diagnostics@Microsoft@@QEBAJXZ.c)
 * Callees:
 *     __security_check_cookie @ 0x18000B450 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180023B60 (_guard_dispatch_icall_nop.c)
 *     _TlgKeywordOn @ 0x18003C88C (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x18003C8B4 (_TlgWrite.c)
 *     TraceLoggingProviderEnabled @ 0x180046978 (TraceLoggingProviderEnabled.c)
 */

void __fastcall Microsoft::Diagnostics::ScenarioInst::LogEscalationReasonTrigger(
        const struct Microsoft::Diagnostics::ITriggerInst *a1)
{
  __int64 v2; // rax
  LPCGUID v3; // r8
  LPCGUID v4; // r9
  int v5; // [rsp+30h] [rbp-29h] BYREF
  int v6; // [rsp+34h] [rbp-25h] BYREF
  __int64 v7; // [rsp+38h] [rbp-21h] BYREF
  _BYTE pData[32]; // [rsp+40h] [rbp-19h] BYREF
  __int64 v9; // [rsp+60h] [rbp+7h]
  int v10; // [rsp+68h] [rbp+Fh]
  int v11; // [rsp+6Ch] [rbp+13h]
  __int64 *v12; // [rsp+70h] [rbp+17h]
  int v13; // [rsp+78h] [rbp+1Fh]
  int v14; // [rsp+7Ch] [rbp+23h]
  int *v15; // [rsp+80h] [rbp+27h]
  int v16; // [rsp+88h] [rbp+2Fh]
  int v17; // [rsp+8Ch] [rbp+33h]
  int *v18; // [rsp+90h] [rbp+37h]
  int v19; // [rsp+98h] [rbp+3Fh]
  int v20; // [rsp+9Ch] [rbp+43h]

  if ( TraceLoggingProviderEnabled((TraceLoggingHProvider)&hProvider, 0, 0x20044uLL)
    && !*(_BYTE *)((*(__int64 (__fastcall **)(const struct Microsoft::Diagnostics::ITriggerInst *))(*(_QWORD *)a1 + 48LL))(a1)
                 + 48)
    && hProvider > 4u )
  {
    if ( TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x20044uLL) )
    {
      v2 = (*(__int64 (__fastcall **)(const struct Microsoft::Diagnostics::ITriggerInst *))(*(_QWORD *)a1 + 16LL))(a1);
      v11 = 0;
      v14 = 0;
      v17 = 0;
      v20 = 0;
      v9 = v2;
      v7 = *((_QWORD *)a1 + 32);
      v12 = &v7;
      v5 = *((_DWORD *)a1 + 228);
      v15 = &v5;
      v6 = *((_DWORD *)a1 + 229);
      v18 = &v6;
      v10 = 16;
      v13 = 8;
      v16 = 4;
      v19 = 4;
      TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1802DB199, v3, v4, 6u, (EVENT_DATA_DESCRIPTOR *)pData);
    }
  }
}
