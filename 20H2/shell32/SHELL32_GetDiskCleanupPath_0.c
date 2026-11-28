/*
 * XREFs of SHELL32_GetDiskCleanupPath_0 @ 0x18023A04C
 * Callers:
 *     sub_18023A0C0 @ 0x18023A0C0 (sub_18023A0C0.c)
 *     SHELL32_GetDiskCleanupPath @ 0x1802A9F10 (SHELL32_GetDiskCleanupPath.c)
 *     sub_1802B1D34 @ 0x1802B1D34 (sub_1802B1D34.c)
 *     sub_1803EF790 @ 0x1803EF790 (sub_1803EF790.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 */

__int64 __fastcall SHELL32_GetDiskCleanupPath_0(_WORD *a1, int a2)
{
  unsigned int v2; // ebx
  int v4; // [rsp+30h] [rbp-18h] BYREF

  v2 = 0;
  if ( a1 )
    *a1 = 0;
  v4 = 2 * a2;
  LOBYTE(v2) = (int)((__int64 (__fastcall *)(__int64, const wchar_t *, _QWORD, _QWORD, _WORD *, int *))SKGetValueW)(
                      2LL,
                      L"MyComputer\\cleanuppath",
                      0LL,
                      0LL,
                      a1,
                      &v4) >= 0;
  return v2;
}
