/*
 * XREFs of sub_1804CBAF4 @ 0x1804CBAF4
 * Callers:
 *     sub_1804CB5B0 @ 0x1804CB5B0 (sub_1804CB5B0.c)
 *     sub_1804CB610 @ 0x1804CB610 (sub_1804CB610.c)
 *     sub_1804CB6F0 @ 0x1804CB6F0 (sub_1804CB6F0.c)
 *     sub_1804CB7A0 @ 0x1804CB7A0 (sub_1804CB7A0.c)
 *     sub_1804CB850 @ 0x1804CB850 (sub_1804CB850.c)
 *     sub_1804CB920 @ 0x1804CB920 (sub_1804CB920.c)
 *     sub_1804CBA00 @ 0x1804CBA00 (sub_1804CBA00.c)
 *     sub_1804CBA50 @ 0x1804CBA50 (sub_1804CBA50.c)
 * Callees:
 *     sub_180040F50 @ 0x180040F50 (sub_180040F50.c)
 *     sub_1804E7E5C @ 0x1804E7E5C (sub_1804E7E5C.c)
 *     sub_1804E8A80 @ 0x1804E8A80 (sub_1804E8A80.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_1804CBAF4(__int64 a1)
{
  unsigned int v1; // edi
  void **v2; // rsi
  LPVOID v3; // rax
  void *v4; // rbx

  v1 = 0;
  v2 = (void **)(a1 + 64);
  if ( !*(_QWORD *)(a1 + 64) )
  {
    v3 = sub_180040F50(0x15C8uLL);
    if ( v3 )
      v4 = (void *)sub_1804E7E5C(v3);
    else
      v4 = 0LL;
    v1 = -2147024882;
    if ( v4 )
    {
      v1 = QISearch(v4, &stru_1805AF200, &stru_18060C2B8, v2);
      sub_1804E8A80(v4);
    }
  }
  return v1;
}
