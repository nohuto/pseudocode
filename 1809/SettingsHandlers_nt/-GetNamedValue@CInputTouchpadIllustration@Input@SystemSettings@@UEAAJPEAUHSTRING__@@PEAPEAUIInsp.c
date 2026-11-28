/*
 * XREFs of ?GetNamedValue@CInputTouchpadIllustration@Input@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x1801C0440
 * Callers:
 *     <none>
 * Callees:
 *     ?IsHstringEqual@DataModel@SystemSettings@@YA_NPEAUHSTRING__@@PEBG@Z @ 0x180012324 (-IsHstringEqual@DataModel@SystemSettings@@YA_NPEAUHSTRING__@@PEBG@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180093038 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetResourceStringValue@DataModel@SystemSettings@@YAJPEBGPEAPEAUIInspectable@@@Z @ 0x1800BABA0 (-GetResourceStringValue@DataModel@SystemSettings@@YAJPEBGPEAPEAUIInspectable@@@Z.c)
 *     ?SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z @ 0x1800BCBAC (-SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z.c)
 *     ?GetCustomGestureString@CInputTouchpadIllustration@Input@SystemSettings@@AEAAJPEBG0PEAPEAUIInspectable@@@Z @ 0x1801C01BC (-GetCustomGestureString@CInputTouchpadIllustration@Input@SystemSettings@@AEAAJPEBG0PEAPEAUIInspe.c)
 *     ?GetGestureSetString@CInputTouchpadIllustration@Input@SystemSettings@@AEAAJW4PRECISIONTOUCHPAD_SLIDE_SETS@@PEBGPEAPEAUIInspectable@@@Z @ 0x1801C0370 (-GetGestureSetString@CInputTouchpadIllustration@Input@SystemSettings@@AEAAJW4PRECISIONTOUCHPAD_S.c)
 *     ?InitPossibleValues@CInputTouchpadIllustration@Input@SystemSettings@@AEAAJXZ @ 0x1801C0754 (-InitPossibleValues@CInputTouchpadIllustration@Input@SystemSettings@@AEAAJXZ.c)
 */

__int64 __fastcall SystemSettings::Input::CInputTouchpadIllustration::GetNamedValue(
        SystemSettings::Input::CInputTouchpadIllustration *this,
        SystemSettings::DataModel *a2,
        struct IInspectable **a3)
{
  int inited; // eax
  unsigned int v7; // esi
  __int64 v9; // r14
  struct IInspectable **v10; // r8
  int ResourceStringValue; // ebx
  __int64 v12; // rdx
  struct IInspectable **v13; // r8
  struct IInspectable **v14; // r8
  struct IInspectable **v15; // r8
  struct IInspectable **v16; // r8
  struct IInspectable **v17; // r8
  const unsigned __int16 *v18; // r8
  wchar_t *v19; // rsi
  const unsigned __int16 *v20; // r8
  const unsigned __int16 *v21; // r8
  unsigned int v22; // ebx
  LSTATUS DWORD; // eax
  __int64 v24; // rcx
  unsigned int v25; // edx
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  unsigned int v27; // [rsp+40h] [rbp+8h] BYREF

  *a3 = 0LL;
  if ( !*((_BYTE *)this + 720) )
  {
    inited = SystemSettings::Input::CInputTouchpadIllustration::InitPossibleValues(this);
    v7 = inited;
    if ( inited < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        71LL,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\input\\touchpadillustrationhandler.cpp",
        (const char *)(unsigned int)inited);
      return v7;
    }
  }
  v9 = *((_QWORD *)this + 11);
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_18036BA30, (const unsigned __int16 *)a3) )
  {
    ResourceStringValue = SystemSettings::DataModel::GetResourceStringValue(
                            (SystemSettings::DataModel *)L"SystemSettings_Input_Input_Touchpad_Arrow_Left_Automation_Name",
                            a3,
                            v10);
    if ( ResourceStringValue < 0 )
    {
      v12 = 81LL;
LABEL_7:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        v12,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\input\\touchpadillustrationhandler.cpp",
        (const char *)(unsigned int)ResourceStringValue);
      return (unsigned int)ResourceStringValue;
    }
  }
  else if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_18036B570, (const unsigned __int16 *)v10) )
  {
    ResourceStringValue = SystemSettings::DataModel::GetResourceStringValue(
                            (SystemSettings::DataModel *)L"SystemSettings_Input_Input_Touchpad_Arrow_Up_Automation_Name",
                            a3,
                            v13);
    if ( ResourceStringValue < 0 )
    {
      v12 = 85LL;
      goto LABEL_7;
    }
  }
  else if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_18036B5A0, (const unsigned __int16 *)v13) )
  {
    ResourceStringValue = SystemSettings::DataModel::GetResourceStringValue(
                            (SystemSettings::DataModel *)L"SystemSettings_Input_Input_Touchpad_Arrow_Right_Automation_Name",
                            a3,
                            v14);
    if ( ResourceStringValue < 0 )
    {
      v12 = 89LL;
      goto LABEL_7;
    }
  }
  else if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_18036B5D8, (const unsigned __int16 *)v14) )
  {
    ResourceStringValue = SystemSettings::DataModel::GetResourceStringValue(
                            (SystemSettings::DataModel *)L"SystemSettings_Input_Input_Touchpad_Arrow_Down_Automation_Name",
                            a3,
                            v15);
    if ( ResourceStringValue < 0 )
    {
      v12 = 93LL;
      goto LABEL_7;
    }
  }
  else if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_18036B610, (const unsigned __int16 *)v15) )
  {
    ResourceStringValue = SystemSettings::DataModel::GetResourceStringValue(
                            (SystemSettings::DataModel *)L"SystemSettings_Input_Input_Touchpad_FourFingerIllustration_Name",
                            a3,
                            v16);
    if ( ResourceStringValue < 0 )
    {
      v12 = 97LL;
      goto LABEL_7;
    }
  }
  else if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_18036B660, (const unsigned __int16 *)v16) )
  {
    ResourceStringValue = SystemSettings::DataModel::GetResourceStringValue(
                            (SystemSettings::DataModel *)L"SystemSettings_Input_Input_Touchpad_ThreeFingerIllustration_Name",
                            a3,
                            v17);
    if ( ResourceStringValue < 0 )
    {
      v12 = 101LL;
      goto LABEL_7;
    }
  }
  else
  {
    if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_18036B6B0, (const unsigned __int16 *)v17) )
    {
      v19 = (wchar_t *)L"Left";
    }
    else if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_18036B6F0, v18) )
    {
      v19 = L"Up";
    }
    else if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_18036BA68, v20) )
    {
      v19 = L"Right";
    }
    else
    {
      if ( !SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_18036BAA8, v21) )
        return 0LL;
      v19 = L"Down";
    }
    v22 = *(_DWORD *)(v9 + 40);
    DWORD = SHRegGetDWORD(
              HKEY_CURRENT_USER,
              (const WCHAR *)L"Software\\Microsoft\\Windows\\CurrentVersion\\PrecisionTouchPad",
              *(const WCHAR **)(v9 + 24),
              &v27);
    v25 = v27;
    if ( DWORD < 0 )
      v25 = v22;
    v27 = v25;
    if ( v25 == 0xFFFF )
    {
      ResourceStringValue = SystemSettings::Input::CInputTouchpadIllustration::GetCustomGestureString(
                              this,
                              *(size_t **)(v9 + 32),
                              (size_t *)v19,
                              a3);
      if ( ResourceStringValue < 0 )
      {
        v12 = 133LL;
        goto LABEL_7;
      }
    }
    else
    {
      ResourceStringValue = SystemSettings::Input::CInputTouchpadIllustration::GetGestureSetString(v24, v25, v19, a3);
      if ( ResourceStringValue < 0 )
      {
        v12 = 138LL;
        goto LABEL_7;
      }
    }
  }
  return 0LL;
}
