/*
 * XREFs of sub_18030D3E4 @ 0x18030D3E4
 * Callers:
 *     sub_1803041E8 @ 0x1803041E8 (sub_1803041E8.c)
 *     sub_180317548 @ 0x180317548 (sub_180317548.c)
 *     sub_1803176B0 @ 0x1803176B0 (sub_1803176B0.c)
 *     sub_1803179CC @ 0x1803179CC (sub_1803179CC.c)
 * Callees:
 *     <none>
 */

BOOL __fastcall sub_18030D3E4(__int64 a1)
{
  void *v2; // rcx
  BOOL result; // eax

  v2 = *(void **)(a1 + 2024);
  if ( v2 )
  {
    result = DeleteObject(v2);
    *(_QWORD *)(a1 + 2024) = 0LL;
  }
  return result;
}
