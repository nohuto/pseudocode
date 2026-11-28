/*
 * XREFs of sub_180295DF4 @ 0x180295DF4
 * Callers:
 *     sub_180457E50 @ 0x180457E50 (sub_180457E50.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_1801119B0 @ 0x1801119B0 (sub_1801119B0.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_180295780 @ 0x180295780 (sub_180295780.c)
 *     sub_18044B434 @ 0x18044B434 (sub_18044B434.c)
 */

__int64 __fastcall sub_180295DF4(__int64 a1, __int64 a2, const IID *a3, void **a4)
{
  HRESULT v6; // edi
  _QWORD *v7; // rax
  void *v8; // rbx
  __int64 v9; // rcx
  __int64 v11; // [rsp+30h] [rbp-38h] BYREF

  *a4 = 0LL;
  v6 = sub_18044B434(a1, a2, 0LL, &xmmword_1805F3388, &v11);
  if ( v6 >= 0 )
  {
    v6 = -2147024882;
    v7 = sub_1801119B0(0x20uLL);
    v8 = v7;
    if ( v7 )
    {
      v9 = v11;
      v7[3] = 0LL;
      *v7 = off_1805B6708;
      *((_DWORD *)v7 + 2) = 1;
      v7[2] = v9;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 8LL))(v9);
    }
    else
    {
      v8 = 0LL;
    }
    if ( v8 )
    {
      v6 = QISearch(v8, &stru_1805AD140, a3, a4);
      sub_180295780(v8);
    }
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v11 + 16LL))(v11);
  }
  return (unsigned int)v6;
}
