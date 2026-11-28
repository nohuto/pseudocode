/*
 * XREFs of ?GetValue@CNarratorReadingWithIntentBoolSetting@DataModel@SystemSettings@@EEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x180042430
 * Callers:
 *     <none>
 * Callees:
 *     ?IsHstringEqual@DataModel@SystemSettings@@YA_NPEAUHSTRING__@@PEBG@Z @ 0x180012784 (-IsHstringEqual@DataModel@SystemSettings@@YA_NPEAUHSTRING__@@PEBG@Z.c)
 *     ?GetValue@?$CDataSettingBase@P6AJPEBUSettingDBItem@DataModel@SystemSettings@@PEAPEAUISettingItem@23@@Z@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x18001FB20 (-GetValue@-$CDataSettingBase@P6AJPEBUSettingDBItem@DataModel@SystemSettings@@PEAPEA_ea_18001FB20.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180020C78 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?CreateBoolean@PropValueHelper@DataModel@SystemSettings@@SAJEPEAPEAUIInspectable@@@Z @ 0x1800BB1E8 (-CreateBoolean@PropValueHelper@DataModel@SystemSettings@@SAJEPEAPEAUIInspectable@@@Z.c)
 *     ?SHRegGetBOOLWithREGSAM@@YAJPEAUHKEY__@@PEBG1KPEAH@Z @ 0x1800DBCD0 (-SHRegGetBOOLWithREGSAM@@YAJPEAUHKEY__@@PEBG1KPEAH@Z.c)
 *     ?SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z @ 0x1800DBD8C (-SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z.c)
 */

__int64 __fastcall SystemSettings::DataModel::CNarratorReadingWithIntentBoolSetting::GetValue(
        SystemSettings::DataModel::CNarratorReadingWithIntentBoolSetting *this,
        SystemSettings::DataModel *a2,
        struct IInspectable **a3)
{
  unsigned int v6; // r9d
  int BOOLWithREGSAM; // eax
  int DWORD; // eax
  unsigned __int8 v9; // al
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  int v12; // [rsp+50h] [rbp+18h] BYREF
  unsigned int v13; // [rsp+58h] [rbp+20h] BYREF

  *a3 = 0LL;
  if ( !SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_18028FD70, (const unsigned __int16 *)a3) )
    return SystemSettings::DataModel::CDataSettingBase<long (*)(SystemSettings::DataModel::SettingDBItem const *,SystemSettings::DataModel::ISettingItem * *)>::GetValue(
             (__int64 *)this,
             a2,
             (const unsigned __int16 *)a3);
  v12 = 0;
  BOOLWithREGSAM = SHRegGetBOOLWithREGSAM(
                     HKEY_CURRENT_USER,
                     L"Software\\Microsoft\\Narrator\\NoRoam",
                     L"ReadingWithIntent",
                     v6,
                     &v12);
  if ( BOOLWithREGSAM < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      1695LL,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\narrator.cpp",
      (const char *)(unsigned int)BOOLWithREGSAM);
  v13 = 0;
  DWORD = SHRegGetDWORD(HKEY_CURRENT_USER, L"Software\\Microsoft\\Narrator\\NoRoam", L"CapitalizationReading", &v13);
  if ( DWORD < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      1698LL,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\narrator.cpp",
      (const char *)(unsigned int)DWORD);
  if ( !v12 || (v9 = 1, v13 != 1) )
    v9 = 0;
  return SystemSettings::DataModel::PropValueHelper::CreateBoolean(v9, a3);
}
