/*
 * XREFs of CShellSearchExt_CreateInstance @ 0x180370F90
 * Callers:
 *     <none>
 * Callees:
 *     ?HAllocAndZero@DirectUI@@YAPEAX_K@Z @ 0x180050480 (-HAllocAndZero@DirectUI@@YAPEAX_K@Z.c)
 *     ?Release@CShellSearchExt@@UEAAKXZ @ 0x180370DF0 (-Release@CShellSearchExt@@UEAAKXZ.c)
 */

__int64 __fastcall CShellSearchExt_CreateInstance(__int64 a1, const IID *a2, void **a3)
{
  _QWORD *v5; // rax
  void *v6; // rbx
  unsigned int v7; // edi

  *a3 = 0LL;
  v5 = DirectUI::HAllocAndZero((DirectUI *)0x20);
  v6 = v5;
  if ( v5 )
  {
    v5[3] = 0LL;
    *v5 = &CShellSearchExt::`vftable'{for `IContextMenu'};
    v5[1] = &CShellSearchExt::`vftable'{for `IObjectWithSite'};
    *((_DWORD *)v5 + 4) = 1;
  }
  else
  {
    v6 = 0LL;
  }
  v7 = v6 == 0LL ? 0x8007000E : 0;
  if ( v6 )
  {
    v7 = QISearch(v6, &stru_180580C10, a2, a3);
    CShellSearchExt::Release((CShellSearchExt *)v6);
  }
  return v7;
}
