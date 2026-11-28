/*
 * XREFs of CCopyAsPathMenu_CreateInstance @ 0x180497C80
 * Callers:
 *     <none>
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18010E068 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ?Release@CCopyAsPathMenu@@UEAAKXZ @ 0x180496B50 (-Release@CCopyAsPathMenu@@UEAAKXZ.c)
 */

__int64 __fastcall CCopyAsPathMenu_CreateInstance(__int64 a1, const IID *a2, void **a3)
{
  unsigned int v5; // edi
  _QWORD *v6; // rax
  void *v7; // rbx

  *a3 = 0LL;
  v5 = -2147024882;
  v6 = operator new((DirectUI *)0x38, (const struct std::nothrow_t *)&std::nothrow);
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
