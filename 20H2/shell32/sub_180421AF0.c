/*
 * XREFs of sub_180421AF0 @ 0x180421AF0
 * Callers:
 *     sub_180420C40 @ 0x180420C40 (sub_180420C40.c)
 *     sub_180421870 @ 0x180421870 (sub_180421870.c)
 * Callees:
 *     sub_18001BEA0 @ 0x18001BEA0 (sub_18001BEA0.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_180421A44 @ 0x180421A44 (sub_180421A44.c)
 */

__int64 __fastcall sub_180421AF0(DirectUI::Element *a1, __int64 a2, unsigned int a3)
{
  int v5; // ebx
  HLOCAL hMem; // [rsp+20h] [rbp-28h] BYREF

  v5 = sub_18001BEA0((__int64)hInstance, a3, (__int64)&hMem);
  if ( v5 >= 0 )
  {
    v5 = sub_180421A44(a1, a2, (const unsigned __int16 *)hMem);
    LocalFree(hMem);
  }
  return (unsigned int)v5;
}
