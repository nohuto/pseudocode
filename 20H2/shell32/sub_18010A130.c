/*
 * XREFs of sub_18010A130 @ 0x18010A130
 * Callers:
 *     sub_18010A050 @ 0x18010A050 (sub_18010A050.c)
 *     sub_180134050 @ 0x180134050 (sub_180134050.c)
 *     sub_180134060 @ 0x180134060 (sub_180134060.c)
 *     sub_180134070 @ 0x180134070 (sub_180134070.c)
 *     sub_180134080 @ 0x180134080 (sub_180134080.c)
 *     sub_18038E574 @ 0x18038E574 (sub_18038E574.c)
 * Callees:
 *     sub_18038E4E8 @ 0x18038E4E8 (sub_18038E4E8.c)
 */

__int64 __fastcall sub_18010A130(_DWORD *a1)
{
  bool v1; // zf
  __int64 result; // rax

  v1 = a1[10]-- == 1;
  result = (unsigned int)a1[10];
  if ( v1 )
  {
    sub_18038E4E8(a1);
    return 0LL;
  }
  return result;
}
