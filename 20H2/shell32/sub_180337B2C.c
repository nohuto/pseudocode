/*
 * XREFs of sub_180337B2C @ 0x180337B2C
 * Callers:
 *     sub_180337490 @ 0x180337490 (sub_180337490.c)
 * Callees:
 *     sub_180040F50 @ 0x180040F50 (sub_180040F50.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_180338170 @ 0x180338170 (sub_180338170.c)
 */

__int64 __fastcall sub_180337B2C(__int64 (__fastcall ***a1)(_QWORD, const IID *, char *), __int64 a2, void **a3)
{
  HRESULT v5; // edi
  char *v6; // rbx

  v5 = -2147024882;
  v6 = (char *)sub_180040F50(0x20uLL);
  if ( v6 )
  {
    *((_DWORD *)v6 + 2) = 1;
    *(_QWORD *)v6 = &off_1805A9118;
  }
  else
  {
    v6 = 0LL;
  }
  if ( v6 )
  {
    v5 = (**a1)(a1, &stru_1805F5500, v6 + 24);
    if ( v5 >= 0 )
      v5 = QISearch(v6, &stru_1805ADA90, &stru_18060C2B8, a3);
    sub_180338170(v6);
  }
  return (unsigned int)v5;
}
