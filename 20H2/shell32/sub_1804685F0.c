/*
 * XREFs of sub_1804685F0 @ 0x1804685F0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1804676F4 @ 0x1804676F4 (sub_1804676F4.c)
 */

void __fastcall sub_1804685F0(__int64 a1)
{
  void *v2; // rcx

  sub_1804676F4(a1 + 8, *(_QWORD *)(a1 + 32));
  v2 = *(void **)(a1 + 40);
  if ( v2 )
    SetEvent(v2);
}
