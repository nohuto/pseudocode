/*
 * XREFs of ?_FreeFindPrinterInfo@@YAXPEAUFINDPRINTERINFO@@@Z @ 0x18052C9F0
 * Callers:
 *     ?FindPrinter@CShellDispatch@@UEAAJPEAG00@Z @ 0x18052BC10 (-FindPrinter@CShellDispatch@@UEAAJPEAG00@Z.c)
 *     ?_FindPrinterThreadProc@@YAKPEAX@Z @ 0x18052C8A0 (-_FindPrinterThreadProc@@YAKPEAX@Z.c)
 * Callees:
 *     Str_SetPtrW @ 0x180099830 (Str_SetPtrW.c)
 */

void __fastcall _FreeFindPrinterInfo(LPWSTR *hMem)
{
  if ( hMem )
  {
    g_pfn_Str_SetPtrW(hMem, 0LL);
    g_pfn_Str_SetPtrW(hMem + 1, 0LL);
    g_pfn_Str_SetPtrW(hMem + 2, 0LL);
    LocalFree(hMem);
  }
}
