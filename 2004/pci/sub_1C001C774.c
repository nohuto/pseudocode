/*
 * XREFs of sub_1C001C774 @ 0x1C001C774
 * Callers:
 *     sub_1C00177D0 @ 0x1C00177D0 (sub_1C00177D0.c)
 *     sub_1C0017F38 @ 0x1C0017F38 (sub_1C0017F38.c)
 *     sub_1C0060590 @ 0x1C0060590 (sub_1C0060590.c)
 *     sub_1C0061F9C @ 0x1C0061F9C (sub_1C0061F9C.c)
 * Callees:
 *     sub_1C000C3B8 @ 0x1C000C3B8 (sub_1C000C3B8.c)
 *     sub_1C0022B00 @ 0x1C0022B00 (sub_1C0022B00.c)
 */

void __fastcall sub_1C001C774(_DWORD *a1)
{
  if ( *a1 == 4 )
  {
    sub_1C000C3B8((__int64)a1);
  }
  else if ( *a1 == 6 )
  {
    sub_1C0022B00();
  }
}
