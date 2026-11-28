/*
 * XREFs of ?GetNamedValue@CAdvertisingIdEnabled@DataModel@SystemSettings@@MEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x180112650
 * Callers:
 *     <none>
 * Callees:
 *     ?IsHstringEqual@DataModel@SystemSettings@@YA_NPEAUHSTRING__@@PEBG@Z @ 0x180012784 (-IsHstringEqual@DataModel@SystemSettings@@YA_NPEAUHSTRING__@@PEBG@Z.c)
 *     ?CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z @ 0x1800AFB18 (-CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z.c)
 *     ?GetResourceStringValue@DataModel@SystemSettings@@YAJPEBGPEAPEAUIInspectable@@@Z @ 0x1800DAFE0 (-GetResourceStringValue@DataModel@SystemSettings@@YAJPEBGPEAPEAUIInspectable@@@Z.c)
 */

__int64 __fastcall SystemSettings::DataModel::CAdvertisingIdEnabled::GetNamedValue(
        SystemSettings::DataModel::CAdvertisingIdEnabled *this,
        SystemSettings::DataModel *a2,
        struct IInspectable **a3)
{
  unsigned int v5; // ebx
  struct IInspectable **v6; // r8

  *a3 = 0LL;
  v5 = -2147024809;
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1802F0478, (const unsigned __int16 *)a3) )
  {
    if ( *((_DWORD *)this + 52) == 2 && *((_DWORD *)this + 53) == 2 )
      return (unsigned int)SystemSettings::DataModel::GetResourceStringValue(
                             (SystemSettings::DataModel *)L"SystemSettings_Privacy_AdvertisingIdEnabled_Warning",
                             a3,
                             v6);
    else
      return (unsigned int)SystemSettings::DataModel::PropValueHelper::CreateString(&pszDefault, a3, (unsigned int)v6);
  }
  return v5;
}
