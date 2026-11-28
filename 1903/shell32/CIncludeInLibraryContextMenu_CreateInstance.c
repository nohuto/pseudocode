/*
 * XREFs of CIncludeInLibraryContextMenu_CreateInstance @ 0x18001EA50
 * Callers:
 *     <none>
 * Callees:
 *     ?Release@CIncludeInLibraryContextMenu@@UEAAKXZ @ 0x18001EB30 (-Release@CIncludeInLibraryContextMenu@@UEAAKXZ.c)
 *     ?HAllocAndZero@DirectUI@@YAPEAX_K@Z @ 0x18003F870 (-HAllocAndZero@DirectUI@@YAPEAX_K@Z.c)
 */

__int64 __fastcall CIncludeInLibraryContextMenu_CreateInstance(__int64 a1, const IID *a2, void **a3)
{
  unsigned int v5; // edi
  _QWORD *v6; // rax
  void *v7; // rbx

  *a3 = 0LL;
  v5 = -2147024882;
  v6 = DirectUI::HAllocAndZero((DirectUI *)0x40, (unsigned __int64)a2);
  v7 = v6;
  if ( v6 )
  {
    v6[1] = 0LL;
    v6[6] = 0LL;
    v6[7] = 0LL;
    *v6 = &CIncludeInLibraryContextMenu::`vftable'{for `CObjectWithSite'};
    v6[2] = &CIncludeInLibraryContextMenu::`vftable'{for `IContextMenu3'};
    v6[3] = &CIncludeInLibraryContextMenu::`vftable'{for `IShellExtInit'};
    *((_DWORD *)v6 + 8) = 1;
  }
  else
  {
    v7 = 0LL;
  }
  if ( v7 )
  {
    v5 = QISearch(v7, &`CIncludeInLibraryContextMenu::QueryInterface'::`2'::qit, a2, a3);
    CIncludeInLibraryContextMenu::Release((CIncludeInLibraryContextMenu *)v7);
  }
  return v5;
}
