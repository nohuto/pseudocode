/*
 * XREFs of ?UpdateValues@CMagnifierLensSizeSetting@DataModel@SystemSettings@@AEAAXXZ @ 0x1800E50CC
 * Callers:
 *     ?EnsureInitialized@CMagnifierLensSizeSetting@DataModel@SystemSettings@@AEAAXXZ @ 0x1800E48C8 (-EnsureInitialized@CMagnifierLensSizeSetting@DataModel@SystemSettings@@AEAAXXZ.c)
 *     ?HandleNotification@CMagnifierLensSizeSetting@DataModel@SystemSettings@@UEAAXW4EATStateType@23@@Z @ 0x1800E4BD0 (-HandleNotification@CMagnifierLensSizeSetting@DataModel@SystemSettings@@UEAAXW4EATStateType@23@@.c)
 * Callees:
 *     SystemSettings::DataModel::_anonymous_namespace_::IsMagnifierInMode @ 0x18003D62C (SystemSettings--DataModel--_anonymous_namespace_--IsMagnifierInMode.c)
 *     ?SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z @ 0x1800DB70C (-SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z.c)
 */

void __fastcall SystemSettings::DataModel::CMagnifierLensSizeSetting::UpdateValues(
        SystemSettings::DataModel::CMagnifierLensSizeSetting *this)
{
  unsigned int v2; // ebx
  bool v3; // sf
  unsigned int v4; // eax
  unsigned int v5; // eax
  unsigned int v6; // [rsp+30h] [rbp+8h] BYREF

  v2 = 10;
  v3 = SHRegGetDWORD(
         HKEY_CURRENT_USER,
         (const WCHAR *)L"Software\\Microsoft\\ScreenMagnifier",
         (const WCHAR *)L"LensWidth",
         &v6) < 0;
  v4 = 10;
  if ( !v3 )
  {
    if ( v6 > 0xA )
      v4 = v6;
    if ( v4 >= 0x64 )
    {
      v4 = 100;
    }
    else
    {
      v4 = 10;
      if ( v6 > 0xA )
        v4 = v6;
    }
  }
  *((_DWORD *)this + 48) = v4;
  if ( SHRegGetDWORD(
         HKEY_CURRENT_USER,
         (const WCHAR *)L"Software\\Microsoft\\ScreenMagnifier",
         (const WCHAR *)L"LensHeight",
         &v6) >= 0 )
  {
    v5 = 10;
    if ( v6 > 0xA )
      v5 = v6;
    if ( v5 >= 0x64 )
    {
      v2 = 100;
    }
    else if ( v6 > 0xA )
    {
      v2 = v6;
    }
  }
  *((_DWORD *)this + 49) = v2;
  *((_BYTE *)this + 200) = SystemSettings::DataModel::_anonymous_namespace_::IsMagnifierInMode(3);
}
