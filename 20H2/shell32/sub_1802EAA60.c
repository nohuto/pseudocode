/*
 * XREFs of sub_1802EAA60 @ 0x1802EAA60
 * Callers:
 *     sub_1802EB8D0 @ 0x1802EB8D0 (sub_1802EB8D0.c)
 * Callees:
 *     sub_180040F50 @ 0x180040F50 (sub_180040F50.c)
 *     sub_1800D3790 @ 0x1800D3790 (sub_1800D3790.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1802EBB10 @ 0x1802EBB10 (sub_1802EBB10.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_1802EAA60(__int64 a1, _QWORD *a2)
{
  _QWORD *v4; // rax
  _QWORD *v5; // rbx
  int v6; // edi

  *a2 = 0LL;
  v4 = sub_180040F50(0xB0uLL);
  v5 = v4;
  if ( v4 )
  {
    sub_1800D3790((__int64)v4);
    *v5 = &off_1805B7E68;
    v5[9] = 0LL;
    v5[11] = 0LL;
    v5[21] = 0LL;
  }
  else
  {
    v5 = 0LL;
  }
  if ( v5 )
  {
    v6 = sub_1802EBB10(v5, a1);
    if ( v6 >= 0 )
      (*(void (__fastcall **)(_QWORD *, const IID *, _QWORD *))*v5)(v5, &stru_1805FE180, a2);
    (*(void (__fastcall **)(_QWORD *))(*v5 + 16LL))(v5);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)v6;
}
