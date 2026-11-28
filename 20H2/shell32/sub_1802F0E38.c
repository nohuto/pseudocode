/*
 * XREFs of sub_1802F0E38 @ 0x1802F0E38
 * Callers:
 *     sub_1802F2A80 @ 0x1802F2A80 (sub_1802F2A80.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 */

HFONT __fastcall sub_1802F0E38(__int64 a1, void *a2)
{
  __int64 v2; // rbx
  LOGFONTW pv; // [rsp+20h] [rbp-78h] BYREF

  v2 = 0LL;
  if ( a2 && GetObjectW(a2, 92, &pv) )
  {
    pv.lfUnderline = 1;
    return CreateFontIndirectW(&pv);
  }
  return (HFONT)v2;
}
