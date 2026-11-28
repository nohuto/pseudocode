/*
 * XREFs of CHomeGroupUserFolder_CreateInstance @ 0x180484DF8
 * Callers:
 *     ?_CreateHomeGroupUserFolder@CHomeGroupUserGroupedFolder@@AEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1804639D4 (-_CreateHomeGroupUserFolder@CHomeGroupUserGroupedFolder@@AEAAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1801063F0 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ?Release@CHomeGroupUserFolder@@UEAAKXZ @ 0x180483CC0 (-Release@CHomeGroupUserFolder@@UEAAKXZ.c)
 */

__int64 __fastcall CHomeGroupUserFolder_CreateInstance(__int64 a1, __int64 a2, void **a3)
{
  unsigned int v4; // edi
  _QWORD *v5; // rax
  void *v6; // rbx

  *a3 = 0LL;
  v4 = -2147024882;
  v5 = operator new((DirectUI *)0x70, (const struct std::nothrow_t *)&std::nothrow);
  v6 = v5;
  if ( v5 )
  {
    v5[1] = 0LL;
    v5[9] = 0LL;
    *((_BYTE *)v5 + 64) = 0;
    v5[12] = 0LL;
    v5[13] = 0LL;
    *v5 = &CHomeGroupUserFolder::`vftable'{for `CItemIDFactory<ITEM_ID,428278548>'};
    v5[2] = &CHomeGroupUserFolder::`vftable'{for `IPersistFolder2'};
    v5[3] = &CHomeGroupUserFolder::`vftable'{for `IShellFolder2'};
    v5[4] = &CHomeGroupUserFolder::`vftable'{for `IFolderWithSearchRoot'};
    v5[5] = &CHomeGroupUserFolder::`vftable'{for `IFolderType'};
    v5[6] = &CHomeGroupUserFolder::`vftable'{for `INameSpaceTreeControlFolderCapabilities'};
    v5[7] = &CHomeGroupUserFolder::`vftable'{for `CFolderWithCapabilitiesBase'};
    v5[10] = &CHomeGroupUserFolder::`vftable'{for `IExplorerPaneVisibility'};
    *((_DWORD *)v5 + 22) = 1;
  }
  else
  {
    v6 = 0LL;
  }
  if ( v6 )
  {
    v4 = QISearch(v6, &`CHomeGroupUserFolder::QueryInterface'::`2'::qit, &GUID_000214ea_0000_0000_c000_000000000046, a3);
    CHomeGroupUserFolder::Release((CHomeGroupUserFolder *)v6);
  }
  return v4;
}
