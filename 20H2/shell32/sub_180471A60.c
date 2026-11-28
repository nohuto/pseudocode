/*
 * XREFs of sub_180471A60 @ 0x180471A60
 * Callers:
 *     sub_180475008 @ 0x180475008 (sub_180475008.c)
 *     sub_180476AE0 @ 0x180476AE0 (sub_180476AE0.c)
 *     sub_18047906C @ 0x18047906C (sub_18047906C.c)
 * Callees:
 *     sub_1801119B0 @ 0x1801119B0 (sub_1801119B0.c)
 */

_QWORD *__fastcall sub_180471A60(_QWORD *a1)
{
  _QWORD *v2; // rax

  v2 = sub_1801119B0(8uLL);
  if ( v2 )
    *v2 = 0LL;
  *a1 = v2;
  return a1;
}
