/*
 * XREFs of sub_18041E960 @ 0x18041E960
 * Callers:
 *     <none>
 * Callees:
 *     sub_180028474 @ 0x180028474 (sub_180028474.c)
 */

void __fastcall sub_18041E960(__int64 a1)
{
  if ( !*(_DWORD *)(a1 + 32) )
    sub_180028474(*(_QWORD *)(a1 + 8), 1);
}
