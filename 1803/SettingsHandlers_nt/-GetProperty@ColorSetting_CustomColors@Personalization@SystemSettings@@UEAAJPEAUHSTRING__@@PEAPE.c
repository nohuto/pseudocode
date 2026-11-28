/*
 * XREFs of ?GetProperty@ColorSetting_CustomColors@Personalization@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x180184D20
 * Callers:
 *     <none>
 * Callees:
 *     ?IsHstringEqual@DataModel@SystemSettings@@YA_NPEAUHSTRING__@@PEBG@Z @ 0x180012450 (-IsHstringEqual@DataModel@SystemSettings@@YA_NPEAUHSTRING__@@PEBG@Z.c)
 *     __security_check_cookie @ 0x180018C30 (__security_check_cookie.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18008DE14 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x1800900BC (-CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEAUHSTRING__@@PEAPEAUIInspectable@@@.c)
 *     ?CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z @ 0x180090114 (-CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z.c)
 *     ?CreateUInt32@PropValueHelper@DataModel@SystemSettings@@SAJIPEAPEAUIInspectable@@@Z @ 0x180090170 (-CreateUInt32@PropValueHelper@DataModel@SystemSettings@@SAJIPEAPEAUIInspectable@@@Z.c)
 *     ?CreateBoolean@PropValueHelper@DataModel@SystemSettings@@SAJEPEAPEAUIInspectable@@@Z @ 0x180099E30 (-CreateBoolean@PropValueHelper@DataModel@SystemSettings@@SAJEPEAPEAUIInspectable@@@Z.c)
 *     ?GetProperty@CActionSetting@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x18009BD40 (-GetProperty@CActionSetting@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@.c)
 *     ?GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAUHSTRING__@@@Z @ 0x1800B0B08 (-GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAUHSTRING__@@@Z.c)
 *     ?_LoadInitialColor@ColorSetting_CustomColors@Personalization@SystemSettings@@AEAAJXZ @ 0x1801885B8 (-_LoadInitialColor@ColorSetting_CustomColors@Personalization@SystemSettings@@AEAAJXZ.c)
 *     ?RGBtoHSL@AccentColorUtils@@YAXKPEAM00@Z @ 0x1801A47B8 (-RGBtoHSL@AccentColorUtils@@YAXKPEAM00@Z.c)
 *     ?GetAccentVariants@AccentColors@@SAXKMMM_NQEAK@Z @ 0x18025D7B4 (-GetAccentVariants@AccentColors@@SAXKMMM_NQEAK@Z.c)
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
  int v27; // ecx
  int v28; // ecx
  HSTRING *v29; // r8
  int v30; // eax
  __int64 v31; // rdx
  HSTRING *v32; // r8
  float *v33; // [rsp+20h] [rbp-50h]
  bool v34; // [rsp+20h] [rbp-50h]
  HSTRING string; // [rsp+30h] [rbp-40h] BYREF
  float v36; // [rsp+38h] [rbp-38h] BYREF
  float v37; // [rsp+3Ch] [rbp-34h] BYREF
  __int64 v38; // [rsp+40h] [rbp-30h]
  unsigned int v39[8]; // [rsp+48h] [rbp-28h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+18h]

  v38 = -2LL;
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1803C6F58, (const unsigned __int16 *)a3) )
  {
    InitialColor = SystemSettings::Personalization::ColorSetting_CustomColors::_LoadInitialColor(this);
    if ( InitialColor < 0 )
    {
      v8 = 394LL;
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
      v8 = 395LL;
      goto LABEL_4;
    }
    return 0LL;
  }
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1803C6F80, v6) )
  {
    v11 = *((_DWORD *)this + 63);
    if ( v11 == 195948557 )
    {
      InitialColor = SystemSettings::Personalization::ColorSetting_CustomColors::_LoadInitialColor(this);
      if ( InitialColor < 0 )
      {
        v8 = 401LL;
        goto LABEL_4;
      }
      v11 = *((_DWORD *)this + 63);
    }
    InitialColor = SystemSettings::DataModel::PropValueHelper::CreateUInt32(v11, a3);
    if ( InitialColor < 0 )
    {
      v8 = 404LL;
      goto LABEL_4;
    }
    return 0LL;
  }
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1803C7BA8, v10) )
  {
    InitialColor = SystemSettings::DataModel::PropValueHelper::CreateUInt32(*((_DWORD *)this + 63), a3);
    if ( InitialColor < 0 )
    {
      v8 = 408LL;
      goto LABEL_4;
    }
    return 0LL;
  }
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1803C7B78, v12) )
  {
    AccentColorUtils::RGBtoHSL((AccentColorUtils *)*((unsigned int *)this + 63), (unsigned int)&string, &v37, &v36, v33);
    AccentColors::GetAccentVariants(v14, *(float *)&string, v37, v36, v34, v39);
    InitialColor = SystemSettings::DataModel::PropValueHelper::CreateUInt32(v39[6], a3);
    if ( InitialColor < 0 )
    {
      v8 = 419LL;
      goto LABEL_4;
    }
    return 0LL;
  }
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1803C7F90, v13) )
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
      v20 = 424LL;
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
      v20 = 425LL;
      goto LABEL_25;
    }
    goto LABEL_61;
  }
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1803C8040, v15) )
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
      v20 = 430LL;
      goto LABEL_25;
    }
    ResourceStringById = SystemSettings::DataModel::PropValueHelper::CreateString(string, a3);
    v18 = ResourceStringById;
    if ( ResourceStringById < 0 )
    {
      v20 = 431LL;
      goto LABEL_25;
    }
    goto LABEL_61;
  }
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1803C7DF0, v21) )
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
      v20 = 436LL;
      goto LABEL_25;
    }
    ResourceStringById = SystemSettings::DataModel::PropValueHelper::CreateString(string, a3);
    v18 = ResourceStringById;
    if ( ResourceStringById < 0 )
    {
      v20 = 437LL;
      goto LABEL_25;
    }
    goto LABEL_61;
  }
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1803C7B48, v23) )
  {
    InitialColor = SystemSettings::DataModel::PropValueHelper::CreateBoolean(*((_DWORD *)this + 64) != 0, a3);
    if ( InitialColor < 0 )
    {
      v8 = 441LL;
      goto LABEL_4;
    }
    return 0LL;
  }
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1803C6EA8, v25) )
  {
    InitialColor = SystemSettings::DataModel::PropValueHelper::CreateBoolean(*((_BYTE *)this + 248), a3);
    if ( InitialColor < 0 )
    {
      v8 = 445LL;
      goto LABEL_4;
    }
    return 0LL;
  }
  if ( !SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1803C7B10, v26) )
  {
    InitialColor = SystemSettings::DataModel::CActionSetting::GetProperty(this, a2, a3);
    if ( InitialColor < 0 )
    {
      v8 = 468LL;
      goto LABEL_4;
    }
    return 0LL;
  }
  v19 = 0LL;
  v27 = *((_DWORD *)this + 64);
  if ( v27 )
  {
    v28 = v27 - 1;
    if ( v28 )
    {
      if ( v28 == 1 )
      {
        WindowsDeleteString(0LL);
        string = 0LL;
        v30 = SystemSettings::DataModel::GetResourceStringById(
                (SystemSettings::DataModel *)L"SystemSettings_Personalize_Color_CustomColorErrorDescription",
                &string,
                v29);
        v18 = v30;
        if ( v30 < 0 )
        {
          v31 = 461LL;
LABEL_52:
          wil::details::in1diag3::Return_Hr(
            retaddr,
            v31,
            (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\color.cpp",
            (const char *)(unsigned int)v30);
          v19 = string;
          goto LABEL_26;
        }
        v19 = string;
        ResourceStringById = SystemSettings::DataModel::PropValueHelper::CreateString(string, a3);
        v18 = ResourceStringById;
        if ( ResourceStringById < 0 )
        {
          v20 = 462LL;
          goto LABEL_25;
        }
      }
    }
    else
    {
      WindowsDeleteString(0LL);
      string = 0LL;
      v30 = SystemSettings::DataModel::GetResourceStringById(
              (SystemSettings::DataModel *)L"SystemSettings_Personalize_Color_CustomColorLumErrorDescription",
              &string,
              v32);
      v18 = v30;
      if ( v30 < 0 )
      {
        v31 = 457LL;
        goto LABEL_52;
      }
      v19 = string;
      ResourceStringById = SystemSettings::DataModel::PropValueHelper::CreateString(string, a3);
      v18 = ResourceStringById;
      if ( ResourceStringById < 0 )
      {
        v20 = 458LL;
        goto LABEL_25;
      }
    }
  }
  else
  {
    ResourceStringById = SystemSettings::DataModel::PropValueHelper::CreateString(&PreviousValue, a3);
    v18 = ResourceStringById;
    if ( ResourceStringById < 0 )
    {
      v20 = 454LL;
      goto LABEL_25;
    }
  }
LABEL_61:
  WindowsDeleteString(v19);
  return 0LL;
}
