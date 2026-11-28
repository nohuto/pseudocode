/*
 * XREFs of sub_180033F08 @ 0x180033F08
 * Callers:
 *     sub_180033EC0 @ 0x180033EC0 (sub_180033EC0.c)
 *     sub_1803A2E10 @ 0x1803A2E10 (sub_1803A2E10.c)
 * Callees:
 *     sub_1800A7830 @ 0x1800A7830 (sub_1800A7830.c)
 *     sub_1800B0EB0 @ 0x1800B0EB0 (sub_1800B0EB0.c)
 */

void __fastcall sub_180033F08(__int64 a1)
{
  void *v2; // rcx
  void *v3; // rcx

  *(_QWORD *)a1 = off_18058AD78;
  *(_QWORD *)(a1 + 8) = off_18058AD50;
  v2 = *(void **)(a1 + 64);
  if ( v2 )
  {
    sub_1800A7830(v2);
    *(_QWORD *)(a1 + 64) = 0LL;
  }
  CoTaskMemFree(*(LPVOID *)(a1 + 48));
  *(_QWORD *)(a1 + 48) = 0LL;
  CoTaskMemFree(*(LPVOID *)(a1 + 40));
  *(_QWORD *)(a1 + 40) = 0LL;
  v3 = *(void **)(a1 + 64);
  if ( v3 )
  {
    sub_1800A7830(v3);
    *(_QWORD *)(a1 + 64) = 0LL;
    sub_1800B0EB0(0LL);
    *(_QWORD *)(a1 + 64) = 0LL;
  }
}
