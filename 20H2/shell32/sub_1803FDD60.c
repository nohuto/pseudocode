/*
 * XREFs of sub_1803FDD60 @ 0x1803FDD60
 * Callers:
 *     sub_1803FC510 @ 0x1803FC510 (sub_1803FC510.c)
 *     sub_1803FC5A0 @ 0x1803FC5A0 (sub_1803FC5A0.c)
 * Callees:
 *     sub_1803FDC8C @ 0x1803FDC8C (sub_1803FDC8C.c)
 */

__int64 __fastcall sub_1803FDD60(__int64 a1, int a2, const WCHAR *a3, int a4, int a5, char a6)
{
  if ( !a2 || (a1 = 1LL, (unsigned int)(a2 - 5) <= 1) )
    LODWORD(a1) = sub_1803FDC8C(a1, a3, a4, 0, a5, a6, 0);
  return (unsigned int)a1;
}
