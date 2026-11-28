/*
 * XREFs of ?_SetAccountImage@CAccountImageSingleton@DataModel@SystemSettings@@AEAAJPEAUIStorageFile@Storage@Windows@@@Z @ 0x1801DA084
 * Callers:
 *     ?SetAccountImage@CAccountImageSingleton@DataModel@SystemSettings@@QEAAJPEAUHWND__@@PEAUIStorageFile@Storage@Windows@@@Z @ 0x1801D90E8 (-SetAccountImage@CAccountImageSingleton@DataModel@SystemSettings@@QEAAJPEAUHWND__@@PEAUIStorageF.c)
 *     ?SetValue@CAccountPictureSetting@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@@Z @ 0x1801D91D0 (-SetValue@CAccountPictureSetting@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@@Z.c)
 * Callees:
 *     ?IsHstringEqual@DataModel@SystemSettings@@YA_NPEAUHSTRING__@@PEBG@Z @ 0x180012450 (-IsHstringEqual@DataModel@SystemSettings@@YA_NPEAUHSTRING__@@PEBG@Z.c)
 *     McTemplateU0 @ 0x1800330AC (McTemplateU0.c)
 *     _guard_dispatch_icall_nop @ 0x18007DA10 (_guard_dispatch_icall_nop.c)
 *     ?_SetFileAsUserTile@CAccountImageSingleton@DataModel@SystemSettings@@AEAAJPEAUIStorageFile@Storage@Windows@@W4AccountPictureType@23@@Z @ 0x1801DA194 (-_SetFileAsUserTile@CAccountImageSingleton@DataModel@SystemSettings@@AEAAJPEAUIStorageFile@Stora.c)
 *     ?_SetHistoryTileAsUserTile@CAccountImageSingleton@DataModel@SystemSettings@@AEAAJPEAUIStorageFile@Storage@Windows@@@Z @ 0x1801DA280 (-_SetHistoryTileAsUserTile@CAccountImageSingleton@DataModel@SystemSettings@@AEAAJPEAUIStorageFil.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SystemSettings::DataModel::CAccountImageSingleton::_SetAccountImage(
        SystemSettings::DataModel::CAccountImageSingleton *this,
        struct Windows::Storage::IStorageFile *a2)
{
  int v3; // ebx
  const unsigned __int16 *v4; // r8
  unsigned int v5; // ebx
  SystemSettings::DataModel::CAccountImageSingleton *v6; // rcx
  const unsigned __int16 *v7; // r8
  __int64 v8; // rcx
  const unsigned __int16 *v9; // r8
  const unsigned __int16 *v10; // r8
  int v11; // eax
  HSTRING string; // [rsp+40h] [rbp+8h] BYREF

  string = (HSTRING)this;
  if ( (Microsoft_Windows_SystemSettingsThresholdEnableBits & 4) != 0 )
    McTemplateU0(MICROSOFT_SYSTEMSETTINGSTHRESHOLD_PUBLISHER_Context, &AccountPicture_Change_Start);
  string = 0LL;
  v3 = (*(__int64 (__fastcall **)(struct Windows::Storage::IStorageFile *, HSTRING *))(*(_QWORD *)a2 + 56LL))(
         a2,
         &string);
  if ( v3 >= 0 )
  {
    v5 = 0;
    if ( SystemSettings::DataModel::IsHstringEqual(
           (SystemSettings::DataModel *)string,
           (const WCHAR *)&stru_1803D30D0,
           v4) )
    {
      v11 = SystemSettings::DataModel::CAccountImageSingleton::_SetHistoryTileAsUserTile(v6, a2);
    }
    else
    {
      if ( SystemSettings::DataModel::IsHstringEqual(
             (SystemSettings::DataModel *)string,
             (const WCHAR *)&stru_1803D30B0,
             v7)
        || SystemSettings::DataModel::IsHstringEqual(
             (SystemSettings::DataModel *)string,
             (const WCHAR *)&stru_1803D3130,
             v9)
        || SystemSettings::DataModel::IsHstringEqual(
             (SystemSettings::DataModel *)string,
             (const WCHAR *)&stru_1803D3118,
             v10) )
      {
        v5 = 1;
      }
      v11 = SystemSettings::DataModel::CAccountImageSingleton::_SetFileAsUserTile(v8, a2, v5);
    }
    v3 = v11;
  }
  if ( (Microsoft_Windows_SystemSettingsThresholdEnableBits & 4) != 0 )
    McTemplateU0(MICROSOFT_SYSTEMSETTINGSTHRESHOLD_PUBLISHER_Context, &AccountPicture_Change_Stop);
  if ( string )
    WindowsDeleteString(string);
  return (unsigned int)v3;
}
