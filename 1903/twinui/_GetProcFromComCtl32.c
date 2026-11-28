/*
 * XREFs of _GetProcFromComCtl32 @ 0x180111EB0
 * Callers:
 *     HIMAGELIST_QueryInterface @ 0x180111C58 (HIMAGELIST_QueryInterface.c)
 *     ImageList_Create @ 0x180111CC0 (ImageList_Create.c)
 *     ImageList_Destroy @ 0x180111D24 (ImageList_Destroy.c)
 *     ImageList_ReplaceIcon @ 0x180111D74 (ImageList_ReplaceIcon.c)
 *     LoadIconWithScaleDown @ 0x180111DD8 (LoadIconWithScaleDown.c)
 *     PremultiplyAlphaChannel @ 0x180111E60 (PremultiplyAlphaChannel.c)
 *     ?CreateIconFromBitmap@@YAJIPEAUHBITMAP__@@PEAPEAUHICON__@@@Z @ 0x1804142C8 (-CreateIconFromBitmap@@YAJIPEAUHBITMAP__@@PEAPEAUHICON__@@@Z.c)
 * Callees:
 *     DelayLoadCC @ 0x180111BFC (DelayLoadCC.c)
 */

void __fastcall GetProcFromComCtl32(__int64 (**ppfn)(...), const char *pszProc)
{
  __int64 (*ProcAddress)(...); // rbx
  HMODULE v4; // rcx

  ProcAddress = 0LL;
  v4 = g_hinstCC;
  if ( g_hinstCC || (DelayLoadCC(0LL, (int)pszProc), (v4 = g_hinstCC) != 0LL) )
    ProcAddress = (__int64 (*)(...))GetProcAddress(v4, pszProc);
  *ppfn = ProcAddress;
}
