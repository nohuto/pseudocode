/*
 * XREFs of ?_SetAccountImage@CAccountImageSingleton@DataModel@SystemSettings@@AEAAJPEAUIStorageFile@Storage@Windows@@@Z @ 0x1801DA2F4
 * Callers:
 *     ?SetAccountImage@CAccountImageSingleton@DataModel@SystemSettings@@QEAAJPEAUHWND__@@PEAUIStorageFile@Storage@Windows@@@Z @ 0x1801D9290 (-SetAccountImage@CAccountImageSingleton@DataModel@SystemSettings@@QEAAJPEAUHWND__@@PEAUIStorageF.c)
 *     ?SetValue@CAccountPictureSetting@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@@Z @ 0x1801D9390 (-SetValue@CAccountPictureSetting@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@@Z.c)
 * Callees:
 *     ?IsHstringEqual@DataModel@SystemSettings@@YA_NPEAUHSTRING__@@PEBG@Z @ 0x180012324 (-IsHstringEqual@DataModel@SystemSettings@@YA_NPEAUHSTRING__@@PEBG@Z.c)
 *     McTemplateU0 @ 0x18003865C (McTemplateU0.c)
 *     _guard_dispatch_icall_nop @ 0x180081C00 (_guard_dispatch_icall_nop.c)
 *     ?_SetFileAsUserTile@CAccountImageSingleton@DataModel@SystemSettings@@AEAAJPEAUIStorageFile@Storage@Windows@@W4AccountPictureType@23@@Z @ 0x1801DA410 (-_SetFileAsUserTile@CAccountImageSingleton@DataModel@SystemSettings@@AEAAJPEAUIStorageFile@Stora.c)
 *     ?_SetHistoryTileAsUserTile@CAccountImageSingleton@DataModel@SystemSettings@@AEAAJPEAUIStorageFile@Storage@Windows@@@Z @ 0x1801DA508 (-_SetHistoryTileAsUserTile@CAccountImageSingleton@DataModel@SystemSettings@@AEAAJPEAUIStorageFil.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SystemSettings::DataModel::CAccountImageSingleton::_SetAccountImage(
        SystemSettings::DataModel::CAccountImageSingleton *this,
        struct Windows::Storage::IStorageFile *a2,
        __int64 a3)
{
  int v4; // ebx
  const unsigned __int16 *v5; // r8
  unsigned int v6; // ebx
  SystemSettings::DataModel::CAccountImageSingleton *v7; // rcx
  const unsigned __int16 *v8; // r8
  __int64 v9; // rcx
  const unsigned __int16 *v10; // r8
  const unsigned __int16 *v11; // r8
  int v12; // eax
  HSTRING string; // [rsp+40h] [rbp+8h] BYREF

  string = (HSTRING)this;
  if ( (Microsoft_Windows_SystemSettingsThresholdEnableBits & 4) != 0 )
    McTemplateU0(MICROSOFT_SYSTEMSETTINGSTHRESHOLD_PUBLISHER_Context, &AccountPicture_Change_Start, a3);
  string = 0LL;
  v4 = (*(__int64 (__fastcall **)(struct Windows::Storage::IStorageFile *, HSTRING *))(*(_QWORD *)a2 + 56LL))(
         a2,
         &string);
  if ( v4 >= 0 )
  {
    v6 = 0;
    if ( SystemSettings::DataModel::IsHstringEqual(
           (SystemSettings::DataModel *)string,
           (const WCHAR *)&stru_18036E490,
           v5) )
    {
      v12 = SystemSettings::DataModel::CAccountImageSingleton::_SetHistoryTileAsUserTile(v7, a2);
    }
    else
    {
      if ( SystemSettings::DataModel::IsHstringEqual(
             (SystemSettings::DataModel *)string,
             (const WCHAR *)&stru_18036E470,
             v8)
        || SystemSettings::DataModel::IsHstringEqual(
             (SystemSettings::DataModel *)string,
             (const WCHAR *)&stru_18036E4F0,
             v10)
        || SystemSettings::DataModel::IsHstringEqual(
             (SystemSettings::DataModel *)string,
             (const WCHAR *)&stru_18036E4D8,
             v11) )
      {
        v6 = 1;
      }
      v12 = SystemSettings::DataModel::CAccountImageSingleton::_SetFileAsUserTile(v9, a2, v6);
    }
    v4 = v12;
  }
  if ( (Microsoft_Windows_SystemSettingsThresholdEnableBits & 4) != 0 )
    McTemplateU0(MICROSOFT_SYSTEMSETTINGSTHRESHOLD_PUBLISHER_Context, &AccountPicture_Change_Stop, (__int64)v5);
  if ( string )
    WindowsDeleteString(string);
  return (unsigned int)v4;
}
