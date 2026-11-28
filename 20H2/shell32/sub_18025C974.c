/*
 * XREFs of sub_18025C974 @ 0x18025C974
 * Callers:
 *     sub_18025CD28 @ 0x18025CD28 (sub_18025CD28.c)
 *     sub_180262808 @ 0x180262808 (sub_180262808.c)
 * Callees:
 *     sub_180040F50 @ 0x180040F50 (sub_180040F50.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_18024F730 @ 0x18024F730 (sub_18024F730.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall sub_18025C974(__int64 a1, __int64 a2, __int64 a3, __int64 a4, _QWORD *a5)
{
  _QWORD *v9; // rax
  _QWORD *v10; // rbx
  unsigned int v11; // edi

  *a5 = 0LL;
  v9 = sub_180040F50(0x50uLL);
  v10 = v9;
  if ( v9 )
  {
    sub_18024F730((__int64)v9, a1, a2, 3);
    *v10 = off_1805B4DA0;
    v10[2] = off_1805B4DD0;
    v10[8] = a3;
    v10[9] = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)a3 + 8LL))(a3);
  }
  else
  {
    v10 = 0LL;
  }
  if ( v10 )
  {
    v11 = (*(__int64 (__fastcall **)(_QWORD *, __int64, _QWORD *))*v10)(v10, a4, a5);
    (*(void (__fastcall **)(_QWORD *))(*v10 + 16LL))(v10);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v11;
}
