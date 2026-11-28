/*
 * XREFs of ?GetProperty@ColorSetting_CustomColors@Personalization@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x180157BA0
 * Callers:
 *     <none>
 * Callees:
 *     ?IsHstringEqual@DataModel@SystemSettings@@YA_NPEAUHSTRING__@@PEBG@Z @ 0x180012684 (-IsHstringEqual@DataModel@SystemSettings@@YA_NPEAUHSTRING__@@PEBG@Z.c)
 *     __security_check_cookie @ 0x180019600 (__security_check_cookie.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800ACD68 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x1800AF644 (-CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEAUHSTRING__@@PEAPEAUIInspectable@@@.c)
 *     ?CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z @ 0x1800AF6A0 (-CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z.c)
 *     ?CreateUInt32@PropValueHelper@DataModel@SystemSettings@@SAJIPEAPEAUIInspectable@@@Z @ 0x1800AF700 (-CreateUInt32@PropValueHelper@DataModel@SystemSettings@@SAJIPEAPEAUIInspectable@@@Z.c)
 *     ?CreateBoolean@PropValueHelper@DataModel@SystemSettings@@SAJEPEAPEAUIInspectable@@@Z @ 0x1800BA744 (-CreateBoolean@PropValueHelper@DataModel@SystemSettings@@SAJEPEAPEAUIInspectable@@@Z.c)
 *     ?GetProperty@CActionSetting@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x1800BCDF0 (-GetProperty@CActionSetting@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@.c)
 *     ?GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAUHSTRING__@@@Z @ 0x1800DA738 (-GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAUHSTRING__@@@Z.c)
 *     ?_LoadInitialColor@ColorSetting_CustomColors@Personalization@SystemSettings@@AEAAJXZ @ 0x18015A90C (-_LoadInitialColor@ColorSetting_CustomColors@Personalization@SystemSettings@@AEAAJXZ.c)
 *     ?RGBtoHSL@AccentColorUtils@@YAXKPEAM00@Z @ 0x180177620 (-RGBtoHSL@AccentColorUtils@@YAXKPEAM00@Z.c)
 *     ?GetAccentVariants@AccentColors@@SAXKMMM_NQEAK@Z @ 0x180224744 (-GetAccentVariants@AccentColors@@SAXKMMM_NQEAK@Z.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall SystemSettings::Personalization::ColorSetting_CustomColors::GetProperty(
        SystemSettings::Personalization::ColorSetting_CustomColors *this,
        SystemSettings::DataModel *a2,
        struct IInspectable **a3)
{
  const unsigned __int16 *v6; // r8
  int InitialColor; // ebx
  __int64 v8; // rdx
  const unsigned __int16 *v10; // r8
  unsigned int v11; // ecx
  const unsigned __int16 *v12; // r8
  const unsigned __int16 *v13; // r8
  unsigned int v14; // ecx
  const unsigned __int16 *v15; // r8
  HSTRING *v16; // r8
  int ResourceStringById; // eax
  unsigned int v18; // edi
  HSTRING v19; // rbx
  __int64 v20; // rdx
  const unsigned __int16 *v21; // r8
  HSTRING *v22; // r8
  const unsigned __int16 *v23; // r8
  HSTRING *v24; // r8
  const unsigned __int16 *v25; // r8
  const unsigned __int16 *v26; // r8
  unsigned int v27; // r8d
  int v28; // ecx
  int v29; // ecx
  HSTRING *v30; // r8
  int v31; // eax
  __int64 v32; // rdx
  HSTRING *v33; // r8
  float *v34; // [rsp+20h] [rbp-50h]
  bool v35; // [rsp+20h] [rbp-50h]
  HSTRING string; // [rsp+30h] [rbp-40h] BYREF
  float v37; // [rsp+38h] [rbp-38h] BYREF
  float v38; // [rsp+3Ch] [rbp-34h] BYREF
  __int64 v39; // [rsp+40h] [rbp-30h]
  unsigned int v40[8]; // [rsp+48h] [rbp-28h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+18h]

  v39 = -2LL;
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_18028CB98, (const unsigned __int16 *)a3) )
  {
    InitialColor = SystemSettings::Personalization::ColorSetting_CustomColors::_LoadInitialColor(this);
    if ( InitialColor < 0 )
    {
      v8 = 518LL;
LABEL_4:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        v8,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\color.cpp",
        (const char *)(unsigned int)InitialColor);
      return (unsigned int)InitialColor;
    }
    InitialColor = SystemSettings::DataModel::PropValueHelper::CreateUInt32(*((_DWORD *)this + 63), a3);
    if ( InitialColor < 0 )
    {
      v8 = 519LL;
      goto LABEL_4;
    }
    return 0LL;
  }
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_18028CB18, v6) )
  {
    v11 = *((_DWORD *)this + 63);
    if ( v11 == 195948557 )
    {
      InitialColor = SystemSettings::Personalization::ColorSetting_CustomColors::_LoadInitialColor(this);
      if ( InitialColor < 0 )
      {
        v8 = 525LL;
        goto LABEL_4;
      }
      v11 = *((_DWORD *)this + 63);
    }
    InitialColor = SystemSettings::DataModel::PropValueHelper::CreateUInt32(v11, a3);
    if ( InitialColor < 0 )
    {
      v8 = 528LL;
      goto LABEL_4;
    }
    return 0LL;
  }
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1802F3B50, v10) )
  {
    InitialColor = SystemSettings::DataModel::PropValueHelper::CreateUInt32(*((_DWORD *)this + 63), a3);
    if ( InitialColor < 0 )
    {
      v8 = 532LL;
      goto LABEL_4;
    }
    return 0LL;
  }
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1802F3B20, v12) )
  {
    AccentColorUtils::RGBtoHSL((AccentColorUtils *)*((unsigned int *)this + 63), (unsigned int)&string, &v38, &v37, v34);
    AccentColors::GetAccentVariants(v14, *(float *)&string, v38, v37, v35, v40);
    InitialColor = SystemSettings::DataModel::PropValueHelper::CreateUInt32(v40[6], a3);
    if ( InitialColor < 0 )
    {
      v8 = 543LL;
      goto LABEL_4;
    }
    return 0LL;
  }
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1802F3F40, v13) )
  {
    WindowsDeleteString(0LL);
    string = 0LL;
    ResourceStringById = SystemSettings::DataModel::GetResourceStringById(
                           (SystemSettings::DataModel *)L"SystemSettings_Personalize_Color_CustomColorDescription",
                           &string,
                           v16);
    v18 = ResourceStringById;
    v19 = string;
    if ( ResourceStringById < 0 )
    {
      v20 = 548LL;
LABEL_25:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        v20,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\color.cpp",
        (const char *)(unsigned int)ResourceStringById);
LABEL_26:
      WindowsDeleteString(v19);
      return v18;
    }
    ResourceStringById = SystemSettings::DataModel::PropValueHelper::CreateString(string, a3);
    v18 = ResourceStringById;
    if ( ResourceStringById < 0 )
    {
      v20 = 549LL;
      goto LABEL_25;
    }
    goto LABEL_61;
  }
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1802F3FF0, v15) )
  {
    WindowsDeleteString(0LL);
    string = 0LL;
    ResourceStringById = SystemSettings::DataModel::GetResourceStringById(
                           (SystemSettings::DataModel *)L"SystemSettings_Personalize_Color_CustomColorPreviewDescription",
                           &string,
                           v22);
    v18 = ResourceStringById;
    v19 = string;
    if ( ResourceStringById < 0 )
    {
      v20 = 554LL;
      goto LABEL_25;
    }
    ResourceStringById = SystemSettings::DataModel::PropValueHelper::CreateString(string, a3);
    v18 = ResourceStringById;
    if ( ResourceStringById < 0 )
    {
      v20 = 555LL;
      goto LABEL_25;
    }
    goto LABEL_61;
  }
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1802F3DA0, v21) )
  {
    WindowsDeleteString(0LL);
    string = 0LL;
    ResourceStringById = SystemSettings::DataModel::GetResourceStringById(
                           (SystemSettings::DataModel *)L"SystemSettings_Personalize_Color_CustomColorPreviewText",
                           &string,
                           v24);
    v18 = ResourceStringById;
    v19 = string;
    if ( ResourceStringById < 0 )
    {
      v20 = 560LL;
      goto LABEL_25;
    }
    ResourceStringById = SystemSettings::DataModel::PropValueHelper::CreateString(string, a3);
    v18 = ResourceStringById;
    if ( ResourceStringById < 0 )
    {
      v20 = 561LL;
      goto LABEL_25;
    }
    goto LABEL_61;
  }
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1802F3AF0, v23) )
  {
    InitialColor = SystemSettings::DataModel::PropValueHelper::CreateBoolean(*((_DWORD *)this + 64) != 0, a3);
    if ( InitialColor < 0 )
    {
      v8 = 565LL;
      goto LABEL_4;
    }
    return 0LL;
  }
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_18028CB60, v25) )
  {
    InitialColor = SystemSettings::DataModel::PropValueHelper::CreateBoolean(*((_BYTE *)this + 248), a3);
    if ( InitialColor < 0 )
    {
      v8 = 569LL;
      goto LABEL_4;
    }
    return 0LL;
  }
  if ( !SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1802F3AB8, v26) )
  {
    InitialColor = SystemSettings::DataModel::CActionSetting::GetProperty(this, a2, a3);
    if ( InitialColor < 0 )
    {
      v8 = 592LL;
      goto LABEL_4;
    }
    return 0LL;
  }
  v19 = 0LL;
  v28 = *((_DWORD *)this + 64);
  if ( v28 )
  {
    v29 = v28 - 1;
    if ( v29 )
    {
      if ( v29 == 1 )
      {
        WindowsDeleteString(0LL);
        string = 0LL;
        v31 = SystemSettings::DataModel::GetResourceStringById(
                (SystemSettings::DataModel *)L"SystemSettings_Personalize_Color_CustomColorErrorDescription",
                &string,
                v30);
        v18 = v31;
        if ( v31 < 0 )
        {
          v32 = 585LL;
LABEL_52:
          wil::details::in1diag3::Return_Hr(
            retaddr,
            v32,
            (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\color.cpp",
            (const char *)(unsigned int)v31);
          v19 = string;
          goto LABEL_26;
        }
        v19 = string;
        ResourceStringById = SystemSettings::DataModel::PropValueHelper::CreateString(string, a3);
        v18 = ResourceStringById;
        if ( ResourceStringById < 0 )
        {
          v20 = 586LL;
          goto LABEL_25;
        }
      }
    }
    else
    {
      WindowsDeleteString(0LL);
      string = 0LL;
      v31 = SystemSettings::DataModel::GetResourceStringById(
              (SystemSettings::DataModel *)L"SystemSettings_Personalize_Color_CustomColorLumErrorDescription",
              &string,
              v33);
      v18 = v31;
      if ( v31 < 0 )
      {
        v32 = 581LL;
        goto LABEL_52;
      }
      v19 = string;
      ResourceStringById = SystemSettings::DataModel::PropValueHelper::CreateString(string, a3);
      v18 = ResourceStringById;
      if ( ResourceStringById < 0 )
      {
        v20 = 582LL;
        goto LABEL_25;
      }
    }
  }
  else
  {
    ResourceStringById = SystemSettings::DataModel::PropValueHelper::CreateString(&pszDefault, a3, v27);
    v18 = ResourceStringById;
    if ( ResourceStringById < 0 )
    {
      v20 = 578LL;
      goto LABEL_25;
    }
  }
LABEL_61:
  WindowsDeleteString(v19);
  return 0LL;
}
