/*
 * XREFs of CMoveToMenu_CreateInstance @ 0x180497EE0
 * Callers:
 *     ?_SetupContextMenu@CCopyMoveToChooseFolder@@AEAAJPEAUIShellItemArray@@PEAUIBindCtx@@PEAPEAUIContextMenu@@@Z @ 0x180497B18 (-_SetupContextMenu@CCopyMoveToChooseFolder@@AEAAJPEAUIShellItemArray@@PEAUIBindCtx@@PEAPEAUICont.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18010E068 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ?Release@CCopyMoveToMenu@@UEAAKXZ @ 0x180496C00 (-Release@CCopyMoveToMenu@@UEAAKXZ.c)
 */

__int64 __fastcall CMoveToMenu_CreateInstance(__int64 a1, const IID *a2, void **a3)
{
  unsigned int v5; // edi
  _QWORD *v6; // rax
  void *v7; // rbx

  *a3 = 0LL;
  v5 = -2147024882;
  v6 = operator new((DirectUI *)0x40, (const struct std::nothrow_t *)&std::nothrow);
  v7 = v6;
  if ( v6 )
  {
    v6[3] = 0LL;
    v6[6] = 0LL;
    v6[7] = 0LL;
    *v6 = &CCopyMoveToMenu::`vftable'{for `IContextMenu'};
    v6[1] = &CCopyMoveToMenu::`vftable'{for `IShellExtInit'};
    v6[2] = &CCopyMoveToMenu::`vftable'{for `CObjectWithSite'};
    v6[4] = &CCopyMoveToMenu::`vftable'{for `IFolderFilter'};
    *((_DWORD *)v6 + 10) = 1;
    *((_DWORD *)v6 + 11) = 1;
  }
  else
  {
    v7 = 0LL;
  }
  if ( v7 )
  {
    v5 = QISearch(v7, &`CCopyMoveToMenu::QueryInterface'::`2'::qit, a2, a3);
    CCopyMoveToMenu::Release((CCopyMoveToMenu *)v7);
  }
  return v5;
}
