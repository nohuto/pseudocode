/*
 * XREFs of sub_18009332C @ 0x18009332C
 * Callers:
 *     sub_180093208 @ 0x180093208 (sub_180093208.c)
 *     sub_1804DE418 @ 0x1804DE418 (sub_1804DE418.c)
 *     sub_1804E0584 @ 0x1804E0584 (sub_1804E0584.c)
 * Callees:
 *     sub_18006B4C8 @ 0x18006B4C8 (sub_18006B4C8.c)
 *     sub_1804E00E4 @ 0x1804E00E4 (sub_1804E00E4.c)
 *     sub_1804E20D8 @ 0x1804E20D8 (sub_1804E20D8.c)
 */

void __fastcall sub_18009332C(_QWORD *a1)
{
  unsigned int v2; // [rsp+30h] [rbp+8h] BYREF
  HLOCAL hMem; // [rsp+38h] [rbp+10h] BYREF

  if ( *a1 && sub_18006B4C8() && (int)sub_1804E20D8(a1, &hMem, &v2) >= 0 )
  {
    sub_1804E00E4(*a1, hMem, v2);
    LocalFree(hMem);
  }
}
