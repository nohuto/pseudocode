/*
 * XREFs of CDefFolderMenu_CreateInstance @ 0x18020A630
 * Callers:
 *     <none>
 * Callees:
 *     ?Release@CDefFolderMenu@@UEAAKXZ @ 0x18004DB10 (-Release@CDefFolderMenu@@UEAAKXZ.c)
 *     ??0CDefFolderMenu@@QEAA@XZ @ 0x18004E578 (--0CDefFolderMenu@@QEAA@XZ.c)
 *     ?HAllocAndZero@DirectUI@@YAPEAX_K@Z @ 0x180050480 (-HAllocAndZero@DirectUI@@YAPEAX_K@Z.c)
 */

__int64 __fastcall CDefFolderMenu_CreateInstance(__int64 a1, const IID *a2, void **a3)
{
  unsigned int v5; // edi
  CDefFolderMenu *v6; // rax
  CDefFolderMenu *v7; // rbx

  *a3 = 0LL;
  v5 = -2147024882;
  v6 = (CDefFolderMenu *)DirectUI::HAllocAndZero((DirectUI *)0x570);
  if ( v6 )
    v7 = CDefFolderMenu::CDefFolderMenu(v6);
  else
    v7 = 0LL;
  if ( v7 )
  {
    v5 = QISearch(v7, &`CDefFolderMenu::QueryInterface'::`2'::qit, a2, a3);
    CDefFolderMenu::Release(v7);
  }
  return v5;
}
