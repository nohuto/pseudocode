/*
 * XREFs of sub_1804DA228 @ 0x1804DA228
 * Callers:
 *     sub_1804DC484 @ 0x1804DC484 (sub_1804DC484.c)
 * Callees:
 *     sub_180055790 @ 0x180055790 (sub_180055790.c)
 *     sub_18009ED20 @ 0x18009ED20 (sub_18009ED20.c)
 *     sub_1800A86B0 @ 0x1800A86B0 (sub_1800A86B0.c)
 *     sub_1801119B0 @ 0x1801119B0 (sub_1801119B0.c)
 *     sub_180111ECC @ 0x180111ECC (sub_180111ECC.c)
 *     memset @ 0x180112A6C (memset.c)
 */

__int64 __fastcall sub_1804DA228(__int64 a1, __int64 a2, _OWORD *a3)
{
  int v6; // ebx
  void *v7; // rax
  __int64 v8; // rdi
  _QWORD *v9; // rax

  v6 = -2147024882;
  v7 = sub_1801119B0(0x110uLL);
  v8 = (__int64)v7;
  if ( v7 )
  {
    memset(v7, 0, 0x110uLL);
    v6 = sub_180055790((_WORD *)v8, 128LL, a2);
    if ( v6 >= 0 )
    {
      *(_OWORD *)(v8 + 256) = *a3;
      v9 = *(_QWORD **)(a1 + 24);
      if ( v9 || (v9 = sub_1800A86B0(4), (*(_QWORD *)(a1 + 24) = v9) != 0LL) )
      {
        if ( (unsigned int)sub_18009ED20((__int64)v9, 0x7FFFFFFF, v8) != -1 )
          return 0;
      }
      v6 = -2147024882;
    }
    sub_180111ECC((LPVOID)v8);
  }
  return (unsigned int)v6;
}
