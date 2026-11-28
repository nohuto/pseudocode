/*
 * XREFs of sub_18010D244 @ 0x18010D244
 * Callers:
 *     sub_1800F400C @ 0x1800F400C (sub_1800F400C.c)
 *     sub_180108BF0 @ 0x180108BF0 (sub_180108BF0.c)
 *     sub_18035DC10 @ 0x18035DC10 (sub_18035DC10.c)
 *     sub_1803E899C @ 0x1803E899C (sub_1803E899C.c)
 *     sub_1803E8F2C @ 0x1803E8F2C (sub_1803E8F2C.c)
 *     sub_1803EC0B8 @ 0x1803EC0B8 (sub_1803EC0B8.c)
 *     sub_1803ECE68 @ 0x1803ECE68 (sub_1803ECE68.c)
 *     sub_1803EF790 @ 0x1803EF790 (sub_1803EF790.c)
 *     sub_180449150 @ 0x180449150 (sub_180449150.c)
 *     sub_1804496B4 @ 0x1804496B4 (sub_1804496B4.c)
 *     sub_1804C50F0 @ 0x1804C50F0 (sub_1804C50F0.c)
 *     sub_1804C5CE4 @ 0x1804C5CE4 (sub_1804C5CE4.c)
 *     sub_1804C75D8 @ 0x1804C75D8 (sub_1804C75D8.c)
 * Callees:
 *     <none>
 */

HLOCAL __fastcall sub_18010D244(__int64 a1)
{
  void *v2; // rcx
  HLOCAL result; // rax

  v2 = *(void **)a1;
  if ( v2 )
  {
    result = LocalFree(v2);
    *(_QWORD *)a1 = 0LL;
  }
  *(_QWORD *)(a1 + 8) = 0LL;
  *(_QWORD *)(a1 + 16) = 0LL;
  return result;
}
