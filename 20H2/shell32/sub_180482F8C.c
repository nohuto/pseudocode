/*
 * XREFs of sub_180482F8C @ 0x180482F8C
 * Callers:
 *     sub_1804838DC @ 0x1804838DC (sub_1804838DC.c)
 * Callees:
 *     sub_1801119B0 @ 0x1801119B0 (sub_1801119B0.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_180482E1C @ 0x180482E1C (sub_180482E1C.c)
 */

__int64 __fastcall sub_180482F8C(DirectUI::Element *a1, __int64 a2, __int64 a3)
{
  struct DirectUI::IElementListener *v6; // rbx
  int v7; // edi

  v6 = (struct DirectUI::IElementListener *)sub_1801119B0(0x20uLL);
  if ( v6 )
  {
    *(_QWORD *)v6 = &off_1805CAE90;
    *((_QWORD *)v6 + 1) = a2;
    if ( a2 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)a2 + 8LL))(a2);
    *((_QWORD *)v6 + 2) = a3;
  }
  else
  {
    v6 = 0LL;
  }
  if ( v6 )
  {
    v7 = DirectUI::Element::AddListener(a1, v6);
    if ( v7 < 0 )
      sub_180482E1C((void (__fastcall ****)(_QWORD))v6);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)v7;
}
