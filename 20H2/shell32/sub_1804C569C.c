/*
 * XREFs of sub_1804C569C @ 0x1804C569C
 * Callers:
 *     sub_1804C45DC @ 0x1804C45DC (sub_1804C45DC.c)
 *     sub_1804C56BC @ 0x1804C56BC (sub_1804C56BC.c)
 * Callees:
 *     <none>
 */

char __fastcall sub_1804C569C(__int64 *a1)
{
  __int64 v1; // rdx
  char v2; // cl

  v1 = *a1;
  v2 = 0;
  if ( !v1 || *(_QWORD *)(v1 + 8) >= *(_QWORD *)(v1 + 16) )
    return 1;
  return v2;
}
