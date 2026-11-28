/*
 * XREFs of sub_18029C38C @ 0x18029C38C
 * Callers:
 *     sub_18029C440 @ 0x18029C440 (sub_18029C440.c)
 * Callees:
 *     sub_1801119B0 @ 0x1801119B0 (sub_1801119B0.c)
 *     sub_18029C088 @ 0x18029C088 (sub_18029C088.c)
 *     sub_18029C74C @ 0x18029C74C (sub_18029C74C.c)
 *     sub_18029FEC0 @ 0x18029FEC0 (sub_18029FEC0.c)
 *     sub_1802A0148 @ 0x1802A0148 (sub_1802A0148.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall sub_18029C38C(_QWORD *a1, _QWORD *a2, __int64 a3)
{
  LPVOID v6; // rax
  int v7; // edi
  __int64 v8; // rbx

  *a1 = 0LL;
  v6 = sub_1801119B0(0x110uLL);
  if ( v6 )
  {
    v8 = sub_18029C74C(v6);
    v7 = sub_1802A0148(v8, *a2, a3);
    if ( v7 >= 0 )
      v7 = sub_18029C088(v8, &xmmword_180603F70, a1);
    if ( v8 )
      sub_18029FEC0(v8);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)v7;
}
