/*
 * XREFs of sub_180395B5C @ 0x180395B5C
 * Callers:
 *     sub_180397C04 @ 0x180397C04 (sub_180397C04.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_18039099C @ 0x18039099C (sub_18039099C.c)
 *     sub_180558980 @ 0x180558980 (sub_180558980.c)
 */

bool __fastcall sub_180395B5C(__int64 a1, __int64 a2, __int64 a3)
{
  bool v4; // bl
  LPVOID pv; // [rsp+20h] [rbp-18h] BYREF

  v4 = 0;
  if ( (int)sub_180558980(a2, &pv) >= 0 )
  {
    v4 = sub_18039099C(*(_QWORD *)(a3 + 16), (const WCHAR *)pv);
    CoTaskMemFree(pv);
  }
  return v4;
}
