/*
 * XREFs of sub_180515890 @ 0x180515890
 * Callers:
 *     sub_1804C0F70 @ 0x1804C0F70 (sub_1804C0F70.c)
 *     sub_1804F3A20 @ 0x1804F3A20 (sub_1804F3A20.c)
 * Callees:
 *     sub_180036360 @ 0x180036360 (sub_180036360.c)
 */

__int64 __fastcall sub_180515890(HWND a1, HANDLE a2)
{
  signed int v3; // ebx

  if ( OpenClipboard(a1) )
  {
    v3 = 0;
  }
  else
  {
    v3 = sub_180036360();
    if ( v3 < 0 )
      return (unsigned int)v3;
  }
  EmptyClipboard();
  if ( SetClipboardData(0xDu, a2) != a2 )
    v3 = sub_180036360();
  CloseClipboard();
  return (unsigned int)v3;
}
