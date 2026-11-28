/*
 * XREFs of ?CFolderItems_Create@@YAJPEAVCFolder@@HPEAPEAUFolderItems@@@Z @ 0x180504B68
 * Callers:
 *     ?SelectedItems@CShellFolderView@@UEAAJPEAPEAUFolderItems@@@Z @ 0x1804FDA10 (-SelectedItems@CShellFolderView@@UEAAJPEAPEAUFolderItems@@@Z.c)
 *     ?Items@CFolder@@UEAAJPEAPEAUFolderItems@@@Z @ 0x180503A80 (-Items@CFolder@@UEAAJPEAPEAUFolderItems@@@Z.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1801063F0 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??0CFolderItems@@QEAA@PEAVCFolder@@H@Z @ 0x180504A0C (--0CFolderItems@@QEAA@PEAVCFolder@@H@Z.c)
 *     ?Release@CFolderItems@@UEAAKXZ @ 0x180505260 (-Release@CFolderItems@@UEAAKXZ.c)
 */

__int64 __fastcall CFolderItems_Create(struct CFolder *a1, int a2, struct FolderItems **ppv)
{
  unsigned int v6; // edi
  CFolderItems *v7; // rax
  CFolderItems *v8; // rbx

  *ppv = 0LL;
  v6 = -2147024882;
  v7 = (CFolderItems *)operator new((DirectUI *)0x80, (const struct std::nothrow_t *)&std::nothrow);
  if ( v7 )
    v8 = CFolderItems::CFolderItems(v7, a1, a2);
  else
    v8 = 0LL;
  if ( v8 )
  {
    v6 = QISearch(v8, &stru_180584CC0, &GUID_744129e0_cbe5_11ce_8350_444553540000, (void **)ppv);
    CFolderItems::Release(v8);
  }
  return v6;
}
