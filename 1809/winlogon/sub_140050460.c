/*
 * XREFs of sub_140050460 @ 0x140050460
 * Callers:
 *     sub_14002BA20 @ 0x14002BA20 (sub_14002BA20.c)
 *     sub_1400503C8 @ 0x1400503C8 (sub_1400503C8.c)
 * Callees:
 *     sub_140009C84 @ 0x140009C84 (sub_140009C84.c)
 *     sub_140038BF0 @ 0x140038BF0 (sub_140038BF0.c)
 *     sub_140050364 @ 0x140050364 (sub_140050364.c)
 *     sub_140051A7C @ 0x140051A7C (sub_140051A7C.c)
 */

__int64 __fastcall sub_140050460(__int64 a1)
{
  void *v2; // rcx
  void *v3; // rcx
  void *v4; // rcx
  void *v5; // rcx

  sub_140051A7C(a1 + 32);
  v2 = *(void **)(a1 + 296);
  if ( v2 )
    sub_140038BF0(v2);
  DeleteCriticalSection((LPCRITICAL_SECTION)(a1 + 232));
  sub_140050364((_QWORD *)(a1 + 40));
  v3 = *(void **)(a1 + 24);
  if ( v3 )
    sub_140009C84(v3);
  v4 = *(void **)(a1 + 16);
  if ( v4 )
    sub_140009C84(v4);
  v5 = *(void **)(a1 + 8);
  if ( v5 )
    sub_140009C84(v5);
  return a1;
}
