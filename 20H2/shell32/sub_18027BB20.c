/*
 * XREFs of sub_18027BB20 @ 0x18027BB20
 * Callers:
 *     sub_18027C7C4 @ 0x18027C7C4 (sub_18027C7C4.c)
 * Callees:
 *     sub_180048F7C @ 0x180048F7C (sub_180048F7C.c)
 *     sub_180278DAC @ 0x180278DAC (sub_180278DAC.c)
 */

__int64 __fastcall sub_18027BB20(__int64 a1)
{
  __int64 v2; // rcx
  void *v3; // rcx

  v2 = *(_QWORD *)(a1 + 400);
  if ( v2 )
  {
    sub_180048F7C(v2, 0LL, 0LL);
    v3 = *(void **)(a1 + 400);
    if ( v3 )
      sub_180278DAC(v3);
    *(_QWORD *)(a1 + 400) = 0LL;
  }
  return 0LL;
}
