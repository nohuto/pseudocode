/*
 * XREFs of ?CopyTo@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEBAJPEAG_K@Z @ 0x180071BD8
 * Callers:
 *     ?GetAppPathFromShortcut@@YAJPEAUIShellLinkW@@PEAUIShellItem@@KPEAGH@Z @ 0x180071AC0 (-GetAppPathFromShortcut@@YAJPEAUIShellLinkW@@PEAUIShellItem@@KPEAGH@Z.c)
 *     ?GetLocation@CFilePlaceholderThumbnailHandler@@UEAAJPEAGKPEAKPEBUtagSIZE@@K1@Z @ 0x1803C9670 (-GetLocation@CFilePlaceholderThumbnailHandler@@UEAAJPEAGKPEAKPEBUtagSIZE@@K1@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::CopyTo(
        const unsigned __int16 **a1,
        unsigned __int16 *a2,
        unsigned __int64 a3)
{
  if ( *a1 )
    return StringCchCopyW(a2, a3, *a1);
  if ( a3 )
    *a2 = 0;
  return 2147943568LL;
}
