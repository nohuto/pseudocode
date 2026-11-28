/*
 * XREFs of ?ItemFromViewIsOffscreen@WorkAreaChangeActivity@DesktopIconLayoutTelemetry@@QEAAXUtagPOINT@@@Z @ 0x180553D80
 * Callers:
 *     ?RefreshDataModel@IconLayoutEngine@@QEAAJ_N@Z @ 0x18002CB24 (-RefreshDataModel@IconLayoutEngine@@QEAAJ_N@Z.c)
 * Callees:
 *     ?get@?$static_lazy@VDesktopIconLayoutLogging@@@details@wil@@QEAAPEAVDesktopIconLayoutLogging@@P6AXXZ@Z @ 0x1800297E4 (-get@-$static_lazy@VDesktopIconLayoutLogging@@@details@wil@@QEAAPEAVDesktopIconLayoutLogging@@P6.c)
 *     _TlgKeywordOn @ 0x180046EB0 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x180061904 (_TlgWrite.c)
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
 */

void __fastcall DesktopIconLayoutTelemetry::WorkAreaChangeActivity::ItemFromViewIsOffscreen(
        DesktopIconLayoutTelemetry::WorkAreaChangeActivity *this,
        struct tagPOINT a2)
{
  const struct _TlgProvider_t *v3; // rcx
  const struct _TlgProvider_t *v4; // rcx
  struct tagPOINT v5; // [rsp+30h] [rbp-48h] BYREF
  _BYTE pData[32]; // [rsp+38h] [rbp-40h] BYREF
  struct tagPOINT *v7; // [rsp+58h] [rbp-20h]
  int v8; // [rsp+60h] [rbp-18h]
  int v9; // [rsp+64h] [rbp-14h]

  v5 = a2;
  v3 = (const struct _TlgProvider_t *)*((_QWORD *)wil::details::static_lazy<DesktopIconLayoutLogging>::get(
                                                    (__int64)this,
                                                    (void (__cdecl *)())lambda_fe7576f68770405f7a410c84a9e96f6b_::_lambda_invoker_cdecl_)
                                      + 1);
  if ( *(_DWORD *)v3 > 5u )
  {
    if ( TlgKeywordOn(v3, 0x400000000000uLL) )
    {
      v9 = 0;
      v7 = &v5;
      v8 = 8;
      TlgWrite(v4, &unk_1805F0801, (LPCGUID)(*((_QWORD *)this + 6) + 8LL), 0LL, 3u, (EVENT_DATA_DESCRIPTOR *)pData);
    }
  }
}
