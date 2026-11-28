/*
 * XREFs of sub_180406A10 @ 0x180406A10
 * Callers:
 *     sub_1802EF6E0 @ 0x1802EF6E0 (sub_1802EF6E0.c)
 *     sub_1803C18C0 @ 0x1803C18C0 (sub_1803C18C0.c)
 * Callees:
 *     sub_180407BBC @ 0x180407BBC (sub_180407BBC.c)
 */

__int64 __fastcall sub_180406A10(__int64 a1)
{
  void *v2; // rcx

  sub_180407BBC(a1 - 72, *(_QWORD *)(a1 + 32));
  v2 = *(void **)(a1 + 144);
  if ( v2 )
  {
    DeleteObject(v2);
    *(_QWORD *)(a1 + 144) = 0LL;
  }
  return 0LL;
}
