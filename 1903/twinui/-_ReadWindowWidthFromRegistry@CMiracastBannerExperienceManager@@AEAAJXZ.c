/*
 * XREFs of ?_ReadWindowWidthFromRegistry@CMiracastBannerExperienceManager@@AEAAJXZ @ 0x18020A3D4
 * Callers:
 *     ?Initialize@CMiracastBannerExperienceManager@@UEAAJXZ @ 0x180208F70 (-Initialize@CMiracastBannerExperienceManager@@UEAAJXZ.c)
 * Callees:
 *     ?reset@?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAUHKEY__@@@Z @ 0x180055484 (-reset@-$unique_storage@U-$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1-RegCloseKey@@YAJ0@ZU-$inte.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800564AC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CMiracastBannerExperienceManager::_ReadWindowWidthFromRegistry(
        CMiracastBannerExperienceManager *this)
{
  LSTATUS v2; // eax
  HRESULT v3; // ebx
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (__cdecl*)(HKEY__ *),&RegCloseKey,wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t> > > key; // [rsp+30h] [rbp-10h] BYREF
  __int64 v6; // [rsp+38h] [rbp-8h]
  void *retaddr; // [rsp+58h] [rbp+18h]
  unsigned int dataType; // [rsp+68h] [rbp+28h] BYREF
  unsigned int value; // [rsp+70h] [rbp+30h] BYREF
  unsigned int dataSize; // [rsp+78h] [rbp+38h] BYREF

  v6 = -2LL;
  key.m_ptr = 0LL;
  wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>::reset(
    &key,
    0LL);
  v2 = RegOpenKeyExW(HKEY_LOCAL_MACHINE, c_szMiracastKey, 0, 0x20019u, &key.m_ptr);
  v3 = v2;
  if ( v2 > 0 )
    v3 = (unsigned __int16)v2 | 0x80070000;
  if ( v3 >= 0 )
  {
    dataType = 0;
    value = 0;
    dataSize = 4;
    if ( !RegQueryValueExW(key.m_ptr, c_szBannerWidthSubkey, 0LL, &dataType, (LPBYTE)&value, &dataSize) && dataType == 4 )
      this->_dimensionInfo._popupDimensions.cx = value;
    if ( this->_dimensionInfo._popupDimensions.cx <= this->_dimensionInfo._minIconButtonWidth )
      this->_fButtonsMinimized = 1;
    v3 = 0;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      0x484u,
      "shell\\twinui\\experiencemanagers\\lib\\miracastbannerexperiencemanager.cpp",
      v3);
  }
  if ( key.m_ptr )
    RegCloseKey(key.m_ptr);
  return (unsigned int)v3;
}
