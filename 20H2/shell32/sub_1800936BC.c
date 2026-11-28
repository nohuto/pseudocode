/*
 * XREFs of sub_1800936BC @ 0x1800936BC
 * Callers:
 *     sub_180092DE0 @ 0x180092DE0 (sub_180092DE0.c)
 *     sub_180095960 @ 0x180095960 (sub_180095960.c)
 * Callees:
 *     sub_1800A7830 @ 0x1800A7830 (sub_1800A7830.c)
 *     memset @ 0x180112A6C (memset.c)
 */

__int64 __fastcall sub_1800936BC(__int64 a1)
{
  void *v2; // rcx

  v2 = *(void **)a1;
  if ( v2 )
  {
    sub_1800A7830(v2);
    *(_QWORD *)a1 = 0LL;
  }
  memset((void *)(a1 + 48), 0, 0x100uLL);
  *(_QWORD *)(a1 + 312) = 0x4001C28F5C28F5C3LL;
  return sub_180069400(a1 + 8);
}
