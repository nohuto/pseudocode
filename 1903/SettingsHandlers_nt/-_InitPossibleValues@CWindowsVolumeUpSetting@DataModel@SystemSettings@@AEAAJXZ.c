/*
 * XREFs of ?_InitPossibleValues@CWindowsVolumeUpSetting@DataModel@SystemSettings@@AEAAJXZ @ 0x1800DC608
 * Callers:
 *     ?GetPossibleValues@CWindowsVolumeUpSetting@DataModel@SystemSettings@@MEAAJPEAPEAUIInspectable@@@Z @ 0x1800DA3B0 (-GetPossibleValues@CWindowsVolumeUpSetting@DataModel@SystemSettings@@MEAAJPEAPEAUIInspectable@@@.c)
 *     ?GetValue@CWindowsVolumeUpSetting@DataModel@SystemSettings@@MEAAJPEAPEAUIInspectable@@@Z @ 0x1800DADB0 (-GetValue@CWindowsVolumeUpSetting@DataModel@SystemSettings@@MEAAJPEAPEAUIInspectable@@@Z.c)
 *     ?SetValue@CWindowsVolumeUpSetting@DataModel@SystemSettings@@MEAAJPEAUHSTRING__@@@Z @ 0x1800DBC90 (-SetValue@CWindowsVolumeUpSetting@DataModel@SystemSettings@@MEAAJPEAUHSTRING__@@@Z.c)
 * Callees:
 *     ?GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAG@Z @ 0x1800DA688 (-GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAG@Z.c)
 *     ?GetSlateATList@@YAJHPEAPEAGPEAH1@Z @ 0x1801F4D34 (-GetSlateATList@@YAJHPEAPEAGPEAH1@Z.c)
 */

__int64 __fastcall SystemSettings::DataModel::CWindowsVolumeUpSetting::_InitPossibleValues(
        unsigned __int16 **this,
        __int64 a2,
        unsigned __int16 **a3)
{
  int v4; // ecx
  int ResourceStringById; // ebx
  unsigned __int16 *v6; // rax
  int v8; // [rsp+38h] [rbp+10h] BYREF
  int v9; // [rsp+40h] [rbp+18h] BYREF
  LPVOID pv; // [rsp+48h] [rbp+20h] BYREF

  ResourceStringById = SystemSettings::DataModel::GetResourceStringById(
                         (SystemSettings::DataModel *)L"WindowsVolumeUpNothing",
                         (STRSAFE_LPWSTR *)&pv,
                         a3);
  if ( ResourceStringById >= 0 )
  {
    ResourceStringById = GetSlateATList(v4, this + 27, &v8, &v9);
    if ( ResourceStringById < 0 )
    {
      CoTaskMemFree(pv);
    }
    else
    {
      v6 = (unsigned __int16 *)pv;
      *((_BYTE *)this + 464) = 1;
      this[26] = v6;
      LODWORD(v6) = v9 + 1;
      this[60] = (unsigned __int16 *)(v8 + 1);
      this[59] = (unsigned __int16 *)(int)v6;
    }
  }
  return (unsigned int)ResourceStringById;
}
