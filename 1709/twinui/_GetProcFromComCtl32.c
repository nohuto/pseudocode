/*
 * XREFs of _GetProcFromComCtl32 @ 0x1800E7314
 * Callers:
 *     ?ConvertIconToBitmap@CIconLoadingFunctions@@UEAAJPEAUHICON__@@AEBUtagSIZE@@PEAPEAUHBITMAP__@@@Z @ 0x1800CDFD0 (-ConvertIconToBitmap@CIconLoadingFunctions@@UEAAJPEAUHICON__@@AEBUtagSIZE@@PEAPEAUHBITMAP__@@@Z.c)
 *     HIMAGELIST_QueryInterface @ 0x180163640 (HIMAGELIST_QueryInterface.c)
 *     ImageList_Create @ 0x1801636A4 (ImageList_Create.c)
 *     ImageList_Destroy @ 0x180163704 (ImageList_Destroy.c)
 *     ImageList_ReplaceIcon @ 0x180163750 (ImageList_ReplaceIcon.c)
 *     LoadIconWithScaleDown @ 0x1801637AC (LoadIconWithScaleDown.c)
 *     PremultiplyAlphaChannel @ 0x180163830 (PremultiplyAlphaChannel.c)
 *     ?CreateIconFromBitmap@@YAJIPEAUHBITMAP__@@PEAPEAUHICON__@@@Z @ 0x180472E40 (-CreateIconFromBitmap@@YAJIPEAUHBITMAP__@@PEAPEAUHICON__@@@Z.c)
 * Callees:
 *     DelayLoadCC @ 0x1800E7360 (DelayLoadCC.c)
 */

void __fastcall GetProcFromComCtl32(FARPROC *ppfn, const char *pszProc)
{
  HMODULE v4; // rcx

  v4 = g_hinstCC;
  if ( g_hinstCC || (DelayLoadCC(), (v4 = g_hinstCC) != 0LL) )
    *ppfn = GetProcAddress(v4, pszProc);
  else
    *ppfn = 0LL;
}
