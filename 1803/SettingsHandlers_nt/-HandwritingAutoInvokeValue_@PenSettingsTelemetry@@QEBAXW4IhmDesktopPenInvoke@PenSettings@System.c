/*
 * XREFs of ?HandwritingAutoInvokeValue_@PenSettingsTelemetry@@QEBAXW4IhmDesktopPenInvoke@PenSettings@SystemSettings@@@Z @ 0x18005ABFC
 * Callers:
 *     ?SetValue@CDevicesPenIhmDesktopModeAutoInvokeEnabled@PenSettings@SystemSettings@@UEAAJPEAUIPropertyValue@Foundation@Windows@@@Z @ 0x18005AD00 (-SetValue@CDevicesPenIhmDesktopModeAutoInvokeEnabled@PenSettings@SystemSettings@@UEAAJPEAUIPrope.c)
 * Callees:
 *     __security_check_cookie @ 0x180018C30 (__security_check_cookie.c)
 *     _TlgKeywordOn @ 0x1800B6374 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x1800B6398 (_TlgWrite.c)
 *     ?Provider@PenSettingsLogging@@SAQEBU_TlgProvider_t@@XZ @ 0x1801C2B68 (-Provider@PenSettingsLogging@@SAQEBU_TlgProvider_t@@XZ.c)
 */

char __fastcall PenSettingsTelemetry::HandwritingAutoInvokeValue_(__int64 a1, int a2)
{
  const struct _TlgProvider_t *v3; // rax
  const struct _TlgProvider_t *v4; // rcx
  int v6; // [rsp+30h] [rbp-48h] BYREF
  _BYTE pData[32]; // [rsp+38h] [rbp-40h] BYREF
  int *v8; // [rsp+58h] [rbp-20h]
  int v9; // [rsp+60h] [rbp-18h]
  int v10; // [rsp+64h] [rbp-14h]

  v3 = PenSettingsLogging::Provider();
  if ( *(_DWORD *)v3 > 5u )
  {
    LOBYTE(v3) = TlgKeywordOn(v3, 0x400000000000uLL);
    if ( (_BYTE)v3 )
    {
      v10 = 0;
      v8 = &v6;
      v6 = a2;
      v9 = 4;
      LOBYTE(v3) = TlgWrite(v4, &unk_1803A5A67, 0LL, 0LL, 3u, (EVENT_DATA_DESCRIPTOR *)pData);
    }
  }
  return (char)v3;
}
