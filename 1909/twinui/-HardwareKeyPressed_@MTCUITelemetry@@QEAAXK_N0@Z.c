/*
 * XREFs of ?HardwareKeyPressed_@MTCUITelemetry@@QEAAXK_N0@Z @ 0x18040845C
 * Callers:
 *     ?RefreshFlyoutWindow@CHardwareButtonFlyout@@QEAAXK@Z @ 0x180409604 (-RefreshFlyoutWindow@CHardwareButtonFlyout@@QEAAXK@Z.c)
 * Callees:
 *     _TlgKeywordOn @ 0x18001F954 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x18001F980 (_TlgWrite.c)
 *     __security_check_cookie @ 0x1800B0020 (__security_check_cookie.c)
 *     ?UpdateMediaKeysPressed@MTCUITelemetry@@AEAAXK@Z @ 0x18040B170 (-UpdateMediaKeysPressed@MTCUITelemetry@@AEAAXK@Z.c)
 *     ?get@?$static_lazy@VMTCUILogging@@@details@wil@@QEAAPEAVMTCUILogging@@P6AXXZ@Z @ 0x18040B49C (-get@-$static_lazy@VMTCUILogging@@@details@wil@@QEAAPEAVMTCUILogging@@P6AXXZ@Z.c)
 */

void __fastcall MTCUITelemetry::HardwareKeyPressed_(MTCUITelemetry *this, unsigned int a2, char a3, char a4)
{
  const struct _TlgProvider_t *v4; // rcx
  const struct _TlgProvider_t *v5; // rcx
  char pData[32]; // [rsp+30h] [rbp-48h] BYREF
  unsigned int *v7; // [rsp+50h] [rbp-28h]
  int v8; // [rsp+58h] [rbp-20h]
  int v9; // [rsp+5Ch] [rbp-1Ch]
  unsigned int v10; // [rsp+88h] [rbp+10h] BYREF

  v10 = a2;
  if ( a4 )
  {
    if ( a3 && *((_BYTE *)this + 104) )
      MTCUITelemetry::UpdateMediaKeysPressed(this, a2);
  }
  else if ( !a3 && a2 - 8 <= 2 )
  {
    v4 = *(const struct _TlgProvider_t **)(wil::details::static_lazy<MTCUILogging>::get(
                                             this,
                                             lambda_47d2d14a6d1fcb8d7586003d7680f44e_::_lambda_invoker_cdecl_)
                                         + 8);
    if ( *(_DWORD *)v4 > 5u )
    {
      if ( TlgKeywordOn(v4, 0x200000000000uLL) )
      {
        v9 = 0;
        v7 = &v10;
        v8 = 4;
        TlgWrite(v5, &unk_18051B204, 0LL, 0LL, 3u, (EVENT_DATA_DESCRIPTOR *)pData);
      }
    }
  }
}
