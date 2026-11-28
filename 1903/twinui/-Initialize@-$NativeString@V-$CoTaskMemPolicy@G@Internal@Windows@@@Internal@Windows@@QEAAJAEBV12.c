/*
 * XREFs of ?Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJAEBV123@@Z @ 0x180119B6C
 * Callers:
 *     ?CopyTo@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEBAJPEAPEAG@Z @ 0x1800AD050 (-CopyTo@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEBAJPEAPEAG@Z.c)
 *     ?_CheckLinkHash@CLauncherTipContextMenu@@AEAAJAEBVCPropertyStoreHelper@@PEAK@Z @ 0x1802BC46C (-_CheckLinkHash@CLauncherTipContextMenu@@AEAAJAEBVCPropertyStoreHelper@@PEAK@Z.c)
 *     ?GetLocalizedIconPath@@YAJPEBG00W4DEVICE_SCALE_FACTOR@@W4TILE_THEME_SELECTOR@@0PEAUIMrtResourceManager@@PEAPEAG@Z @ 0x1803864D0 (-GetLocalizedIconPath@@YAJPEBG00W4DEVICE_SCALE_FACTOR@@W4TILE_THEME_SELECTOR@@0PEAUIMrtResourceM.c)
 *     ?GetIconData@ImmersiveIcons@@YAJPEBGAEBULoadIconParams@1@PEAUIconData2@1@@Z @ 0x180418F9C (-GetIconData@ImmersiveIcons@@YAJPEBGAEBULoadIconParams@1@PEAUIconData2@1@@Z.c)
 *     ?GetItemHistoryIdentity@@YAJPEBGPEAUIShellItem@@W4GETPROPERTYSTOREFLAGS@@PEAPEAGPEAW4ConnectedSearchHistoryType@@@Z @ 0x18042B858 (-GetItemHistoryIdentity@@YAJPEBGPEAUIShellItem@@W4GETPROPERTYSTOREFLAGS@@PEAPEAGPEAW4ConnectedSe.c)
 *     ?_InitFromShellItem@AppInfo@@AEAAXXZ @ 0x180454148 (-_InitFromShellItem@AppInfo@@AEAAXXZ.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::Initialize(
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > *this,
        const Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > *other)
{
  unsigned __int64 cchStringData; // r8
  wchar_t *pszStringData; // rdx

  cchStringData = other->_cchStringData;
  pszStringData = other->_pszStringData;
  if ( cchStringData == -1LL )
  {
    if ( pszStringData )
    {
      do
        ++cchStringData;
      while ( pszStringData[cchStringData] );
    }
    else
    {
      cchStringData = 0LL;
    }
  }
  return Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
           this,
           pszStringData,
           cchStringData);
}
