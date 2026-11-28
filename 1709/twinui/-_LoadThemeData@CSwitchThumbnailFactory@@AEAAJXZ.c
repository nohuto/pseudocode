/*
 * XREFs of ?_LoadThemeData@CSwitchThumbnailFactory@@AEAAJXZ @ 0x1800C9C9C
 * Callers:
 *     ?RuntimeClassInitialize@CSwitchThumbnailFactory@@QEAAJPEAUHWND__@@W4DCOMPOSITION_BITMAP_INTERPOLATION_MODE@@PEAUISwitchThumbnailDeviceManager@@@Z @ 0x1800C9BAC (-RuntimeClassInitialize@CSwitchThumbnailFactory@@QEAAJPEAUHWND__@@W4DCOMPOSITION_BITMAP_INTERPOL.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CSwitchThumbnailFactory::_LoadThemeData(CSwitchThumbnailFactory *this)
{
  HTHEME v2; // rdi
  HRESULT ThemeInt; // ebx
  int nOpacity; // [rsp+48h] [rbp+10h] BYREF

  v2 = OpenThemeData(0LL, L"DWMWINDOW");
  if ( v2 )
  {
    ThemeInt = GetThemeInt(v2, 63, 0, 2403, &this->_cxBorderThickness);
    if ( ThemeInt >= 0 )
    {
      ThemeInt = GetThemeColor(v2, 63, 0, 3801, &this->_clrBorder);
      if ( ThemeInt >= 0 )
      {
        ThemeInt = GetThemeInt(v2, 63, 0, 2402, &nOpacity);
        if ( ThemeInt >= 0 )
          this->_bBorderOpacity = nOpacity;
      }
    }
    CloseThemeData(v2);
  }
  else
  {
    return (unsigned int)-2147467259;
  }
  return (unsigned int)ThemeInt;
}
