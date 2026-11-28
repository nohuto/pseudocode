/*
 * XREFs of sub_18048C404 @ 0x18048C404
 * Callers:
 *     sub_1804886C0 @ 0x1804886C0 (sub_1804886C0.c)
 * Callees:
 *     sub_1801119B0 @ 0x1801119B0 (sub_1801119B0.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_180487C98 @ 0x180487C98 (sub_180487C98.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_18048C404(char *a1, __int64 a2, __int64 a3, __int64 a4, _QWORD *a5)
{
  _QWORD *v8; // rax
  _QWORD *v9; // rbx
  unsigned int v10; // edi

  *a5 = 0LL;
  v8 = sub_1801119B0(0x60uLL);
  if ( v8 )
    v9 = sub_180487C98(v8, a1, a2, a3);
  else
    v9 = 0LL;
  if ( v9 )
  {
    v10 = (*(__int64 (__fastcall **)(_QWORD *, const IID *, _QWORD *))*v9)(v9, &stru_18060DB80, a5);
    (*(void (__fastcall **)(_QWORD *))(*v9 + 16LL))(v9);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v10;
}
