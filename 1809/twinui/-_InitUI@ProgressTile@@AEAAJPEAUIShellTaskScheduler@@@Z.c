/*
 * XREFs of ?_InitUI@ProgressTile@@AEAAJPEAUIShellTaskScheduler@@@Z @ 0x180388D04
 * Callers:
 *     ?CreateAndInitialize@ProgressTile@@SAJPEAVElement@DirectUI@@AEBURUNNING_SHARE_INFO@@HPEAUIShellTaskScheduler@@PEAPEAV23@@Z @ 0x180387FCC (-CreateAndInitialize@ProgressTile@@SAJPEAVElement@DirectUI@@AEBURUNNING_SHARE_INFO@@HPEAUIShellT.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180008AE8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18007F9B0 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?InitializeResMessage@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEAUHINSTANCE__@@HZZ @ 0x180100160 (-InitializeResMessage@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@Q.c)
 *     ?GenerateAppNameFromAppId@@YAJPEBGW4AppNameType@@PEAPEAG@Z @ 0x180367BE8 (-GenerateAppNameFromAppId@@YAJPEBGW4AppNameType@@PEAPEAG@Z.c)
 *     ?SetElementIcon@@YAJPEAVElement@DirectUI@@G@Z @ 0x1803680F8 (-SetElementIcon@@YAJPEAVElement@DirectUI@@G@Z.c)
 *     ?SetTileIconAsync@@YAJPEAVElement@DirectUI@@PEAUIShellItem2@@PEAUIShellTaskScheduler@@@Z @ 0x18036815C (-SetTileIconAsync@@YAJPEAVElement@DirectUI@@PEAUIShellItem2@@PEAUIShellTaskScheduler@@@Z.c)
 *     ?_SetInfo@ProgressTile@@AEAAJXZ @ 0x1803892A0 (-_SetInfo@ProgressTile@@AEAAJXZ.c)
 *     ?DUI_SetDescendentElementText@@YAJPEAVElement@DirectUI@@PEBG1PEAUHINSTANCE__@@@Z @ 0x1803EED50 (-DUI_SetDescendentElementText@@YAJPEAVElement@DirectUI@@PEBG1PEAUHINSTANCE__@@@Z.c)
 *     ?DUI_SetElementStringProperty@@YAJPEAVElement@DirectUI@@P6APEBUPropertyInfo@2@XZPEBGPEAUHINSTANCE__@@@Z @ 0x1803EEF74 (-DUI_SetElementStringProperty@@YAJPEAVElement@DirectUI@@P6APEBUPropertyInfo@2@XZPEBGPEAUHINSTANC.c)
 */

__int64 __fastcall ProgressTile::_InitUI(ProgressTile *this, struct IShellTaskScheduler *a2)
{
  int v4; // ebx
  unsigned __int16 v5; // ax
  struct DirectUI::Element *Descendent; // rsi
  unsigned __int16 v7; // ax
  DirectUI::Element *v8; // rax
  void **ppv; // [rsp+20h] [rbp-30h]
  unsigned __int16 *v11[4]; // [rsp+30h] [rbp-20h] BYREF
  void *pv; // [rsp+70h] [rbp+20h] BYREF

  v4 = 0;
  if ( *((_WORD *)this + 220) )
  {
    v5 = StrToID(L"eNonAppIcon");
    Descendent = DirectUI::Element::FindDescendent(this, v5);
    v4 = SetElementIcon(Descendent, *((_WORD *)this + 220));
    if ( v4 < 0 )
      return (unsigned int)v4;
    DirectUI::Element::SetLayoutPos(Descendent, 0);
  }
  else
  {
    pv = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&pv);
    if ( SHCreateItemInKnownFolder(
           &FOLDERID_AppsFolder,
           0x4000u,
           *((PCWSTR *)this + 54),
           &GUID_7e9fb0d3_919f_4307_ab2e_9b1860310c93,
           &pv) >= 0 )
    {
      v4 = SetTileIconAsync(this, (struct IShellItem *)pv, a2);
      if ( v4 >= 0 )
      {
        v7 = StrToID(L"eAppIconContainer");
        v8 = DirectUI::Element::FindDescendent(this, v7);
        DirectUI::Element::SetLayoutPos(v8, 0);
      }
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&pv);
  }
  if ( v4 >= 0 )
  {
    v4 = DUI_SetDescendentElementText(this, L"eTitle", *((const unsigned __int16 **)this + 52), 0LL);
    if ( v4 >= 0 )
    {
      pv = 0LL;
      CoTaskMemFree(0LL);
      if ( (int)GenerateAppNameFromAppId(*((const WCHAR **)this + 54), 1, &pv) < 0 )
      {
        v4 = DUI_SetElementStringProperty(
               this,
               DirectUI::Element::AccNameProp,
               *((const unsigned __int16 **)this + 52),
               0LL);
      }
      else
      {
        ppv = (void **)*((_QWORD *)this + 52);
        memset(v11, 0, 24);
        v4 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeResMessage(
               (WCHAR **)v11,
               (HINSTANCE)&_ImageBase,
               2721LL,
               pv,
               ppv);
        if ( v4 >= 0 )
          v4 = DUI_SetElementStringProperty(this, DirectUI::Element::AccNameProp, v11[0], 0LL);
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v11);
      }
      CoTaskMemFree(pv);
      if ( v4 >= 0 )
        return (unsigned int)ProgressTile::_SetInfo(this);
    }
  }
  return (unsigned int)v4;
}
