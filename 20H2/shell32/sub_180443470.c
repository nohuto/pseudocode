/*
 * XREFs of sub_180443470 @ 0x180443470
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_180443470(__int64 a1, _QWORD *a2)
{
  __int64 v2; // rax

  if ( (*(_BYTE *)(a1 + 44) & 0x10) == 0 || (*(_BYTE *)(a1 + 48) & 0x10) != 0 )
    v2 = *(_QWORD *)(a1 + 64);
  else
    v2 = 0LL;
  *a2 = v2;
  return 0LL;
}
