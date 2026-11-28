/*
 * XREFs of ?GetNamedValue@AdaptiveColorAndNightLightWarning@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x180035190
 * Callers:
 *     <none>
 * Callees:
 *     ?IsHstringEqual@DataModel@SystemSettings@@YA_NPEAUHSTRING__@@PEBG@Z @ 0x180012784 (-IsHstringEqual@DataModel@SystemSettings@@YA_NPEAUHSTRING__@@PEBG@Z.c)
 *     ?GetWarningType@AdaptiveColorAndNightLightWarning@DataModel@SystemSettings@@AEBA?AW4WarningType@123@XZ @ 0x1800352F4 (-GetWarningType@AdaptiveColorAndNightLightWarning@DataModel@SystemSettings@@AEBA-AW4WarningType@.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800AD178 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z @ 0x1800AFB18 (-CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z.c)
 */

__int64 __fastcall SystemSettings::DataModel::AdaptiveColorAndNightLightWarning::GetNamedValue(
        SystemSettings::DataModel::AdaptiveColorAndNightLightWarning *this,
        SystemSettings::DataModel *a2,
        struct IInspectable **a3)
{
  const unsigned __int16 *v6; // r8
  int v7; // eax
  int v8; // eax
  const unsigned __int16 *v9; // rcx
  int String; // ebx
  __int64 v11; // rdx
  const unsigned __int16 *v12; // rcx
  const unsigned __int16 *v14; // rcx
  int v15; // eax
  int v16; // eax
  int v17; // [rsp+20h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  *a3 = 0LL;
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_18028CC88, (const unsigned __int16 *)a3) )
  {
    v7 = SystemSettings::DataModel::AdaptiveColorAndNightLightWarning::GetWarningType(this) - 1;
    if ( v7 )
    {
      v8 = v7 - 1;
      if ( v8 )
      {
        if ( v8 == 1 )
        {
          v9 = (const unsigned __int16 *)((char *)this + 272);
          if ( *((_QWORD *)this + 37) >= 8uLL )
            v9 = *(const unsigned __int16 **)v9;
          String = SystemSettings::DataModel::PropValueHelper::CreateString(v9, a3);
          if ( String < 0 )
          {
            v11 = 110LL;
LABEL_13:
            wil::details::in1diag3::Return_Hr(
              retaddr,
              (void *)v11,
              (unsigned int)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\colorfilteringsettingshandlers.cpp",
              (const char *)(unsigned int)String,
              v17);
            return (unsigned int)String;
          }
        }
      }
      else
      {
        v12 = (const unsigned __int16 *)((char *)this + 240);
        if ( *((_QWORD *)this + 33) >= 8uLL )
          v12 = *(const unsigned __int16 **)v12;
        String = SystemSettings::DataModel::PropValueHelper::CreateString(v12, a3);
        if ( String < 0 )
        {
          v11 = 102LL;
          goto LABEL_13;
        }
      }
    }
    else
    {
      v14 = (const unsigned __int16 *)((char *)this + 208);
      if ( *((_QWORD *)this + 29) >= 8uLL )
        v14 = *(const unsigned __int16 **)v14;
      String = SystemSettings::DataModel::PropValueHelper::CreateString(v14, a3);
      if ( String < 0 )
      {
        v11 = 106LL;
        goto LABEL_13;
      }
    }
    return 0LL;
  }
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_18028CCB8, v6) )
  {
    v15 = SystemSettings::DataModel::AdaptiveColorAndNightLightWarning::GetWarningType(this) - 1;
    if ( !v15 )
      goto LABEL_25;
    v16 = v15 - 1;
    if ( !v16 )
    {
      String = SystemSettings::DataModel::PropValueHelper::CreateString(
                 L"ms-settings:easeofaccess-colorfilter-bluelightlink",
                 a3);
      if ( String < 0 )
      {
        v11 = 119LL;
        goto LABEL_13;
      }
      return 0LL;
    }
    if ( v16 == 1 )
    {
LABEL_25:
      String = SystemSettings::DataModel::PropValueHelper::CreateString(
                 L"ms-settings:easeofaccess-colorfilter-adaptivecolorlink",
                 a3);
      if ( String < 0 )
      {
        v11 = 124LL;
        goto LABEL_13;
      }
    }
    return 0LL;
  }
  return 2147942487LL;
}
