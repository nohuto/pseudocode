/*
 * XREFs of ?_InitUI@ProgressTile@@AEAAJPEAUIShellTaskScheduler@@@Z @ 0x1803A99CC
 * Callers:
 *     ?CreateAndInitialize@ProgressTile@@SAJPEAVElement@DirectUI@@AEBURUNNING_SHARE_INFO@@HPEAUIShellTaskScheduler@@PEAPEAV23@@Z @ 0x1803A8C9C (-CreateAndInitialize@ProgressTile@@SAJPEAVElement@DirectUI@@AEBURUNNING_SHARE_INFO@@HPEAUIShellT.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18002D668 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?InitializeResMessage@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEAUHINSTANCE__@@HZZ @ 0x180121228 (-InitializeResMessage@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@Q.c)
 *     ?GenerateAppNameFromAppId@@YAJPEBGW4AppNameType@@PEAPEAG@Z @ 0x18038BEBC (-GenerateAppNameFromAppId@@YAJPEBGW4AppNameType@@PEAPEAG@Z.c)
 *     ?SetElementIcon@@YAJPEAVElement@DirectUI@@G@Z @ 0x18038C4F8 (-SetElementIcon@@YAJPEAVElement@DirectUI@@G@Z.c)
 *     ?SetTileIconAsync@@YAJPEAVElement@DirectUI@@PEAUIShellItem2@@PEAUIShellTaskScheduler@@@Z @ 0x18038C55C (-SetTileIconAsync@@YAJPEAVElement@DirectUI@@PEAUIShellItem2@@PEAUIShellTaskScheduler@@@Z.c)
 *     ?_SetInfo@ProgressTile@@AEAAJXZ @ 0x1803A9F5C (-_SetInfo@ProgressTile@@AEAAJXZ.c)
 *     ?DUI_SetDescendentElementText@@YAJPEAVElement@DirectUI@@PEBG1PEAUHINSTANCE__@@@Z @ 0x180413100 (-DUI_SetDescendentElementText@@YAJPEAVElement@DirectUI@@PEBG1PEAUHINSTANCE__@@@Z.c)
 *     ?DUI_SetElementStringProperty@@YAJPEAVElement@DirectUI@@P6APEBUPropertyInfo@2@XZPEBGPEAUHINSTANCE__@@@Z @ 0x180413324 (-DUI_SetElementStringProperty@@YAJPEAVElement@DirectUI@@P6APEBUPropertyInfo@2@XZPEBGPEAUHINSTANC.c)
 */

__int64 __fastcall ProgressTile::_InitUI(ProgressTile *this, IShellTaskScheduler *pScheduler)
{
  int v4; // ebx
  unsigned __int16 v5; // ax
  DirectUI::Element *Descendent; // rsi
  unsigned __int16 v7; // ax
  DirectUI::Element *v8; // rax
  void **ppv; // [rsp+20h] [rbp-30h]
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > spszMessage; // [rsp+30h] [rbp-20h] BYREF
  CMemString<CMemString_PolicyCoTaskMem> spszAppName; // [rsp+70h] [rbp+20h] BYREF

  v4 = 0;
  if ( this->_rsInfo.nIconResId )
  {
    v5 = StrToID(L"eNonAppIcon");
    Descendent = DirectUI::Element::FindDescendent(this, v5);
    v4 = SetElementIcon(Descendent, (unsigned int *)this->_rsInfo.nIconResId);
    if ( v4 < 0 )
      return (unsigned int)v4;
    DirectUI::Element::SetLayoutPos(Descendent, 0);
  }
  else
  {
    spszAppName._psz = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spszAppName);
    if ( SHCreateItemInKnownFolder(
           &FOLDERID_AppsFolder,
           0x4000u,
           this->_rsInfo.pszAppID,
           &GUID_7e9fb0d3_919f_4307_ab2e_9b1860310c93,
           (void **)&spszAppName._psz) >= 0 )
    {
      v4 = SetTileIconAsync(this, (IShellItem2 *)spszAppName._psz, pScheduler);
      if ( v4 >= 0 )
      {
        v7 = StrToID(L"eAppIconContainer");
        v8 = DirectUI::Element::FindDescendent(this, v7);
        DirectUI::Element::SetLayoutPos(v8, 0);
      }
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spszAppName);
  }
  if ( v4 >= 0 )
  {
    v4 = DUI_SetDescendentElementText(this, L"eTitle", this->_rsInfo.pszTitle, 0LL);
    if ( v4 >= 0 )
    {
      spszAppName._psz = 0LL;
      CoTaskMemFree(0LL);
      if ( (int)GenerateAppNameFromAppId(this->_rsInfo.pszAppID, Long, &spszAppName._psz) < 0 )
      {
        v4 = DUI_SetElementStringProperty(this, DirectUI::Element::AccNameProp, this->_rsInfo.pszTitle, 0LL);
      }
      else
      {
        ppv = (void **)this->_rsInfo.pszTitle;
        memset(&spszMessage, 0, sizeof(spszMessage));
        v4 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeResMessage(
               &spszMessage,
               (HMODULE)&CLSID_OpenControlPanel,
               0xAA1u,
               spszAppName._psz,
               ppv);
        if ( v4 >= 0 )
          v4 = DUI_SetElementStringProperty(this, DirectUI::Element::AccNameProp, spszMessage._pszStringData, 0LL);
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&spszMessage);
      }
      CoTaskMemFree(spszAppName._psz);
      if ( v4 >= 0 )
        return (unsigned int)ProgressTile::_SetInfo(this);
    }
  }
  return (unsigned int)v4;
}
