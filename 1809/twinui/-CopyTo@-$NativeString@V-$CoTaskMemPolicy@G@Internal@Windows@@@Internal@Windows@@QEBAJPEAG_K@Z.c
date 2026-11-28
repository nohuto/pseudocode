/*
 * XREFs of ?CopyTo@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEBAJPEAG_K@Z @ 0x1800FFC60
 * Callers:
 *     ?OnCommand@CActivationErrorPopup@@QEAAJPEAUIPopupWindow@@PEAUIPopupCommand@@@Z @ 0x1801061B0 (-OnCommand@CActivationErrorPopup@@QEAAJPEAUIPopupWindow@@PEAUIPopupCommand@@@Z.c)
 *     TileUtils::s_InitializeMRTResourceManager @ 0x180438A88 (TileUtils--s_InitializeMRTResourceManager.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::CopyTo(
        char **a1,
        char *a2,
        __int64 a3)
{
  if ( *a1 )
    return StringCchCopyW(a2, a3, *a1);
  if ( a3 )
    *(_WORD *)a2 = 0;
  return 2147943568LL;
}
