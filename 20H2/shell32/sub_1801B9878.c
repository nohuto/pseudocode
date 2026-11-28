/*
 * XREFs of sub_1801B9878 @ 0x1801B9878
 * Callers:
 *     sub_1800B5198 @ 0x1800B5198 (sub_1800B5198.c)
 *     sub_1800CE734 @ 0x1800CE734 (sub_1800CE734.c)
 * Callees:
 *     <none>
 */

void __fastcall sub_1801B9878(__int64 a1)
{
  if ( !*(_BYTE *)a1 )
    SetLastError(*(_DWORD *)(a1 + 4));
}
