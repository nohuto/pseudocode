/*
 * XREFs of ?RetrieveImmersiveIcon@RemoteAppImmersiveIconBroker@@UEAAJPEAUHWND__@@IIPEAPEAUHBITMAP__@@@Z @ 0x180395770
 * Callers:
 *     <none>
 * Callees:
 *     ?GetImmersiveAppIdFromWindow@CallerIdentity@@YAJPEAUHWND__@@PEAPEAG@Z @ 0x1800606EC (-GetImmersiveAppIdFromWindow@CallerIdentity@@YAJPEAUHWND__@@PEAPEAG@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18006145C (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF84 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?LoadImmersiveIcon@ImmersiveIcons@@YAJUtagSIZE@@00I_NPEBGPEAPEAUHBITMAP__@@@Z @ 0x180479448 (-LoadImmersiveIcon@ImmersiveIcons@@YAJUtagSIZE@@00I_NPEBGPEAPEAUHBITMAP__@@@Z.c)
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
  unsigned int DpiForShellUIComponent; // r15d
  HRESULT ImmersiveAppIdFromWindow; // eax
  unsigned int v11; // ebx
  unsigned int v12; // edx
  tagSIZE iconBackgroundSize; // [rsp+40h] [rbp-30h]
  tagSIZE iconForegroundSize; // [rsp+48h] [rbp-28h]
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > pszAppId; // [rsp+50h] [rbp-20h] BYREF
  void *retaddr; // [rsp+88h] [rbp+18h]

  memset(&pszAppId, 0, sizeof(pszAppId));
  v6 = iconSizeY;
  v7 = iconSizeX;
  iconBackgroundSize = (tagSIZE)__PAIR64__(iconSizeY, iconSizeX);
  DpiForShellUIComponent = GetDpiForShellUIComponent(0LL);
  *phBitmap = 0LL;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&pszAppId);
  pszAppId._cchStringData = -1LL;
  pszAppId._cchStringDataCapacity = -1LL;
  ImmersiveAppIdFromWindow = CallerIdentity::GetImmersiveAppIdFromWindow(hwnd, &pszAppId._pszStringData);
  v11 = ImmersiveAppIdFromWindow;
  if ( ImmersiveAppIdFromWindow >= 0 )
  {
    if ( !v7 )
    {
      v7 = MulDiv(this->_dwBaseIconBackgroundSize, DpiForShellUIComponent, 96);
      iconBackgroundSize.cx = v7;
    }
    if ( !v6 )
    {
      v6 = MulDiv(this->_dwBaseIconBackgroundSize, DpiForShellUIComponent, 96);
      iconBackgroundSize.cy = v6;
    }
    iconForegroundSize.cx = MulDiv(v7, this->_dwBaseIconForegroundSize, this->_dwBaseIconBackgroundSize);
    iconForegroundSize.cy = MulDiv(v6, this->_dwBaseIconForegroundSize, this->_dwBaseIconBackgroundSize);
    ImmersiveAppIdFromWindow = ImmersiveIcons::LoadImmersiveIcon(
                                 iconBackgroundSize,
                                 iconBackgroundSize,
                                 iconForegroundSize,
                                 DpiForShellUIComponent,
                                 1,
                                 pszAppId._pszStringData,
                                 phBitmap);
    v11 = ImmersiveAppIdFromWindow;
    if ( ImmersiveAppIdFromWindow >= 0 )
    {
      v11 = 0;
      goto LABEL_11;
    }
    v12 = 52;
  }
  else
  {
    v12 = 28;
  }
  wil::details::in1diag3::Return_Hr_NoOriginate(
    retaddr,
    v12,
    "shell\\twinui\\remoteapp\\lib\\remoteappimmersiveiconbroker.cpp",
    ImmersiveAppIdFromWindow);
LABEL_11:
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&pszAppId);
  return v11;
}
