/*
 * XREFs of sub_1802F7BFC @ 0x1802F7BFC
 * Callers:
 *     sub_1802F7EC0 @ 0x1802F7EC0 (sub_1802F7EC0.c)
 * Callees:
 *     sub_180040F50 @ 0x180040F50 (sub_180040F50.c)
 *     sub_1800A8B28 @ 0x1800A8B28 (sub_1800A8B28.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1802F7678 @ 0x1802F7678 (sub_1802F7678.c)
 */

__int64 __fastcall sub_1802F7BFC(__int64 a1, char *a2, __int128 *a3, const OLECHAR *a4, _QWORD *a5)
{
  int v9; // edi
  LPVOID v10; // rax
  BSTR *v11; // rbx

  v9 = -2147024882;
  *a5 = 0LL;
  v10 = sub_180040F50(0x70uLL);
  if ( v10 )
    v11 = (BSTR *)sub_1802F7678((__int64)v10, a1, a2, a3);
  else
    v11 = 0LL;
  if ( v11 )
  {
    v9 = sub_1800A8B28(a4, v11 + 12);
    if ( v9 >= 0 )
      v9 = (*(__int64 (__fastcall **)(BSTR *, const IID *, _QWORD *))*v11)(v11, &stru_18060DB80, a5);
    (*((void (__fastcall **)(BSTR *))*v11 + 2))(v11);
  }
  return (unsigned int)v9;
}
