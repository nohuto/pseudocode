/*
 * XREFs of sub_18051DED0 @ 0x18051DED0
 * Callers:
 *     sub_18051E22C @ 0x18051E22C (sub_18051E22C.c)
 * Callees:
 *     sub_180036360 @ 0x180036360 (sub_180036360.c)
 *     sub_1801119B0 @ 0x1801119B0 (sub_1801119B0.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_18051DFD8 @ 0x18051DFD8 (sub_18051DFD8.c)
 */

__int64 __fastcall sub_18051DED0(_QWORD *a1)
{
  _QWORD *v2; // rax
  _QWORD *v3; // rbx
  signed int v4; // edi
  __int64 v5; // rax

  *a1 = 0LL;
  v2 = sub_1801119B0(0x78uLL);
  v3 = v2;
  if ( v2 )
  {
    sub_18051DFD8(v2);
    *v3 = &off_1805CF630;
    v3[1] = off_1805CF660;
    v3[10] = off_1805CF5E8;
    v5 = SHCORE_188(sub_18051E630, 0LL, 0LL, 0LL, 0LL, v3);
    v3[3] = v5;
    if ( v5 || (v4 = sub_180036360(), v4 >= 0) )
      v4 = (*(__int64 (__fastcall **)(_QWORD *, const IID *, _QWORD *))*v3)(v3, &iid, a1);
    (*(void (__fastcall **)(_QWORD *))(*v3 + 16LL))(v3);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)v4;
}
