/*
 * XREFs of ?SnapFillType_@CSnapComponentTelemetry@@QEBAXW4SnapRegion@@PEBGPEAUHWND__@@W4SnapFillType@SnapComponentTelemetry@@W4FillRule@SnapLayoutHelpers@@4W4Edge@7@5@Z @ 0x180336C8C
 * Callers:
 *     ??$SnapFillType@AEAW4SnapRegion@@PEBGPEAUHWND__@@W40SnapComponentTelemetry@@AEBW4FillRule@SnapLayoutHelpers@@AEBW445@AEBW4Edge@5@AEBW465@@CSnapComponentTelemetry@@SAXAEAW4SnapRegion@@$$QEAPEBG$$QEAPEAUHWND__@@$$QEAW4SnapFillType@SnapComponentTelemetry@@AEBW4FillRule@SnapLayoutHelpers@@4AEBW4Edge@6@5@Z @ 0x180334F2C (--$SnapFillType@AEAW4SnapRegion@@PEBGPEAUHWND__@@W40SnapComponentTelemetry@@AEBW4FillRule@SnapLa.c)
 * Callees:
 *     _TlgCreateWsz @ 0x180020558 (_TlgCreateWsz.c)
 *     _TlgKeywordOn @ 0x180020DD4 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x180020ECC (_TlgWrite.c)
 *     ?get@?$static_lazy@VWindowManagementLogging@@@details@wil@@QEAAPEAVWindowManagementLogging@@P6AXXZ@Z @ 0x1800423CC (-get@-$static_lazy@VWindowManagementLogging@@@details@wil@@QEAAPEAVWindowManagementLogging@@P6AX.c)
 *     __security_check_cookie @ 0x180057920 (__security_check_cookie.c)
 *     ?CensorAppID@SQM@@YAPEBGPEBG@Z @ 0x180065C18 (-CensorAppID@SQM@@YAPEBGPEBG@Z.c)
 *     _lambda_f79d5b8d2c405e687024ad1f66b4c06d_::operator_void_(__cdecl_)(void) @ 0x180129248 (_lambda_f79d5b8d2c405e687024ad1f66b4c06d_--operator_void_(__cdecl_)(void).c)
 *     ?GetTelemetrySnapRegion@CSnapComponentTelemetry@@SA?AW4SnapRegion@SnapComponentTelemetry@@W42@@Z @ 0x180335D3C (-GetTelemetrySnapRegion@CSnapComponentTelemetry@@SA-AW4SnapRegion@SnapComponentTelemetry@@W42@@Z.c)
 */

char __fastcall CSnapComponentTelemetry::SnapFillType_(
        __int64 a1,
        int a2,
        const WCHAR *a3,
        int a4,
        int a5,
        int a6,
        int a7,
        int a8,
        int a9)
{
  void (__cdecl *v12)(); // rax
  __int64 v13; // rcx
  _QWORD *v14; // rax
  const struct _TlgProvider_t *v15; // rbx
  const unsigned __int16 *v16; // rdx
  const WCHAR *v17; // rax
  int TelemetrySnapRegion; // [rsp+30h] [rbp-B1h] BYREF
  int v20; // [rsp+34h] [rbp-ADh] BYREF
  int v21; // [rsp+38h] [rbp-A9h] BYREF
  int v22; // [rsp+3Ch] [rbp-A5h] BYREF
  int v23; // [rsp+40h] [rbp-A1h] BYREF
  int v24; // [rsp+44h] [rbp-9Dh] BYREF
  int v25; // [rsp+48h] [rbp-99h] BYREF
  _BYTE pData[32]; // [rsp+50h] [rbp-91h] BYREF
  int *p_TelemetrySnapRegion; // [rsp+70h] [rbp-71h]
  int v28; // [rsp+78h] [rbp-69h]
  int v29; // [rsp+7Ch] [rbp-65h]
  _BYTE v30[16]; // [rsp+80h] [rbp-61h] BYREF
  int *v31; // [rsp+90h] [rbp-51h]
  int v32; // [rsp+98h] [rbp-49h]
  int v33; // [rsp+9Ch] [rbp-45h]
  int *v34; // [rsp+A0h] [rbp-41h]
  int v35; // [rsp+A8h] [rbp-39h]
  int v36; // [rsp+ACh] [rbp-35h]
  int *v37; // [rsp+B0h] [rbp-31h]
  int v38; // [rsp+B8h] [rbp-29h]
  int v39; // [rsp+BCh] [rbp-25h]
  int *v40; // [rsp+C0h] [rbp-21h]
  int v41; // [rsp+C8h] [rbp-19h]
  int v42; // [rsp+CCh] [rbp-15h]
  int *v43; // [rsp+D0h] [rbp-11h]
  int v44; // [rsp+D8h] [rbp-9h]
  int v45; // [rsp+DCh] [rbp-5h]
  int *v46; // [rsp+E0h] [rbp-1h]
  int v47; // [rsp+E8h] [rbp+7h]
  int v48; // [rsp+ECh] [rbp+Bh]

  v12 = lambda_f79d5b8d2c405e687024ad1f66b4c06d_::operator_void____cdecl___void_();
  v14 = wil::details::static_lazy<WindowManagementLogging>::get(v13, v12);
  v15 = (const struct _TlgProvider_t *)v14[1];
  if ( *(_DWORD *)v15 > 5u )
  {
    LOBYTE(v14) = TlgKeywordOn((TraceLoggingHProvider)v14[1], 0x200000000000uLL);
    if ( (_BYTE)v14 )
    {
      v29 = 0;
      TelemetrySnapRegion = CSnapComponentTelemetry::GetTelemetrySnapRegion(a2);
      v28 = 4;
      p_TelemetrySnapRegion = &TelemetrySnapRegion;
      v17 = (const WCHAR *)SQM::CensorAppID(a3, v16);
      TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v30, v17);
      v33 = 0;
      v36 = 0;
      v39 = 0;
      v42 = 0;
      v45 = 0;
      v48 = 0;
      v31 = &v20;
      v21 = a5;
      v34 = &v21;
      v22 = a6;
      v37 = &v22;
      v23 = a7;
      v40 = &v23;
      v24 = a8;
      v43 = &v24;
      v25 = a9;
      v46 = &v25;
      v20 = a4;
      v32 = 4;
      v35 = 4;
      v38 = 4;
      v41 = 4;
      v44 = 4;
      v47 = 4;
      LOBYTE(v14) = TlgWrite(v15, &unk_18049E164, 0LL, 0LL, 0xAu, (EVENT_DATA_DESCRIPTOR *)pData);
    }
  }
  return (char)v14;
}
