/*
 * XREFs of ?AppUnsnapped_@CSnapComponentTelemetry@@QEBAXPEBGPEAUHWND__@@@Z @ 0x1803354F0
 * Callers:
 *     ??$AppUnsnapped@PEBGAEAPEAUHWND__@@@CSnapComponentTelemetry@@SAX$$QEAPEBGAEAPEAUHWND__@@@Z @ 0x180334C78 (--$AppUnsnapped@PEBGAEAPEAUHWND__@@@CSnapComponentTelemetry@@SAX$$QEAPEBGAEAPEAUHWND__@@@Z.c)
 * Callees:
 *     _TlgCreateWsz @ 0x180020558 (_TlgCreateWsz.c)
 *     _TlgKeywordOn @ 0x180020DD4 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x180020ECC (_TlgWrite.c)
 *     ?get@?$static_lazy@VWindowManagementLogging@@@details@wil@@QEAAPEAVWindowManagementLogging@@P6AXXZ@Z @ 0x1800423CC (-get@-$static_lazy@VWindowManagementLogging@@@details@wil@@QEAAPEAVWindowManagementLogging@@P6AX.c)
 *     __security_check_cookie @ 0x180057920 (__security_check_cookie.c)
 *     ?CensorAppID@SQM@@YAPEBGPEBG@Z @ 0x180065C18 (-CensorAppID@SQM@@YAPEBGPEBG@Z.c)
 *     _lambda_f79d5b8d2c405e687024ad1f66b4c06d_::operator_void_(__cdecl_)(void) @ 0x180129248 (_lambda_f79d5b8d2c405e687024ad1f66b4c06d_--operator_void_(__cdecl_)(void).c)
 */

void __fastcall CSnapComponentTelemetry::AppUnsnapped_(CSnapComponentTelemetry *this, const WCHAR *a2, HWND a3)
{
  int v3; // edi
  void (__cdecl *v5)(); // rax
  __int64 v6; // rcx
  _QWORD *v7; // rax
  const struct _TlgProvider_t *v8; // rbx
  const unsigned __int16 *v9; // rdx
  const WCHAR *v10; // rax
  int v11; // [rsp+30h] [rbp-68h] BYREF
  _BYTE pData[32]; // [rsp+40h] [rbp-58h] BYREF
  _BYTE v13[16]; // [rsp+60h] [rbp-38h] BYREF
  int *v14; // [rsp+70h] [rbp-28h]
  int v15; // [rsp+78h] [rbp-20h]
  int v16; // [rsp+7Ch] [rbp-1Ch]

  v3 = (int)a3;
  v5 = lambda_f79d5b8d2c405e687024ad1f66b4c06d_::operator_void____cdecl___void_();
  v7 = wil::details::static_lazy<WindowManagementLogging>::get(v6, v5);
  v8 = (const struct _TlgProvider_t *)v7[1];
  if ( *(_DWORD *)v8 > 5u )
  {
    if ( TlgKeywordOn((TraceLoggingHProvider)v7[1], 0x200000000000uLL) )
    {
      v10 = (const WCHAR *)SQM::CensorAppID(a2, v9);
      TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v13, v10);
      v16 = 0;
      v14 = &v11;
      v11 = v3;
      v15 = 4;
      TlgWrite(v8, &unk_18049E047, 0LL, 0LL, 4u, (EVENT_DATA_DESCRIPTOR *)pData);
    }
  }
}
