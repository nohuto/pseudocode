/*
 * XREFs of SHChangeNotifySuspendResume @ 0x1802814A0
 * Callers:
 *     sub_18021E654 @ 0x18021E654 (sub_18021E654.c)
 *     sub_180350750 @ 0x180350750 (sub_180350750.c)
 *     sub_18036A9B0 @ 0x18036A9B0 (sub_18036A9B0.c)
 *     sub_18037780C @ 0x18037780C (sub_18037780C.c)
 *     sub_1803AF5B0 @ 0x1803AF5B0 (sub_1803AF5B0.c)
 *     sub_180402F00 @ 0x180402F00 (sub_180402F00.c)
 *     sub_1804044B0 @ 0x1804044B0 (sub_1804044B0.c)
 *     sub_1804FD40C @ 0x1804FD40C (sub_1804FD40C.c)
 * Callees:
 *     sub_180049B84 @ 0x180049B84 (sub_180049B84.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_180280494 @ 0x180280494 (sub_180280494.c)
 *     sub_180280620 @ 0x180280620 (sub_180280620.c)
 */

__int64 __fastcall SHChangeNotifySuspendResume(int a1, const ITEMIDLIST *a2, int a3)
{
  unsigned int v6; // ebx
  HWND v7; // rbp
  BOOL v8; // eax
  int v9; // esi
  DWORD dwProcessId; // [rsp+20h] [rbp-28h] BYREF

  v6 = 0;
  v7 = (HWND)sub_180049B84(0);
  if ( v7 )
  {
    v8 = a1 != 0;
    v9 = v8 | 2;
    if ( !a3 )
      v9 = v8;
    GetWindowThreadProcessId(v7, &dwProcessId);
    if ( a2 && a2->mkid.cb )
      return (unsigned int)sub_180280620(v7, dwProcessId, a2, v9);
    else
      return (unsigned int)sub_180280494(v7, dwProcessId, a2);
  }
  return v6;
}
