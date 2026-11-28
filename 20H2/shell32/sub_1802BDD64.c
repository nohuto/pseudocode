/*
 * XREFs of sub_1802BDD64 @ 0x1802BDD64
 * Callers:
 *     sub_1802BDB90 @ 0x1802BDB90 (sub_1802BDB90.c)
 *     sub_1802C3A80 @ 0x1802C3A80 (sub_1802C3A80.c)
 * Callees:
 *     <none>
 */

BOOL __fastcall sub_1802BDD64(__int64 a1)
{
  void *v2; // rcx
  BOOL result; // eax

  v2 = *(void **)(a1 + 32);
  if ( v2 )
  {
    result = DeleteObject(v2);
    *(_QWORD *)(a1 + 32) = 0LL;
  }
  return result;
}
