/*
 * XREFs of sub_1801C79B4 @ 0x1801C79B4
 * Callers:
 *     sub_1800C88F8 @ 0x1800C88F8 (sub_1800C88F8.c)
 *     sub_18011D834 @ 0x18011D834 (sub_18011D834.c)
 *     sub_1801244E4 @ 0x1801244E4 (sub_1801244E4.c)
 *     sub_18012B5C0 @ 0x18012B5C0 (sub_18012B5C0.c)
 * Callees:
 *     <none>
 */

bool __fastcall sub_1801C79B4(_DWORD *a1)
{
  bool result; // al

  result = 0;
  if ( !*a1 && !a1[1] && !a1[2] )
    return a1[3] == 0;
  return result;
}
