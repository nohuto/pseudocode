/*
 * XREFs of ?HardwareKeyPressed_@MTCUITelemetry@@QEAAXK_N0@Z @ 0x1803CF110
 * Callers:
 *     ?RefreshFlyoutWindow@CHardwareButtonFlyout@@QEAAXK@Z @ 0x1803D02E4 (-RefreshFlyoutWindow@CHardwareButtonFlyout@@QEAAXK@Z.c)
 * Callees:
 *     _tlgWriteTransfer_EventWriteTransfer @ 0x18004AEEC (_tlgWriteTransfer_EventWriteTransfer.c)
 *     _tlgKeywordOn @ 0x18004F92C (_tlgKeywordOn.c)
 *     __security_check_cookie @ 0x1800B65B0 (__security_check_cookie.c)
 *     ?UpdateMediaKeysPressed@MTCUITelemetry@@AEAAXK@Z @ 0x1803D1ED0 (-UpdateMediaKeysPressed@MTCUITelemetry@@AEAAXK@Z.c)
 *     ?get@?$static_lazy@VMTCUILogging@@@details@wil@@QEAAPEAVMTCUILogging@@P6AXXZ@Z @ 0x1803D216C (-get@-$static_lazy@VMTCUILogging@@@details@wil@@QEAAPEAVMTCUILogging@@P6AXXZ@Z.c)
 */

void __fastcall MTCUITelemetry::HardwareKeyPressed_(MTCUITelemetry *this, unsigned int a2, char a3, char a4)
{
  _DWORD *v5; // rcx
  __int64 v6; // rcx
  unsigned int v7; // [rsp+30h] [rbp-48h] BYREF
  char v8[32]; // [rsp+38h] [rbp-40h] BYREF
  unsigned int *v9; // [rsp+58h] [rbp-20h]
  int v10; // [rsp+60h] [rbp-18h]
  int v11; // [rsp+64h] [rbp-14h]

  if ( a4 )
  {
    if ( a3 && *((_BYTE *)this + 104) )
      MTCUITelemetry::UpdateMediaKeysPressed(this, a2);
  }
  else if ( !a3 && a2 - 8 <= 2 )
  {
    v5 = *(_DWORD **)(wil::details::static_lazy<MTCUILogging>::get(
                        this,
                        _lambda_47d2d14a6d1fcb8d7586003d7680f44e_::_lambda_invoker_cdecl_)
                    + 8);
    if ( *v5 > 5u )
    {
      if ( tlgKeywordOn((__int64)v5, 0x200000000000LL) )
      {
        v11 = 0;
        v9 = &v7;
        v7 = a2;
        v10 = 4;
        tlgWriteTransfer_EventWriteTransfer(
          v6,
          (unsigned __int8 *)dword_1804E3C3E,
          0LL,
          0LL,
          3u,
          (PEVENT_DATA_DESCRIPTOR)v8);
      }
    }
  }
}
