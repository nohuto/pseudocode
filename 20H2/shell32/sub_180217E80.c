/*
 * XREFs of sub_180217E80 @ 0x180217E80
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall sub_180217E80(_BYTE *a1)
{
  if ( CoCancelCall(*(_DWORD *)a1, 0) >= 0 )
    a1[4] = 1;
}
