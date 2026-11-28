/*
 * XREFs of CEnumExplorerCommandOnMenu_CreateInstance @ 0x1803C77C0
 * Callers:
 *     <none>
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x180058170 (--2@YAPEAX_K@Z.c)
 *     ??0CFolderMenu@@QEAA@XZ @ 0x1803C5290 (--0CFolderMenu@@QEAA@XZ.c)
 *     ?Release@CFolderMenu@@UEAAKXZ @ 0x1803C5E30 (-Release@CFolderMenu@@UEAAKXZ.c)
 */

__int64 __fastcall CEnumExplorerCommandOnMenu_CreateInstance(__int64 a1, const IID *a2, void **a3)
{
  unsigned int v5; // edi
  CFolderMenu *v6; // rax
  CFolderMenu *v7; // rbx

  *a3 = 0LL;
  v5 = -2147024882;
  v6 = (CFolderMenu *)operator new(0xA0uLL);
  if ( v6 )
    v7 = CFolderMenu::CFolderMenu(v6);
  else
    v7 = 0LL;
  if ( v7 )
  {
    v5 = QISearch(v7, &stru_1805AE330, a2, a3);
    CFolderMenu::Release(v7);
  }
  return v5;
}
