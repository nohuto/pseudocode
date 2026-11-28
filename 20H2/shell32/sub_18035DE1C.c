/*
 * XREFs of sub_18035DE1C @ 0x18035DE1C
 * Callers:
 *     sub_1800F327C @ 0x1800F327C (sub_1800F327C.c)
 * Callees:
 *     sub_180040F50 @ 0x180040F50 (sub_180040F50.c)
 *     sub_1800D3790 @ 0x1800D3790 (sub_1800D3790.c)
 *     memset @ 0x180112A6C (memset.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_18035E840 @ 0x18035E840 (sub_18035E840.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_18035DE1C(
        __int64 a1,
        int a2,
        int a3,
        __int64 a4,
        IUnknown *punk,
        __int64 a6,
        __int64 a7,
        int a8,
        _QWORD *a9)
{
  int v12; // edi
  _QWORD *v13; // rax
  int v14; // edx
  _QWORD *v15; // rbx

  *a9 = 0LL;
  v12 = -2147024882;
  v13 = sub_180040F50(0x98uLL);
  v15 = v13;
  if ( v13 )
  {
    memset(v13, 0, 0x98uLL);
    sub_1800D3790((__int64)v15);
    *v15 = &off_1805BE600;
    v15[11] = 0LL;
    v15[12] = 0LL;
  }
  else
  {
    v15 = 0LL;
  }
  if ( v15 )
  {
    v12 = sub_18035E840((int)v15, v14, a2, a3, a4, punk, a6, a7, a8);
    if ( v12 >= 0 )
      v12 = (*(__int64 (__fastcall **)(_QWORD *, const IID *, _QWORD *))*v15)(v15, &stru_1805FE180, a9);
    (*(void (__fastcall **)(_QWORD *))(*v15 + 16LL))(v15);
  }
  return (unsigned int)v12;
}
