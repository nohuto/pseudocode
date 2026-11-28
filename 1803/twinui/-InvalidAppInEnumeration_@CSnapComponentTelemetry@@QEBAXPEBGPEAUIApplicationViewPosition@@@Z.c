/*
 * XREFs of ?InvalidAppInEnumeration_@CSnapComponentTelemetry@@QEBAXPEBGPEAUIApplicationViewPosition@@@Z @ 0x18033E7C4
 * Callers:
 *     ??$InvalidAppInEnumeration@AEAV?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@PEAUIApplicationViewPosition@@@CSnapComponentTelemetry@@SAXAEAV?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@$$QEAPEAUIApplicationViewPosition@@@Z @ 0x18033E5C4 (--$InvalidAppInEnumeration@AEAV-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@W.c)
 * Callees:
 *     ?QueryTabletMode@TabletModeHelpers@@YAJPEAW4_TABLETMODESTATE@@@Z @ 0x18001327C (-QueryTabletMode@TabletModeHelpers@@YAJPEAW4_TABLETMODESTATE@@@Z.c)
 *     _TlgCreateWsz @ 0x180020558 (_TlgCreateWsz.c)
 *     _TlgKeywordOn @ 0x180020DD4 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x180020ECC (_TlgWrite.c)
 *     ?get@?$static_lazy@VWindowManagementLogging@@@details@wil@@QEAAPEAVWindowManagementLogging@@P6AXXZ@Z @ 0x1800423CC (-get@-$static_lazy@VWindowManagementLogging@@@details@wil@@QEAAPEAVWindowManagementLogging@@P6AX.c)
 *     __security_check_cookie @ 0x180057920 (__security_check_cookie.c)
 *     ?CensorAppID@SQM@@YAPEBGPEBG@Z @ 0x180065C18 (-CensorAppID@SQM@@YAPEBGPEBG@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180065F90 (_guard_dispatch_icall_nop.c)
 *     _lambda_f79d5b8d2c405e687024ad1f66b4c06d_::operator_void_(__cdecl_)(void) @ 0x180129248 (_lambda_f79d5b8d2c405e687024ad1f66b4c06d_--operator_void_(__cdecl_)(void).c)
 */

void __fastcall CSnapComponentTelemetry::InvalidAppInEnumeration_(
        CSnapComponentTelemetry *this,
        enum _TABLETMODESTATE *a2,
        struct IApplicationViewPosition *a3)
{
  void (__cdecl *v5)(); // rax
  __int64 v6; // rcx
  _QWORD *v7; // rax
  const struct _TlgProvider_t *v8; // rbx
  const unsigned __int16 *v9; // rdx
  const WCHAR *v10; // rax
  int CallbackContext; // [rsp+30h] [rbp-59h] BYREF
  int v12; // [rsp+34h] [rbp-55h] BYREF
  _BYTE v13[4]; // [rsp+38h] [rbp-51h] BYREF
  char v14; // [rsp+3Ch] [rbp-4Dh] BYREF
  char v15; // [rsp+40h] [rbp-49h] BYREF
  char v16; // [rsp+44h] [rbp-45h] BYREF
  _BYTE pData[32]; // [rsp+50h] [rbp-39h] BYREF
  _BYTE v18[16]; // [rsp+70h] [rbp-19h] BYREF
  _BYTE *v19; // [rsp+80h] [rbp-9h]
  int v20; // [rsp+88h] [rbp-1h]
  int v21; // [rsp+8Ch] [rbp+3h]
  char *v22; // [rsp+90h] [rbp+7h]
  int v23; // [rsp+98h] [rbp+Fh]
  int v24; // [rsp+9Ch] [rbp+13h]
  char *v25; // [rsp+A0h] [rbp+17h]
  int v26; // [rsp+A8h] [rbp+1Fh]
  int v27; // [rsp+ACh] [rbp+23h]
  char *v28; // [rsp+B0h] [rbp+27h]
  int v29; // [rsp+B8h] [rbp+2Fh]
  int v30; // [rsp+BCh] [rbp+33h]
  int *v31; // [rsp+C0h] [rbp+37h]
  int v32; // [rsp+C8h] [rbp+3Fh]
  int v33; // [rsp+CCh] [rbp+43h]

  CallbackContext = 0;
  TabletModeHelpers::QueryTabletMode(&CallbackContext, a2);
  (*(void (__fastcall **)(struct IApplicationViewPosition *, _BYTE *))(*(_QWORD *)a3 + 24LL))(a3, v13);
  v5 = lambda_f79d5b8d2c405e687024ad1f66b4c06d_::operator_void____cdecl___void_();
  v7 = wil::details::static_lazy<WindowManagementLogging>::get(v6, v5);
  v8 = (const struct _TlgProvider_t *)v7[1];
  if ( *(_DWORD *)v8 > 5u )
  {
    if ( TlgKeywordOn((TraceLoggingHProvider)v7[1], 0x400000000000uLL) )
    {
      v10 = (const WCHAR *)SQM::CensorAppID((LPCWSTR)a2, v9);
      TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v18, v10);
      v21 = 0;
      v24 = 0;
      v27 = 0;
      v30 = 0;
      v33 = 0;
      v22 = &v14;
      v25 = &v15;
      v28 = &v16;
      v12 = CallbackContext;
      v19 = v13;
      v31 = &v12;
      v20 = 4;
      v23 = 4;
      v26 = 4;
      v29 = 4;
      v32 = 4;
      TlgWrite(v8, &unk_18049ED74, 0LL, 0LL, 8u, (EVENT_DATA_DESCRIPTOR *)pData);
    }
  }
}
