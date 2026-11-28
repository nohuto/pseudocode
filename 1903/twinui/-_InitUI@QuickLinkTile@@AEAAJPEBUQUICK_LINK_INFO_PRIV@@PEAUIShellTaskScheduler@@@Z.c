/*
 * XREFs of ?_InitUI@QuickLinkTile@@AEAAJPEBUQUICK_LINK_INFO_PRIV@@PEAUIShellTaskScheduler@@@Z @ 0x1803A9BE4
 * Callers:
 *     ?CreateAndInitialize@QuickLinkTile@@SAJPEAVElement@DirectUI@@PEBUQUICK_LINK_INFO_PRIV@@PEBUSHARABLE_ITEM_DESCRIPTOR@@PEAUIShellTaskScheduler@@PEAPEAV23@@Z @ 0x1803A8DE0 (-CreateAndInitialize@QuickLinkTile@@SAJPEAVElement@DirectUI@@PEBUQUICK_LINK_INFO_PRIV@@PEBUSHARA.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18002D668 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x1800AE180 (__security_check_cookie.c)
 *     ?InitializeMessage@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBGZZ @ 0x1801DF1C4 (-InitializeMessage@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAA.c)
 *     ?SetTileIconAsync@@YAJPEAVElement@DirectUI@@PEAUIShellItem2@@PEAUIShellTaskScheduler@@@Z @ 0x18038C55C (-SetTileIconAsync@@YAJPEAVElement@DirectUI@@PEAUIShellItem2@@PEAUIShellTaskScheduler@@@Z.c)
 *     ?DUI_SetDescendentElementText@@YAJPEAVElement@DirectUI@@PEBG1PEAUHINSTANCE__@@@Z @ 0x180413100 (-DUI_SetDescendentElementText@@YAJPEAVElement@DirectUI@@PEBG1PEAUHINSTANCE__@@@Z.c)
 *     ?DUI_SetElementStringProperty@@YAJPEAVElement@DirectUI@@P6APEBUPropertyInfo@2@XZPEBGPEAUHINSTANCE__@@@Z @ 0x180413324 (-DUI_SetElementStringProperty@@YAJPEAVElement@DirectUI@@P6APEBUPropertyInfo@2@XZPEBGPEAUHINSTANC.c)
 */

__int64 __fastcall QuickLinkTile::_InitUI(
        QuickLinkTile *this,
        const QUICK_LINK_INFO_PRIV *pQuickLinkInfo,
        IShellTaskScheduler *pScheduler)
{
  int v6; // ebx
  wchar_t *pszTitle; // r9
  wchar_t *pszAppName; // r8
  Microsoft::WRL::ComPtr<IShellItem2> spsiIcon; // [rsp+20h] [rbp-E0h] BYREF
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > spszMessage; // [rsp+28h] [rbp-D8h] BYREF
  WCHAR szFormat[264]; // [rsp+40h] [rbp-C0h] BYREF

  spsiIcon.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spsiIcon);
  v6 = SHCreateItemFromParsingName(
         pQuickLinkInfo->pszIconReference,
         0LL,
         &GUID_7e9fb0d3_919f_4307_ab2e_9b1860310c93,
         (void **)&spsiIcon.ptr_);
  if ( v6 >= 0 )
  {
    v6 = SetTileIconAsync(this, spsiIcon.ptr_, pScheduler);
    if ( v6 >= 0 )
    {
      v6 = DUI_SetDescendentElementText(this, L"eTitle", pQuickLinkInfo->pszTitle, 0LL);
      if ( v6 >= 0 )
      {
        v6 = DUI_SetDescendentElementText(this, L"eDescription", pQuickLinkInfo->pszAppName, 0LL);
        if ( v6 >= 0 )
        {
          if ( (unsigned int)(LoadStringW((HINSTANCE)&CLSID_OpenControlPanel, 0xAA0u, szFormat, 260) - 1) <= 0x103 )
          {
            pszTitle = pQuickLinkInfo->pszTitle;
            pszAppName = pQuickLinkInfo->pszAppName;
            memset(&spszMessage, 0, sizeof(spszMessage));
            v6 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeMessage(
                   &spszMessage,
                   szFormat,
                   pszAppName,
                   pszTitle);
            if ( v6 >= 0 )
              v6 = DUI_SetElementStringProperty(this, DirectUI::Element::AccNameProp, spszMessage._pszStringData, 0LL);
            Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&spszMessage);
          }
          else
          {
            v6 = -2147024774;
          }
        }
      }
    }
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spsiIcon);
  return (unsigned int)v6;
}
