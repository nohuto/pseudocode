/*
 * XREFs of SHELL32_912 @ 0x18024ECC0
 * Callers:
 *     sub_1801F5584 @ 0x1801F5584 (sub_1801F5584.c)
 *     sub_18024DCCC @ 0x18024DCCC (sub_18024DCCC.c)
 * Callees:
 *     sub_180040F50 @ 0x180040F50 (sub_180040F50.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_180246F54 @ 0x180246F54 (sub_180246F54.c)
 */

__int64 __fastcall SHELL32_912(unsigned int a1, const WCHAR *a2, WCHAR *a3, __int64 a4, _QWORD *a5)
{
  int v9; // edi
  _QWORD *v10; // rax
  __int64 v11; // rbx

  v9 = -2147024882;
  *a5 = 0LL;
  v10 = sub_180040F50(0x50uLL);
  v11 = (__int64)v10;
  if ( v10 )
  {
    v10[2] = 0LL;
    *((_DWORD *)v10 + 11) = 0;
    v10[9] = 0LL;
    v10[2] = 0LL;
    *((_DWORD *)v10 + 6) = 0;
    *((_DWORD *)v10 + 7) = 0;
    v10[4] = 0LL;
    v10[6] = 0LL;
    v10[7] = 0LL;
    v10[8] = 0LL;
    *((_DWORD *)v10 + 10) = 1;
    *v10 = off_1805B41B0;
    v10[1] = off_1805B4290;
  }
  else
  {
    v11 = 0LL;
  }
  if ( v11 )
  {
    v9 = sub_180246F54(v11, a1, a2, a3);
    if ( v9 >= 0 )
      v9 = (**(__int64 (__fastcall ***)(__int64, __int64, _QWORD *))v11)(v11, a4, a5);
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v11 + 16LL))(v11);
  }
  return (unsigned int)v9;
}
