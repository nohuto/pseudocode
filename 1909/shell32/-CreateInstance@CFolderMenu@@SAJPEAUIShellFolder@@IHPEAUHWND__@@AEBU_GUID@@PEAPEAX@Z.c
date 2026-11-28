/*
 * XREFs of ?CreateInstance@CFolderMenu@@SAJPEAUIShellFolder@@IHPEAUHWND__@@AEBU_GUID@@PEAPEAX@Z @ 0x180391290
 * Callers:
 *     ?ShowFolderMenu@@YAJPEAUIShellFolder@@PEAUIUnknown@@PEBUtagRECT@@IH@Z @ 0x180391DEC (-ShowFolderMenu@@YAJPEAUIShellFolder@@PEAUIUnknown@@PEBUtagRECT@@IH@Z.c)
 * Callees:
 *     ?HAllocAndZero@DirectUI@@YAPEAX_K@Z @ 0x180059270 (-HAllocAndZero@DirectUI@@YAPEAX_K@Z.c)
 *     ??0CFolderMenu@@AEAA@PEAUIShellFolder@@IHPEAUHWND__@@@Z @ 0x180390FA0 (--0CFolderMenu@@AEAA@PEAUIShellFolder@@IHPEAUHWND__@@@Z.c)
 *     ?Release@CFolderMenu@@UEAAKXZ @ 0x180391B50 (-Release@CFolderMenu@@UEAAKXZ.c)
 */

__int64 __fastcall CFolderMenu::CreateInstance(
        struct IShellFolder *a1,
        int a2,
        int a3,
        HWND a4,
        const struct _GUID *a5,
        void **ppv)
{
  unsigned int v10; // edi
  CFolderMenu *v11; // rax
  CFolderMenu *v12; // rbx

  v10 = -2147024882;
  *ppv = 0LL;
  v11 = (CFolderMenu *)DirectUI::HAllocAndZero((DirectUI *)0xA0);
  if ( v11 )
    v12 = CFolderMenu::CFolderMenu(v11, a1, a2, a3, a4);
  else
    v12 = 0LL;
  if ( v12 )
  {
    v10 = QISearch(v12, &stru_1805838A0, &GUID_000214e4_0000_0000_c000_000000000046, ppv);
    CFolderMenu::Release(v12);
  }
  return v10;
}
