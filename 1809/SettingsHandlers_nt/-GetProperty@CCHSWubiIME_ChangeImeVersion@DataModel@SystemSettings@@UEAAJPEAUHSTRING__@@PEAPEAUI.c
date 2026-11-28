/*
 * XREFs of ?GetProperty@CCHSWubiIME_ChangeImeVersion@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x180050020
 * Callers:
 *     <none>
 * Callees:
 *     ?IsHstringEqual@DataModel@SystemSettings@@YA_NPEAUHSTRING__@@PEBG@Z @ 0x180012324 (-IsHstringEqual@DataModel@SystemSettings@@YA_NPEAUHSTRING__@@PEBG@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180093038 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z @ 0x180095A68 (-CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z.c)
 *     ?CreateBoolean@PropValueHelper@DataModel@SystemSettings@@SAJEPEAPEAUIInspectable@@@Z @ 0x1800A17C4 (-CreateBoolean@PropValueHelper@DataModel@SystemSettings@@SAJEPEAPEAUIInspectable@@@Z.c)
 *     ?GetProperty@CActionSetting@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x1800A3D10 (-GetProperty@CActionSetting@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@.c)
 */

__int64 __fastcall SystemSettings::DataModel::CCHSWubiIME_ChangeImeVersion::GetProperty(
        SystemSettings::DataModel::CCHSWubiIME_ChangeImeVersion *this,
        SystemSettings::DataModel *a2,
        struct IInspectable **a3)
{
  const unsigned __int16 *v6; // r8
  int Boolean; // ebx
  __int64 v8; // rdx
  const unsigned __int16 *v10; // r8
  const unsigned __int16 *v11; // r8
  const unsigned __int16 *v12; // r8
  const unsigned __int16 *v13; // r8
  int v14; // [rsp+20h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1802F1D48, (const unsigned __int16 *)a3) )
  {
    Boolean = SystemSettings::DataModel::PropValueHelper::CreateBoolean(
                *(_BYTE *)(*((_QWORD *)this + 31) + 80LL) == 0,
                a3);
    if ( Boolean < 0 )
    {
      v8 = 11327LL;
LABEL_4:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v8,
        (unsigned int)"shell\\systemsettingsthreshold\\handlers\\internal\\language\\lib\\imeoptionhandlers.cpp",
        (const char *)(unsigned int)Boolean,
        v14);
      return (unsigned int)Boolean;
    }
  }
  else if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1802F1D70, v6) )
  {
    Boolean = SystemSettings::DataModel::PropValueHelper::CreateString(
                L"SystemSettings_Language_CHSIME_ChangeImeVersionDialog_Title",
                a3);
    if ( Boolean < 0 )
    {
      v8 = 11331LL;
      goto LABEL_4;
    }
  }
  else if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1802F1EA0, v10) )
  {
    Boolean = SystemSettings::DataModel::PropValueHelper::CreateBoolean(1u, a3);
    if ( Boolean < 0 )
    {
      v8 = 11335LL;
      goto LABEL_4;
    }
  }
  else if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1802F1ED0, v11) )
  {
    Boolean = SystemSettings::DataModel::PropValueHelper::CreateString(
                L"SystemSettings_Language_CHSIME_ChangeImeVersion_SignOutNowButtonText",
                a3);
    if ( Boolean < 0 )
    {
      v8 = 11339LL;
      goto LABEL_4;
    }
  }
  else if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1802F1EF8, v12) )
  {
    Boolean = SystemSettings::DataModel::PropValueHelper::CreateBoolean(1u, a3);
    if ( Boolean < 0 )
    {
      v8 = 11343LL;
      goto LABEL_4;
    }
  }
  else if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1802E41F8, v13) )
  {
    Boolean = SystemSettings::DataModel::PropValueHelper::CreateString(
                L"SystemSettings_Language_CHSIME_ChangeImeVersion_CancelButtonText",
                a3);
    if ( Boolean < 0 )
    {
      v8 = 11347LL;
      goto LABEL_4;
    }
  }
  else
  {
    Boolean = SystemSettings::DataModel::CActionSetting::GetProperty(this, (HSTRING)a2, a3);
    if ( Boolean < 0 )
    {
      v8 = 11351LL;
      goto LABEL_4;
    }
  }
  return 0LL;
}
