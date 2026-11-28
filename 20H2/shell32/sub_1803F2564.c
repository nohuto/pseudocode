/*
 * XREFs of sub_1803F2564 @ 0x1803F2564
 * Callers:
 *     sub_18009445C @ 0x18009445C (sub_18009445C.c)
 * Callees:
 *     sub_180068D9C @ 0x180068D9C (sub_180068D9C.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 */

__int64 __fastcall sub_1803F2564(__int64 a1, const WCHAR *a2)
{
  unsigned int v2; // ebx
  int v4; // [rsp+20h] [rbp-18h] BYREF

  v2 = 0;
  if ( sub_180068D9C(
         HKEY_LOCAL_MACHINE,
         L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\DesktopOptimization",
         a2,
         &v4) >= 0 )
  {
    if ( v4 == 1 )
    {
      return 1;
    }
    else if ( !v4 )
    {
      return 2;
    }
  }
  return v2;
}
