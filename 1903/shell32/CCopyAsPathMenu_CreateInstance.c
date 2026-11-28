/*
 * XREFs of CCopyAsPathMenu_CreateInstance @ 0x1800195C0
 * Callers:
 *     <none>
 * Callees:
 *     ?Release@CCopyAsPathMenu@@UEAAKXZ @ 0x1800196B0 (-Release@CCopyAsPathMenu@@UEAAKXZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180105F80 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 */

__int64 __fastcall CCopyAsPathMenu_CreateInstance(__int64 a1, const IID *a2, void **a3)
{
  unsigned int v5; // edi
  _QWORD *v6; // rax
  void *v7; // rbx

  *a3 = 0LL;
  v5 = -2147024882;
  v6 = operator new(0x38uLL, (const struct std::nothrow_t *)&std::nothrow);
  v7 = v6;
  if ( v6 )
  {
    v6[1] = 0LL;
    v6[6] = 0LL;
    *v6 = &CCopyAsPathMenu::`vftable'{for `CObjectWithSite'};
    v6[2] = &CCopyAsPathMenu::`vftable'{for `IContextMenu'};
    v6[3] = &CCopyAsPathMenu::`vftable'{for `IShellExtInit'};
    v6[4] = &CCopyAsPathMenu::`vftable'{for `IExplorerCommand'};
    *((_DWORD *)v6 + 10) = 1;
  }
  else
  {
    v7 = 0LL;
  }
  if ( v7 )
  {
    v5 = QISearch(v7, &`CCopyAsPathMenu::QueryInterface'::`2'::qit, a2, a3);
    CCopyAsPathMenu::Release((CCopyAsPathMenu *)v7);
  }
  return v5;
}
