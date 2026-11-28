/*
 * XREFs of sub_1802406F0 @ 0x1802406F0
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_1802143D4 @ 0x1802143D4 (sub_1802143D4.c)
 *     sub_180243384 @ 0x180243384 (sub_180243384.c)
 */

__int64 __fastcall sub_1802406F0(__int64 a1, __int64 a2, unsigned int a3)
{
  unsigned int v4; // ebx
  LPVOID pv; // [rsp+20h] [rbp-38h] BYREF
  PCWSTR psz1; // [rsp+28h] [rbp-30h] BYREF

  v4 = a2 - a3;
  if ( (int)sub_180243384(a1, a2, &psz1) >= 0 )
  {
    if ( (int)sub_180243384(a1, a3, &pv) >= 0 )
    {
      v4 = sub_1802143D4(psz1, (PCWSTR)pv);
      CoTaskMemFree(pv);
    }
    CoTaskMemFree((LPVOID)psz1);
  }
  return v4;
}
