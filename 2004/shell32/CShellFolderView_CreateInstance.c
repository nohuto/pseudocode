/*
 * XREFs of CShellFolderView_CreateInstance @ 0x1800CE7A0
 * Callers:
 *     <none>
 * Callees:
 *     ?Release@CShellFolderView@@UEAAKXZ @ 0x1800CE860 (-Release@CShellFolderView@@UEAAKXZ.c)
 *     ??0CShellFolderView@@QEAA@XZ @ 0x1800CE894 (--0CShellFolderView@@QEAA@XZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180111AE0 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 */

__int64 __fastcall CShellFolderView_CreateInstance(__int64 a1, const IID *a2, void **a3)
{
  unsigned int v5; // edi
  CShellFolderView *v6; // rax
  CShellFolderView *v7; // rbx

  *a3 = 0LL;
  v5 = -2147024882;
  v6 = (CShellFolderView *)operator new(0xC0uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v6 )
    v7 = CShellFolderView::CShellFolderView(v6);
  else
    v7 = 0LL;
  if ( v7 )
  {
    v5 = QISearch(v7, &stru_18059C900, a2, a3);
    CShellFolderView::Release(v7);
  }
  return v5;
}
