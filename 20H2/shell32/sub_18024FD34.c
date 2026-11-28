/*
 * XREFs of sub_18024FD34 @ 0x18024FD34
 * Callers:
 *     sub_18025CD28 @ 0x18025CD28 (sub_18025CD28.c)
 *     sub_180262504 @ 0x180262504 (sub_180262504.c)
 * Callees:
 *     sub_180040F50 @ 0x180040F50 (sub_180040F50.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_18024F730 @ 0x18024F730 (sub_18024F730.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_18024FD34(__int64 a1, __int64 a2, __int64 a3, __int64 a4, int a5, __int64 a6)
{
  LPVOID v8; // rax
  __int64 v9; // rbx
  unsigned int v10; // edi

  v8 = sub_180040F50(0x40uLL);
  if ( v8 )
    v9 = sub_18024F730((__int64)v8, a1, a2, 0);
  else
    v9 = 0LL;
  if ( v9 )
  {
    v10 = (**(__int64 (__fastcall ***)(__int64, const IID *, __int64))v9)(v9, &stru_1805FFA68, a6);
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 16LL))(v9);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v10;
}
