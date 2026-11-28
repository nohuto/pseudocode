/*
 * XREFs of sub_1400503A8 @ 0x1400503A8
 * Callers:
 *     sub_14003753C @ 0x14003753C (sub_14003753C.c)
 *     sub_140038164 @ 0x140038164 (sub_140038164.c)
 * Callees:
 *     <none>
 */

void __fastcall sub_1400503A8(__int64 a1)
{
  if ( !*(_BYTE *)a1 )
    SetLastError(*(_DWORD *)(a1 + 4));
}
