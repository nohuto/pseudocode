/*
 * XREFs of ?FillFromObject@CExplorerBrowser@@UEAAJPEAUIUnknown@@W4EXPLORER_BROWSER_FILL_FLAGS@@@Z @ 0x180278750
 * Callers:
 *     ?Initialize@CExplorerBrowser@@UEAAJPEAUHWND__@@PEAUIDataObject@@PEAUtagRECT@@@Z @ 0x1802795D0 (-Initialize@CExplorerBrowser@@UEAAJPEAUHWND__@@PEAUIDataObject@@PEAUtagRECT@@@Z.c)
 * Callees:
 *     ??$TResourceStringAllocCopyEx@PEAG@@YAJPEAUHINSTANCE__@@IGP6AJPEAX_KPEAPEAG@Z13@Z @ 0x1800192F4 (--$TResourceStringAllocCopyEx@PEAG@@YAJPEAUHINSTANCE__@@IGP6AJPEAX_KPEAPEAG@Z13@Z.c)
 *     _guard_dispatch_icall_nop @ 0x18012BF50 (_guard_dispatch_icall_nop.c)
 *     ?_BrowseToResultsFolder@CExplorerBrowser@@AEAAJW4EXPLORER_BROWSER_FILL_FLAGS@@@Z @ 0x18027B23C (-_BrowseToResultsFolder@CExplorerBrowser@@AEAAJW4EXPLORER_BROWSER_FILL_FLAGS@@@Z.c)
 *     ?_PopulateWithWalkResults@CExplorerBrowser@@AEAAJW4EXPLORER_BROWSER_FILL_FLAGS@@PEAUIUnknown@@@Z @ 0x18027BAA4 (-_PopulateWithWalkResults@CExplorerBrowser@@AEAAJW4EXPLORER_BROWSER_FILL_FLAGS@@PEAUIUnknown@@@Z.c)
 */

int __fastcall CExplorerBrowser::FillFromObject(CExplorerBrowser *this, struct IUnknown *a2, __int32 a3)
{
  bool v5; // zf
  void *v7; // [rsp+20h] [rbp-18h]

  if ( (*((_BYTE *)this + 256) & 0x10) == 0 )
    *((_DWORD *)this + 141) |= 0x200u;
  if ( *((_QWORD *)this + 73) )
  {
    if ( a2 )
      return CExplorerBrowser::_PopulateWithWalkResults(
               (CExplorerBrowser *)((char *)this - 32),
               (enum EXPLORER_BROWSER_FILL_FLAGS)a3,
               a2);
    return -2147418113;
  }
  if ( *((_QWORD *)this + 71) )
    return -2147418113;
  if ( a2 )
  {
    *((_QWORD *)this + 71) = a2;
    ((void (__fastcall *)(struct IUnknown *))a2->lpVtbl->AddRef)(a2);
  }
  *((_DWORD *)this + 64) |= 1u;
  v5 = *((_QWORD *)this + 75) == 0LL;
  *((_DWORD *)this + 65) = a3;
  if ( v5 )
    TResourceStringAllocCopyEx<unsigned short *>(
      g_hinst,
      29442LL,
      a3,
      (__int64 (__fastcall *)(_QWORD, size_t, char **))ResourceStringAllocCopyExCoAlloc,
      v7,
      (char *)this + 600);
  return CExplorerBrowser::_BrowseToResultsFolder(
           (CExplorerBrowser *)((char *)this - 32),
           (enum EXPLORER_BROWSER_FILL_FLAGS)a3);
}
