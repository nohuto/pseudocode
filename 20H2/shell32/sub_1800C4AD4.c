/*
 * XREFs of sub_1800C4AD4 @ 0x1800C4AD4
 * Callers:
 *     sub_180071C40 @ 0x180071C40 (sub_180071C40.c)
 *     sub_1800C4AA0 @ 0x1800C4AA0 (sub_1800C4AA0.c)
 * Callees:
 *     sub_180072DDC @ 0x180072DDC (sub_180072DDC.c)
 *     sub_180072E60 @ 0x180072E60 (sub_180072E60.c)
 *     sub_180087E18 @ 0x180087E18 (sub_180087E18.c)
 */

void __fastcall sub_1800C4AD4(__int64 a1)
{
  if ( *(_DWORD *)(a1 + 1252) )
  {
    *(_DWORD *)(a1 + 1252) = 0;
    if ( *(_DWORD *)(a1 + 1264) )
      sub_180087E18((IUnknown *)a1);
    sub_180072DDC(a1);
    sub_180072E60(a1, 1, 1);
    sub_180076240(a1, 0);
  }
}
