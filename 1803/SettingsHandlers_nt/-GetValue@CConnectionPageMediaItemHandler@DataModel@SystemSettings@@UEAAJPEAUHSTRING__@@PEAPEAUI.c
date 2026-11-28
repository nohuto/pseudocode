/*
 * XREFs of ?GetValue@CConnectionPageMediaItemHandler@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x1800D9450
 * Callers:
 *     <none>
 * Callees:
 *     ?IsHstringEqual@DataModel@SystemSettings@@YA_NPEAUHSTRING__@@PEBG@Z @ 0x180012450 (-IsHstringEqual@DataModel@SystemSettings@@YA_NPEAUHSTRING__@@PEBG@Z.c)
 *     ?CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z @ 0x180090114 (-CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z.c)
 *     ?CreateBoolean@PropValueHelper@DataModel@SystemSettings@@SAJEPEAPEAUIInspectable@@@Z @ 0x180099E30 (-CreateBoolean@PropValueHelper@DataModel@SystemSettings@@SAJEPEAPEAUIInspectable@@@Z.c)
 *     ?GetResourceStringValue@DataModel@SystemSettings@@YAJPEBGPEAPEAUIInspectable@@@Z @ 0x1800B0B78 (-GetResourceStringValue@DataModel@SystemSettings@@YAJPEBGPEAPEAUIInspectable@@@Z.c)
 *     ?SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z @ 0x1800B2DDC (-SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z.c)
 */

__int64 __fastcall SystemSettings::DataModel::CConnectionPageMediaItemHandler::GetValue(
        SystemSettings::DataModel::CConnectionPageMediaItemHandler *this,
        SystemSettings::DataModel *a2,
        struct IInspectable **a3)
{
  unsigned int v5; // ebx
  struct IInspectable **v7; // r8
  int v8; // eax
  wchar_t *v9; // rcx
  char v11; // al
  unsigned int v13; // [rsp+40h] [rbp+18h] BYREF

  v5 = 0;
  *a3 = 0LL;
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1803AF2C8, (const unsigned __int16 *)a3) )
  {
    v8 = *((_DWORD *)this + 63);
    if ( v8 == 3 )
    {
      v9 = L"SystemSettings_Connections_Connected";
    }
    else
    {
      if ( v8 != 2 )
        return (unsigned int)SystemSettings::DataModel::PropValueHelper::CreateString(&PreviousValue, a3);
      v9 = L"SystemSettings_Connections_Limited";
    }
    return (unsigned int)SystemSettings::DataModel::GetResourceStringValue((SystemSettings::DataModel *)v9, a3, v7);
  }
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1803AF380, (const unsigned __int16 *)v7) )
  {
    v13 = 0;
    if ( SHRegGetDWORD(
           HKEY_LOCAL_MACHINE,
           (const WCHAR *)L"Software\\Microsoft\\Windows\\CurrentVersion\\Control Panel\\Settings\\MobileBroadband",
           (const WCHAR *)L"DisplayNewCellUX",
           &v13) < 0
      || (v11 = 1, v13 != 1) )
    {
      v11 = 0;
    }
    SystemSettings::DataModel::PropValueHelper::CreateBoolean(v11, a3);
  }
  else
  {
    return (unsigned int)-2147024809;
  }
  return v5;
}
