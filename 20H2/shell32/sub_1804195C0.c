/*
 * XREFs of sub_1804195C0 @ 0x1804195C0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180419708 @ 0x180419708 (sub_180419708.c)
 */

__int64 __fastcall sub_1804195C0(__int64 a1, unsigned __int8 a2, _DWORD *a3)
{
  if ( (a2 & (unsigned __int8)~*(_BYTE *)a3 & 2) != 0 && (*(_BYTE *)a3 & 4) == 0 )
  {
    sub_180419708(a1 - 320, 4LL);
    *a3 |= 2u;
  }
  return 0LL;
}
