/*
 * XREFs of ?TabletModeSettings_@TabletModeControllerTelemetry@@QEAAXW4SHELLMODE_PREFERENCE@@W4SHELLMODE_TRIGGER_CONFIG@@_N@Z @ 0x180371C40
 * Callers:
 *     ??$TabletModeSettings@AEAW4SHELLMODE_PREFERENCE@@AEAW4SHELLMODE_TRIGGER_CONFIG@@_N@TabletModeControllerTelemetry@@SAXAEAW4SHELLMODE_PREFERENCE@@AEAW4SHELLMODE_TRIGGER_CONFIG@@$$QEA_N@Z @ 0x18036E7B0 (--$TabletModeSettings@AEAW4SHELLMODE_PREFERENCE@@AEAW4SHELLMODE_TRIGGER_CONFIG@@_N@TabletModeCon.c)
 * Callees:
 *     _TlgKeywordOn @ 0x180020DD4 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x180020ECC (_TlgWrite.c)
 *     ?get@?$static_lazy@VWindowManagementLogging@@@details@wil@@QEAAPEAVWindowManagementLogging@@P6AXXZ@Z @ 0x1800423CC (-get@-$static_lazy@VWindowManagementLogging@@@details@wil@@QEAAPEAVWindowManagementLogging@@P6AX.c)
 *     __security_check_cookie @ 0x180057920 (__security_check_cookie.c)
 *     _lambda_f79d5b8d2c405e687024ad1f66b4c06d_::operator_void_(__cdecl_)(void) @ 0x180129248 (_lambda_f79d5b8d2c405e687024ad1f66b4c06d_--operator_void_(__cdecl_)(void).c)
 */

char __fastcall TabletModeControllerTelemetry::TabletModeSettings_(__int64 a1, int a2, int a3, char a4)
{
  void (__cdecl *v6)(); // rax
  __int64 v7; // rcx
  _QWORD *v8; // rax
  const struct _TlgProvider_t *v9; // rcx
  const struct _TlgProvider_t *v10; // rcx
  bool BoolUSValueW; // [rsp+38h] [rbp-29h] BYREF
  int v13; // [rsp+3Ch] [rbp-25h] BYREF
  int v14; // [rsp+40h] [rbp-21h] BYREF
  _BYTE pData[32]; // [rsp+48h] [rbp-19h] BYREF
  int *v16; // [rsp+68h] [rbp+7h]
  int v17; // [rsp+70h] [rbp+Fh]
  int v18; // [rsp+74h] [rbp+13h]
  char *v19; // [rsp+78h] [rbp+17h]
  int v20; // [rsp+80h] [rbp+1Fh]
  int v21; // [rsp+84h] [rbp+23h]
  int *v22; // [rsp+88h] [rbp+27h]
  int v23; // [rsp+90h] [rbp+2Fh]
  int v24; // [rsp+94h] [rbp+33h]
  bool *p_BoolUSValueW; // [rsp+98h] [rbp+37h]
  int v26; // [rsp+A0h] [rbp+3Fh]
  int v27; // [rsp+A4h] [rbp+43h]
  char v28; // [rsp+E0h] [rbp+7Fh] BYREF

  v28 = a4;
  BoolUSValueW = SHRegGetBoolUSValueW(
                   L"SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\Explorer\\Advanced",
                   L"TaskbarAppsVisibleInTabletMode",
                   0,
                   0);
  v6 = lambda_f79d5b8d2c405e687024ad1f66b4c06d_::operator_void____cdecl___void_();
  v8 = wil::details::static_lazy<WindowManagementLogging>::get(v7, v6);
  v9 = (const struct _TlgProvider_t *)v8[1];
  if ( *(_DWORD *)v9 > 5u )
  {
    LOBYTE(v8) = TlgKeywordOn(v9, 0x400000000000uLL);
    if ( (_BYTE)v8 )
    {
      v18 = 0;
      v21 = 0;
      v24 = 0;
      v27 = 0;
      v16 = &v13;
      v19 = &v28;
      v13 = a2;
      v22 = &v14;
      p_BoolUSValueW = &BoolUSValueW;
      v17 = 4;
      v20 = 1;
      v14 = a3;
      v23 = 4;
      v26 = 1;
      LOBYTE(v8) = TlgWrite(v10, &unk_1804A05AE, 0LL, 0LL, 6u, (EVENT_DATA_DESCRIPTOR *)pData);
    }
  }
  return (char)v8;
}
