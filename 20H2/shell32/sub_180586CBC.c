/*
 * XREFs of sub_180586CBC @ 0x180586CBC
 * Callers:
 *     sub_180587290 @ 0x180587290 (sub_180587290.c)
 * Callees:
 *     sub_1801119B0 @ 0x1801119B0 (sub_1801119B0.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_180586D78 @ 0x180586D78 (sub_180586D78.c)
 *     sub_180586E40 @ 0x180586E40 (sub_180586E40.c)
 */

__int64 __fastcall sub_180586CBC(_QWORD *a1, unsigned int *a2, unsigned int *a3, __int64 a4)
{
  LPVOID v8; // rax
  int v9; // edi
  __int64 v10; // rbx

  *a1 = 0LL;
  v8 = sub_1801119B0(0x38uLL);
  if ( v8 )
  {
    v10 = sub_180586E40(v8);
    v9 = sub_180586D78(v10, *a2, *a3, a4);
    if ( v9 >= 0 )
      v9 = (**(__int64 (__fastcall ***)(__int64, _DWORD *, _QWORD *))v10)(v10, dword_1806055B8, a1);
    if ( v10 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v10 + 16LL))(v10);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)v9;
}
