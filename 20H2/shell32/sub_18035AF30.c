/*
 * XREFs of sub_18035AF30 @ 0x18035AF30
 * Callers:
 *     sub_18035AF30 @ 0x18035AF30 (sub_18035AF30.c)
 *     sub_18035B41C @ 0x18035B41C (sub_18035B41C.c)
 *     sub_18035BD30 @ 0x18035BD30 (sub_18035BD30.c)
 *     sub_18035BD70 @ 0x18035BD70 (sub_18035BD70.c)
 *     sub_18035BDB0 @ 0x18035BDB0 (sub_18035BDB0.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_18035AF30(__int64 a1)
{
  while ( *(_QWORD *)(a1 + 192) )
    a1 = *(_QWORD *)(a1 + 192);
  return *(_QWORD *)(a1 + 200);
}
