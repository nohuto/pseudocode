/*
 * XREFs of ?RetrieveImmersiveIcon@RemoteAppImmersiveIconBroker@@UEAAJPEAUHWND__@@IIPEAPEAUHBITMAP__@@@Z @ 0x180363E60
 * Callers:
 *     <none>
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18002D668 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800564AC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetImmersiveAppIdFromWindow@CallerIdentity@@YAJPEAUHWND__@@PEAPEAG@Z @ 0x18007FB78 (-GetImmersiveAppIdFromWindow@CallerIdentity@@YAJPEAUHWND__@@PEAPEAG@Z.c)
 *     ?LoadImmersiveIcon@ImmersiveIcons@@YAJUtagSIZE@@00KI_NPEBGPEAPEAUHBITMAP__@@@Z @ 0x18041A37C (-LoadImmersiveIcon@ImmersiveIcons@@YAJUtagSIZE@@00KI_NPEBGPEAPEAUHBITMAP__@@@Z.c)
 */

__int64 __fastcall RemoteAppImmersiveIconBroker::RetrieveImmersiveIcon(
        RemoteAppImmersiveIconBroker *this,
        HWND hwnd,
        unsigned int iconSizeX,
        unsigned int iconSizeY,
        HBITMAP__ **phBitmap)
{
  unsigned int v6; // edi
  unsigned int v7; // esi
  unsigned int dpi; // r15d
  HRESULT ImmersiveAppIdFromWindow; // ebx
  HRESULT ImmersiveIcon; // eax
  tagSIZE iconBackgroundSize; // [rsp+40h] [rbp-20h]
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > pszAppId; // [rsp+48h] [rbp-18h] BYREF
  void *retaddr; // [rsp+78h] [rbp+18h]
  tagSIZE iconForegroundSize; // [rsp+A0h] [rbp+40h]

  memset(&pszAppId, 0, sizeof(pszAppId));
  v6 = iconSizeY;
  v7 = iconSizeX;
  iconBackgroundSize = (tagSIZE)__PAIR64__(iconSizeY, iconSizeX);
  dpi = GetDpiForShellUIComponent(0LL);
  *phBitmap = 0LL;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&pszAppId);
  pszAppId._cchStringData = -1LL;
  pszAppId._cchStringDataCapacity = -1LL;
  ImmersiveAppIdFromWindow = CallerIdentity::GetImmersiveAppIdFromWindow(hwnd, &pszAppId._pszStringData);
  if ( ImmersiveAppIdFromWindow >= 0 )
  {
    if ( !v7 )
    {
      v7 = MulDiv(this->_dwBaseIconBackgroundSize, dpi, 96);
      iconBackgroundSize.cx = v7;
    }
    if ( !v6 )
    {
      v6 = MulDiv(this->_dwBaseIconBackgroundSize, dpi, 96);
      iconBackgroundSize.cy = v6;
    }
    iconForegroundSize.cx = MulDiv(v7, this->_dwBaseIconForegroundSize, this->_dwBaseIconBackgroundSize);
    iconForegroundSize.cy = MulDiv(v6, this->_dwBaseIconForegroundSize, this->_dwBaseIconBackgroundSize);
    ImmersiveIcon = ImmersiveIcons::LoadImmersiveIcon(
                      iconBackgroundSize,
                      iconBackgroundSize,
                      iconForegroundSize,
                      0x202020u,
                      dpi,
                      1,
                      pszAppId._pszStringData,
                      phBitmap);
    ImmersiveAppIdFromWindow = ImmersiveIcon;
    if ( ImmersiveIcon >= 0 )
      ImmersiveAppIdFromWindow = 0;
    else
      wil::details::in1diag3::Return_Hr(
        retaddr,
        0x38u,
        "shell\\twinui\\remoteapp\\lib\\remoteappimmersiveiconbroker.cpp",
        ImmersiveIcon);
  }
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&pszAppId);
  return (unsigned int)ImmersiveAppIdFromWindow;
}
