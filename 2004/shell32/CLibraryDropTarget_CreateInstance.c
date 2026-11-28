/*
 * XREFs of CLibraryDropTarget_CreateInstance @ 0x1804FB7F4
 * Callers:
 *     SHELL32_CLibraryDropTarget_CreateInstance @ 0x1802A91C0 (SHELL32_CLibraryDropTarget_CreateInstance.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x180058170 (--2@YAPEAX_K@Z.c)
 *     ?Release@CAdvancedDlgEventListener@@UEAAKXZ @ 0x1804599B0 (-Release@CAdvancedDlgEventListener@@UEAAKXZ.c)
 *     ??0CLibraryDropTarget@@QEAA@PEAUHWND__@@PEAUIShellItem@@@Z @ 0x1804FB484 (--0CLibraryDropTarget@@QEAA@PEAUHWND__@@PEAUIShellItem@@@Z.c)
 */

__int64 __fastcall CLibraryDropTarget_CreateInstance(HWND a1, struct IShellItem *a2, IID *riid, void **ppv)
{
  unsigned int v8; // edi
  CLibraryDropTarget *v9; // rax
  CLibraryDropTarget *v10; // rbx

  *ppv = 0LL;
  v8 = -2147024882;
  v9 = (CLibraryDropTarget *)operator new(0x60uLL);
  if ( v9 )
    v10 = CLibraryDropTarget::CLibraryDropTarget(v9, a1, a2);
  else
    v10 = 0LL;
  if ( v10 )
  {
    v8 = QISearch(v10, &stru_1805ADD90, riid, ppv);
    CAdvancedDlgEventListener::Release(v10);
  }
  return v8;
}
