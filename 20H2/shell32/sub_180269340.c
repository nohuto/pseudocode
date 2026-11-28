/*
 * XREFs of sub_180269340 @ 0x180269340
 * Callers:
 *     sub_180269394 @ 0x180269394 (sub_180269394.c)
 *     sub_1802AC400 @ 0x1802AC400 (sub_1802AC400.c)
 *     SHExecuteErrorMessageBox @ 0x1802ACA10 (SHExecuteErrorMessageBox.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 */

__int64 __fastcall sub_180269340(__int64 a1)
{
  int WindowBand; // eax
  unsigned int v2; // ecx
  int v4; // [rsp+20h] [rbp-18h] BYREF

  WindowBand = GetWindowBand(a1, &v4);
  v2 = 0;
  if ( !WindowBand || v4 == 1 )
    return 1;
  return v2;
}
