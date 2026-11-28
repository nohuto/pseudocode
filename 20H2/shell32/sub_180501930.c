/*
 * XREFs of sub_180501930 @ 0x180501930
 * Callers:
 *     sub_1804FC598 @ 0x1804FC598 (sub_1804FC598.c)
 * Callees:
 *     sub_180040F50 @ 0x180040F50 (sub_180040F50.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_180501294 @ 0x180501294 (sub_180501294.c)
 */

__int64 __fastcall sub_180501930(__int64 a1, __int64 a2, __int64 a3, _QWORD *a4)
{
  unsigned int v7; // edi
  LPVOID v8; // rax
  __int64 v9; // rbx

  *a4 = 0LL;
  v7 = -2147024882;
  v8 = sub_180040F50(0x48uLL);
  if ( v8 )
    v9 = sub_180501294((__int64)v8, a1, a2);
  else
    v9 = 0LL;
  if ( v9 )
  {
    v7 = (**(__int64 (__fastcall ***)(__int64, const IID *, _QWORD *))v9)(v9, &stru_1805F4A18, a4);
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 16LL))(v9);
  }
  return v7;
}
