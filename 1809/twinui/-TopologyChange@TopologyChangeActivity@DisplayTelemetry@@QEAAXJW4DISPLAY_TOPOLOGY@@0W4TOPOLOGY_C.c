/*
 * XREFs of ?TopologyChange@TopologyChangeActivity@DisplayTelemetry@@QEAAXJW4DISPLAY_TOPOLOGY@@0W4TOPOLOGY_CHANGE_SOURCE@@@Z @ 0x18043E398
 * Callers:
 *     ?_ProjectHandleDeviceTileClickEvent@DevicesUI@@AEAAXPEAUIDeviceItemElement@@PEAUDeviceItemClickEvent@@IPEAUDeviceDisplayItem@@@Z @ 0x1804401C8 (-_ProjectHandleDeviceTileClickEvent@DevicesUI@@AEAAXPEAUIDeviceItemElement@@PEAUDeviceItemClickE.c)
 * Callees:
 *     _TlgKeywordOn @ 0x180048CA8 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x180048CD4 (_TlgWrite.c)
 *     __security_check_cookie @ 0x18009C4C0 (__security_check_cookie.c)
 *     ?get@?$static_lazy@VDisplayLogging@@@details@wil@@QEAAPEAVDisplayLogging@@P6AXXZ@Z @ 0x1804412B8 (-get@-$static_lazy@VDisplayLogging@@@details@wil@@QEAAPEAVDisplayLogging@@P6AXXZ@Z.c)
 */

char __fastcall DisplayTelemetry::TopologyChangeActivity::TopologyChange(__int64 a1, int a2, int a3)
{
  __int64 v4; // rax
  const struct _TlgProvider_t *v5; // rcx
  const struct _TlgProvider_t *v6; // rcx
  int v8; // [rsp+30h] [rbp-31h] BYREF
  int v9; // [rsp+34h] [rbp-2Dh] BYREF
  int v10; // [rsp+38h] [rbp-29h] BYREF
  _BYTE pData[32]; // [rsp+40h] [rbp-21h] BYREF
  int *v12; // [rsp+60h] [rbp-1h]
  __int64 v13; // [rsp+68h] [rbp+7h]
  int *v14; // [rsp+70h] [rbp+Fh]
  __int64 v15; // [rsp+78h] [rbp+17h]
  int *v16; // [rsp+80h] [rbp+1Fh]
  __int64 v17; // [rsp+88h] [rbp+27h]
  int *v18; // [rsp+90h] [rbp+2Fh]
  __int64 v19; // [rsp+98h] [rbp+37h]
  int v20; // [rsp+C8h] [rbp+67h] BYREF

  v20 = a2;
  v4 = wil::details::static_lazy<DisplayLogging>::get(
         a1,
         lambda_d2036a821cdbc640366c85c9b2e11873_::_lambda_invoker_cdecl_);
  v5 = *(const struct _TlgProvider_t **)(v4 + 8);
  if ( *(_DWORD *)v5 > 5u )
  {
    LOBYTE(v4) = TlgKeywordOn(v5, 0x400000000000uLL);
    if ( (_BYTE)v4 )
    {
      v8 = a3;
      v13 = 4LL;
      v12 = &v20;
      v14 = &v8;
      v16 = &v9;
      v18 = &v10;
      v15 = 4LL;
      v9 = 3;
      v17 = 4LL;
      v10 = 4;
      v19 = 4LL;
      LOBYTE(v4) = TlgWrite(v6, &unk_1804F9A76, 0LL, 0LL, 6u, (EVENT_DATA_DESCRIPTOR *)pData);
    }
  }
  return v4;
}
