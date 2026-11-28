/*
 * XREFs of ?UpdateValues@CMagnifierLensSizeSetting@DataModel@SystemSettings@@AEAAXXZ @ 0x180070174
 * Callers:
 *     ?HandleNotification@CMagnifierLensSizeSetting@DataModel@SystemSettings@@UEAAXW4EATStateType@23@@Z @ 0x1800707A0 (-HandleNotification@CMagnifierLensSizeSetting@DataModel@SystemSettings@@UEAAXW4EATStateType@23@@.c)
 *     ?EnsureInitialized@CMagnifierLensSizeSetting@DataModel@SystemSettings@@AEAAXXZ @ 0x180070838 (-EnsureInitialized@CMagnifierLensSizeSetting@DataModel@SystemSettings@@AEAAXXZ.c)
 * Callees:
 *     SystemSettings::DataModel::_anonymous_namespace_::IsMagnifierInMode @ 0x18006F820 (SystemSettings--DataModel--_anonymous_namespace_--IsMagnifierInMode.c)
 */

void __fastcall SystemSettings::DataModel::CMagnifierLensSizeSetting::UpdateValues(
        SystemSettings::DataModel::CMagnifierLensSizeSetting *this)
{
  LSTATUS ValueW; // eax
  int v3; // edi
  signed int v4; // ecx
  unsigned int v5; // ebx
  unsigned int v6; // eax
  int v7; // ecx
  LSTATUS v8; // eax
  signed int v9; // ecx
  unsigned int pvData; // [rsp+50h] [rbp+8h] BYREF
  DWORD pcbData; // [rsp+58h] [rbp+10h] BYREF

  pcbData = 4;
  ValueW = RegGetValueW(
             HKEY_CURRENT_USER,
             L"Software\\Microsoft\\ScreenMagnifier",
             L"LensWidth",
             0x10u,
             0LL,
             &pvData,
             &pcbData);
  v3 = 100;
  v4 = (unsigned __int16)ValueW | 0x80070000;
  if ( ValueW <= 0 )
    v4 = ValueW;
  v5 = 10;
  if ( v4 < 0 )
  {
    v7 = 10;
  }
  else
  {
    v6 = 10;
    v7 = 100;
    if ( pvData > 0xA )
      v6 = pvData;
    if ( v6 < 0x64 )
      v7 = v6;
  }
  *((_DWORD *)this + 48) = v7;
  pcbData = 4;
  v8 = RegGetValueW(
         HKEY_CURRENT_USER,
         L"Software\\Microsoft\\ScreenMagnifier",
         L"LensHeight",
         0x10u,
         0LL,
         &pvData,
         &pcbData);
  v9 = (unsigned __int16)v8 | 0x80070000;
  if ( v8 <= 0 )
    v9 = v8;
  if ( v9 < 0 )
  {
    v3 = 10;
  }
  else
  {
    if ( pvData > 0xA )
      v5 = pvData;
    if ( v5 < 0x64 )
      v3 = v5;
  }
  *((_DWORD *)this + 49) = v3;
  *((_BYTE *)this + 200) = SystemSettings::DataModel::_anonymous_namespace_::IsMagnifierInMode(3);
}
