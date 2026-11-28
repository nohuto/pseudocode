/*
 * XREFs of ?GetWindowRectFailed@CalculateRudeWindows@RudeWindowTraceLogging@@QEAAXPEAUHWND__@@@Z @ 0x180342C14
 * Callers:
 *     CGlobalRudeWindowManager::ForEachMonitorFullscreenWindowIsOn__lambda_0ae0a8df355d58ae2eb95fe32f873786___ @ 0x1800977D0 (CGlobalRudeWindowManager--ForEachMonitorFullscreenWindowIsOn__lambda_0ae0a8df355d58ae2eb95fe32f8.c)
 * Callees:
 *     _TlgWrite @ 0x180048CD4 (_TlgWrite.c)
 *     ?get@?$static_lazy@VWindowManagementLogging@@@details@wil@@QEAAPEAVWindowManagementLogging@@P6AXXZ@Z @ 0x18004E5FC (-get@-$static_lazy@VWindowManagementLogging@@@details@wil@@QEAAPEAVWindowManagementLogging@@P6AX.c)
 *     __security_check_cookie @ 0x18009C4C0 (__security_check_cookie.c)
 */

void __fastcall RudeWindowTraceLogging::CalculateRudeWindows::GetWindowRectFailed(
        RudeWindowTraceLogging::CalculateRudeWindows *this,
        HWND a2)
{
  const struct _TlgProvider_t *v4; // rcx
  HWND v5; // [rsp+30h] [rbp-48h] BYREF
  _BYTE pData[32]; // [rsp+38h] [rbp-40h] BYREF
  HWND *v7; // [rsp+58h] [rbp-20h]
  int v8; // [rsp+60h] [rbp-18h]
  int v9; // [rsp+64h] [rbp-14h]

  v4 = (const struct _TlgProvider_t *)wil::details::static_lazy<WindowManagementLogging>::get(
                                        (__int64)this,
                                        lambda_f79d5b8d2c405e687024ad1f66b4c06d_::_lambda_invoker_cdecl_)[1];
  if ( *(_DWORD *)v4 > 5u )
  {
    v9 = 0;
    v7 = &v5;
    v5 = a2;
    v8 = 8;
    TlgWrite(v4, &unk_1804F4A43, (LPCGUID)(*((_QWORD *)this + 6) + 8LL), 0LL, 3u, (EVENT_DATA_DESCRIPTOR *)pData);
  }
}
