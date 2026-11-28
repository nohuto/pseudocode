/*
 * XREFs of ?GetProperty@CStickerGallery@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x180050A30
 * Callers:
 *     <none>
 * Callees:
 *     ?IsHstringEqual@DataModel@SystemSettings@@YA_NPEAUHSTRING__@@PEBG@Z @ 0x180012784 (-IsHstringEqual@DataModel@SystemSettings@@YA_NPEAUHSTRING__@@PEBG@Z.c)
 *     ?GetCachedFeatureEnabledState@?$Feature@U__WilFeatureTraits_Feature_ExpressiveInput_Sticker@@@wil@@CA?AW4wil_details_CachedFeatureEnabledState@@_N@Z @ 0x180050854 (-GetCachedFeatureEnabledState@-$Feature@U__WilFeatureTraits_Feature_ExpressiveInput_Sticker@@@wi.c)
 *     ?ReportUsageToService@?$Feature@U__WilFeatureTraits_Feature_ExpressiveInput_Sticker@@@wil@@CAX_NW4ReportingKind@2@_K@Z @ 0x180050FEC (-ReportUsageToService@-$Feature@U__WilFeatureTraits_Feature_ExpressiveInput_Sticker@@@wil@@CAX_N.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800AD178 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?CreateBoolean@PropValueHelper@DataModel@SystemSettings@@SAJEPEAPEAUIInspectable@@@Z @ 0x1800BB1E8 (-CreateBoolean@PropValueHelper@DataModel@SystemSettings@@SAJEPEAPEAUIInspectable@@@Z.c)
 *     ?wil_details_FeaturePropertyCache_ReportUsageToService@@YAXPEATwil_details_FeaturePropertyCache@@IPEBUFEATURE_LOGGED_TRAITS@@HW4wil_ReportingKind@@_K@Z @ 0x1800D87E8 (-wil_details_FeaturePropertyCache_ReportUsageToService@@YAXPEATwil_details_FeaturePropertyCache@.c)
 *     ?CreateInt32@PropValueHelper@DataModel@SystemSettings@@SAJHPEAPEAUIInspectable@@@Z @ 0x1800E1C9C (-CreateInt32@PropValueHelper@DataModel@SystemSettings@@SAJHPEAPEAUIInspectable@@@Z.c)
 */

__int64 __fastcall SystemSettings::DataModel::CStickerGallery::GetProperty(
        SystemSettings::DataModel::CStickerGallery *this,
        SystemSettings::DataModel *a2,
        struct IInspectable **a3)
{
  __int64 v6; // rdx
  __int64 v7; // rcx
  const unsigned __int16 *v8; // r8
  int Boolean; // ebx
  __int64 v10; // rdx
  const unsigned __int16 *v12; // r8
  const unsigned __int16 *v13; // r8
  int v14; // [rsp+20h] [rbp-28h]
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]
  __int16 v16; // [rsp+64h] [rbp+1Ch]
  int v17; // [rsp+68h] [rbp+20h] BYREF
  __int16 v18; // [rsp+6Ch] [rbp+24h]

  *a3 = 0LL;
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_180296118, (const unsigned __int16 *)a3) )
  {
    if ( (`wil::Feature<__WilFeatureTraits_Feature_ExpressiveInput_Sticker>::GetFeaturePropertyCache'::`2'::data & 0x30) == 0 )
      wil::Feature<__WilFeatureTraits_Feature_ExpressiveInput_Sticker>::GetCachedFeatureEnabledState(
        v7,
        v6,
        (enum FEATURE_CHANGE_TIME)v8);
    LOBYTE(v16) = 0;
    v17 = 0;
    v18 = v16;
    wil_details_FeaturePropertyCache_ReportUsageToService(
      &`wil::Feature<__WilFeatureTraits_Feature_ExpressiveInput_Sticker>::GetFeaturePropertyCache'::`2'::data,
      12994626LL,
      &v17,
      0LL,
      3);
    Boolean = SystemSettings::DataModel::PropValueHelper::CreateBoolean(0, a3);
    if ( Boolean < 0 )
    {
      v10 = 618LL;
LABEL_6:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v10,
        (unsigned int)"shell\\systemsettingsthreshold\\handlers\\internal\\keyboard\\keyboard.cpp",
        (const char *)(unsigned int)Boolean,
        v14);
      return (unsigned int)Boolean;
    }
  }
  else if ( SystemSettings::DataModel::IsHstringEqual(a2, L"Value", v8) )
  {
    wil::Feature<__WilFeatureTraits_Feature_ExpressiveInput_Sticker>::ReportUsageToService();
  }
  else if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1802960F8, v12) )
  {
    Boolean = SystemSettings::DataModel::PropValueHelper::CreateBoolean(*((_BYTE *)this + 248), a3);
    if ( Boolean < 0 )
    {
      v10 = 626LL;
      goto LABEL_6;
    }
  }
  else if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1802960D0, v13) )
  {
    if ( (_DWORD)qword_180369198 )
    {
      Boolean = SystemSettings::DataModel::PropValueHelper::CreateInt32(0, a3);
      if ( Boolean < 0 )
      {
        v10 = 633LL;
        goto LABEL_6;
      }
    }
  }
  return 0LL;
}
