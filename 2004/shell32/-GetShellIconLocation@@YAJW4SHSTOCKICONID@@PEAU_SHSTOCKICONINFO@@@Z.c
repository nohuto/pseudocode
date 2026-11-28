/*
 * XREFs of ?GetShellIconLocation@@YAJW4SHSTOCKICONID@@PEAU_SHSTOCKICONINFO@@@Z @ 0x18004EFA8
 * Callers:
 *     ?GetThumbnailAdorner@CThumbnailAdornerFactory@@UEAAJPEAUIShellItem2@@HPEAPEAUIImageListImageDecorator@@@Z @ 0x180005B10 (-GetThumbnailAdorner@CThumbnailAdornerFactory@@UEAAJPEAUIShellItem2@@HPEAPEAUIImageListImageDeco.c)
 *     ?Shell_GetStockImageIndex@@YAHW4SHSTOCKICONID@@@Z @ 0x18004CC3C (-Shell_GetStockImageIndex@@YAHW4SHSTOCKICONID@@@Z.c)
 *     ?_InitializeReservedOverlays@CFSIconOverlayManager@@AEAAJXZ @ 0x18004E244 (-_InitializeReservedOverlays@CFSIconOverlayManager@@AEAAJXZ.c)
 *     ?CreatePerfectIconList@@YAJHHHHAEBU_GUID@@PEAPEAX@Z @ 0x18004EC40 (-CreatePerfectIconList@@YAJHHHHAEBU_GUID@@PEAPEAX@Z.c)
 *     ?IsExemptFromPurging@@YA_NH@Z @ 0x18004F118 (-IsExemptFromPurging@@YA_NH@Z.c)
 *     ?RedirectShell32Icon@CIconCache@@QEAAXPEAURECOVERY_ENTRY@@@Z @ 0x1800AC2D4 (-RedirectShell32Icon@CIconCache@@QEAAXPEAURECOVERY_ENTRY@@@Z.c)
 *     SHGetStockIconInfo @ 0x1800F6B80 (SHGetStockIconInfo.c)
 *     ?GetStockApplicationIconWithStamp@@YAHI@Z @ 0x18022B058 (-GetStockApplicationIconWithStamp@@YAHI@Z.c)
 *     ?GetShellIconLocationCommaIndex@@YAJW4SHSTOCKICONID@@PEAGI@Z @ 0x180266D64 (-GetShellIconLocationCommaIndex@@YAJW4SHSTOCKICONID@@PEAGI@Z.c)
 *     ?GetShellIconLocationParts@@YAJW4SHSTOCKICONID@@PEAGIPEAH@Z @ 0x180266DF4 (-GetShellIconLocationParts@@YAJW4SHSTOCKICONID@@PEAGIPEAH@Z.c)
 *     ?_ShellImageListPreload@@YAHXZ @ 0x1802677A0 (-_ShellImageListPreload@@YAHXZ.c)
 *     ?GetBitmapForCachedStockIcon@@YAJW4SHSTOCKICONID@@AEBUtagSIZE@@PEAPEAUHBITMAP__@@@Z @ 0x180467C80 (-GetBitmapForCachedStockIcon@@YAJW4SHSTOCKICONID@@AEBUtagSIZE@@PEAPEAUHBITMAP__@@@Z.c)
 * Callees:
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x18006E7A0 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     __security_check_cookie @ 0x1801117C0 (__security_check_cookie.c)
 */

__int64 __fastcall GetShellIconLocation(unsigned int a1, struct _SHSTOCKICONINFO *a2)
{
  __int64 v4; // rdi
  DWORD pcbData; // [rsp+40h] [rbp-48h] BYREF
  WCHAR pszValue[12]; // [rsp+48h] [rbp-40h] BYREF

  if ( a1 >= 0xB5 )
    return 2147942487LL;
  v4 = a1;
  if ( !*(_DWORD *)(Global_WindowsStorage_afNotRedirected() + 4LL * a1) )
  {
    pcbData = 520;
    if ( (int)StringCchPrintfW(pszValue, 0xCuLL, L"%d", a1) < 0
      || SHRegGetValueW(
           HKEY_LOCAL_MACHINE,
           L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\Shell Icons",
           pszValue,
           2,
           0LL,
           a2->szPath,
           &pcbData) )
    {
      *(_DWORD *)(Global_WindowsStorage_afNotRedirected() + 4 * v4) = 1;
    }
    else
    {
      a2->iIcon = PathParseIconLocationW(a2->szPath);
    }
  }
  if ( *(_DWORD *)(Global_WindowsStorage_afNotRedirected() + 4 * v4) )
  {
    if ( GetSystemDirectoryW(a2->szPath, 0x104u) - 1 > 0x102
      || PathCchAppend(a2->szPath, 0x104uLL, off_1805B0540[(unsigned __int16)word_1805FAEE4[4 * v4]]) < 0 )
    {
      return 2147942511LL;
    }
    a2->iIcon = -word_1805FAEE0[4 * v4];
  }
  if ( a2->iIcon == -1 )
    a2->iIcon = 0;
  return 0LL;
}
