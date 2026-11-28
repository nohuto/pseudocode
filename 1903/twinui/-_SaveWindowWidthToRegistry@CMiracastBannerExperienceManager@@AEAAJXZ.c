/*
 * XREFs of ?_SaveWindowWidthToRegistry@CMiracastBannerExperienceManager@@AEAAJXZ @ 0x18020A7D4
 * Callers:
 *     ?ObservedMouseButtonUp@CMiracastBannerExperienceManager@@UEAAJUtagPOINT@@W4RAW_INPUT_MOUSE_BUTTON@@@Z @ 0x180209300 (-ObservedMouseButtonUp@CMiracastBannerExperienceManager@@UEAAJUtagPOINT@@W4RAW_INPUT_MOUSE_BUTTO.c)
 *     ?ObservedTouchInput@CMiracastBannerExperienceManager@@UEAAJUtagPOINT@@H@Z @ 0x180209500 (-ObservedTouchInput@CMiracastBannerExperienceManager@@UEAAJUtagPOINT@@H@Z.c)
 * Callees:
 *     ?reset@?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAUHKEY__@@@Z @ 0x180055484 (-reset@-$unique_storage@U-$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1-RegCloseKey@@YAJ0@ZU-$inte.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800564AC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CMiracastBannerExperienceManager::_SaveWindowWidthToRegistry(CMiracastBannerExperienceManager *this)
{
  int cx; // eax
  DEVICE_SCALE_FACTOR currentDeviceScaleFactor; // edx
  LSTATUS v3; // eax
  HRESULT v4; // ebx
  unsigned int v5; // edx
  LSTATUS v6; // eax
  void *retaddr; // [rsp+48h] [rbp+0h]
  int unscaledWidth; // [rsp+50h] [rbp+8h] BYREF
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (__cdecl*)(HKEY__ *),&RegCloseKey,wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t> > > key; // [rsp+58h] [rbp+10h] BYREF

  cx = this->_dimensionInfo._popupDimensions.cx;
  unscaledWidth = cx;
  currentDeviceScaleFactor = this->_dimensionInfo._currentDeviceScaleFactor;
  if ( currentDeviceScaleFactor != SCALE_100_PERCENT )
    unscaledWidth = (int)(float)((float)((float)cx * 100.0) / (float)currentDeviceScaleFactor);
  key.m_ptr = 0LL;
  wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>::reset(
    &key,
    0LL);
  v3 = RegOpenKeyExW(HKEY_LOCAL_MACHINE, c_szMiracastKey, 0, 0x20006u, &key.m_ptr);
  v4 = v3;
  if ( v3 > 0 )
    v4 = (unsigned __int16)v3 | 0x80070000;
  if ( v4 < 0 )
  {
    v5 = 1192;
LABEL_11:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v5,
      "shell\\twinui\\experiencemanagers\\lib\\miracastbannerexperiencemanager.cpp",
      v4);
    goto LABEL_13;
  }
  v6 = RegSetValueExW(key.m_ptr, c_szBannerWidthSubkey, 0, 4u, (const BYTE *)&unscaledWidth, 4u);
  v4 = v6;
  if ( v6 > 0 )
    v4 = (unsigned __int16)v6 | 0x80070000;
  if ( v4 < 0 )
  {
    v5 = 1193;
    goto LABEL_11;
  }
  v4 = 0;
LABEL_13:
  if ( key.m_ptr )
    RegCloseKey(key.m_ptr);
  return (unsigned int)v4;
}
