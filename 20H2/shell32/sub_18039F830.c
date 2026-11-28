/*
 * XREFs of sub_18039F830 @ 0x18039F830
 * Callers:
 *     <none>
 * Callees:
 *     sub_18010C0C0 @ 0x18010C0C0 (sub_18010C0C0.c)
 *     sub_1801119B0 @ 0x1801119B0 (sub_1801119B0.c)
 *     memset @ 0x180112A6C (memset.c)
 *     sub_18039D99C @ 0x18039D99C (sub_18039D99C.c)
 *     sub_18039F310 @ 0x18039F310 (sub_18039F310.c)
 */

__int64 __fastcall sub_18039F830(__int64 a1, IID *a2, void **a3)
{
  void *v5; // rax
  __int64 v6; // rbx
  _QWORD *v7; // rbx
  unsigned int v8; // edi

  *a3 = 0LL;
  v5 = sub_1801119B0(0x98uLL);
  v6 = (__int64)v5;
  if ( v5 )
  {
    memset(v5, 0, 0x98uLL);
    v7 = sub_18039D99C(v6);
  }
  else
  {
    v7 = 0LL;
  }
  if ( v7 )
  {
    v8 = sub_18039F310(v7, a2, a3);
    sub_18010C0C0((volatile signed __int32 *)v7);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v8;
}
