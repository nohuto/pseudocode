/*
 * XREFs of ?Net_DisconnectDrive@@YAHG@Z @ 0x1804948A4
 * Callers:
 *     ?DDEConv_Release@@YAJPEAU_DDECONV@@@Z @ 0x180491DD8 (-DDEConv_Release@@YAJPEAU_DDECONV@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180105910 (__security_check_cookie.c)
 */

_BOOL8 __fastcall Net_DisconnectDrive(WCHAR a1)
{
  WCHAR Name; // [rsp+20h] [rbp-18h] BYREF
  int v3; // [rsp+22h] [rbp-16h]

  Name = a1;
  v3 = 58;
  return WNetCancelConnection2W(&Name, 0, 0) == 0;
}
