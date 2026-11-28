/*
 * XREFs of ?GetProperty@CLanguagePackInstallSetting@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x18016DD20
 * Callers:
 *     <none>
 * Callees:
 *     ?IsHstringEqual@DataModel@SystemSettings@@YA_NPEAUHSTRING__@@PEBG@Z @ 0x180012450 (-IsHstringEqual@DataModel@SystemSettings@@YA_NPEAUHSTRING__@@PEBG@Z.c)
 *     ?CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z @ 0x180090114 (-CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z.c)
 *     ?CreateUInt32@PropValueHelper@DataModel@SystemSettings@@SAJIPEAPEAUIInspectable@@@Z @ 0x180090170 (-CreateUInt32@PropValueHelper@DataModel@SystemSettings@@SAJIPEAPEAUIInspectable@@@Z.c)
 *     ?CreateBoolean@PropValueHelper@DataModel@SystemSettings@@SAJEPEAPEAUIInspectable@@@Z @ 0x180099E30 (-CreateBoolean@PropValueHelper@DataModel@SystemSettings@@SAJEPEAPEAUIInspectable@@@Z.c)
 *     ?GetProperty@CActionSetting@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x18009BD40 (-GetProperty@CActionSetting@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@.c)
 *     ?GetResourceStringValue@DataModel@SystemSettings@@YAJPEBGPEAPEAUIInspectable@@@Z @ 0x1800B0B78 (-GetResourceStringValue@DataModel@SystemSettings@@YAJPEBGPEAPEAUIInspectable@@@Z.c)
 *     ?CheckIfAnyLanguagePackInstalling@CLanguageLogicSingleton@@QEAAXXZ @ 0x180162CA0 (-CheckIfAnyLanguagePackInstalling@CLanguageLogicSingleton@@QEAAXXZ.c)
 *     ?GetDisplayLanguageState@CLanguageDescriptionLogic@@QEAAJPEBGPEAW4DISPLAY_LANGUAGE_STATE@@@Z @ 0x180171174 (-GetDisplayLanguageState@CLanguageDescriptionLogic@@QEAAJPEBGPEAW4DISPLAY_LANGUAGE_STATE@@@Z.c)
 */

__int64 __fastcall SystemSettings::DataModel::CLanguagePackInstallSetting::GetProperty(
        SystemSettings::DataModel::CLanguagePackInstallSetting *this,
        SystemSettings::DataModel *a2,
        struct IInspectable **a3)
{
  const unsigned __int16 *v6; // r8
  const unsigned __int16 *v7; // r8
  struct IInspectable **v9; // r8
  struct IInspectable **v10; // rdx
  wchar_t *v11; // rcx
  const unsigned __int16 *v12; // r8
  char v13; // cl
  char v14; // al
  const unsigned __int16 *v15; // r8
  int v16; // [rsp+40h] [rbp+18h] BYREF

  WindowsGetStringRawBuffer((HSTRING)a2, 0LL);
  *a3 = 0LL;
  if ( !SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1802EA8A8, v6) )
  {
    if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1802F5648, v7) )
    {
      v10 = a3;
      if ( *((_BYTE *)this + 277) )
      {
        v11 = L"SystemSettings_Installing";
      }
      else
      {
        if ( !*((_BYTE *)this + 276) )
          return SystemSettings::DataModel::PropValueHelper::CreateString(&PreviousValue, a3);
        v11 = L"SystemSettings_Downloading";
      }
      return SystemSettings::DataModel::GetResourceStringValue((SystemSettings::DataModel *)v11, v10, v9);
    }
    if ( !SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1802F5620, (const unsigned __int16 *)v9) )
    {
      if ( !SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1802F55F0, v12) )
      {
        if ( !SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1802F5680, v15) )
          return SystemSettings::DataModel::CActionSetting::GetProperty(this, a2, a3);
        v10 = a3;
        v11 = L"SystemSettings_Language_Description_Installed";
        return SystemSettings::DataModel::GetResourceStringValue((SystemSettings::DataModel *)v11, v10, v9);
      }
      v13 = *((_BYTE *)this + 279);
      return SystemSettings::DataModel::PropValueHelper::CreateBoolean(v13, a3);
    }
    if ( (int)CLanguageDescriptionLogic::GetDisplayLanguageState(
                qword_1804669B8,
                *((const unsigned __int16 **)this + 31),
                (enum DISPLAY_LANGUAGE_STATE *)&v16) < 0
      || v16 != 6
      || *((_BYTE *)this + 276)
      || *((_BYTE *)this + 277)
      || *((_BYTE *)this + 278) )
    {
      v13 = 0;
      if ( v16 == 2 )
      {
        v14 = 1;
        goto LABEL_22;
      }
    }
    else
    {
      v13 = 1;
    }
    v14 = 0;
LABEL_22:
    *((_BYTE *)this + 278) = v14;
    return SystemSettings::DataModel::PropValueHelper::CreateBoolean(v13, a3);
  }
  if ( !*((_BYTE *)this + 276) && !*((_BYTE *)this + 277) && !*((_BYTE *)this + 278) )
  {
    if ( *((_BYTE *)this + 280) )
      CLanguageLogicSingleton::CheckIfAnyLanguagePackInstalling((CLanguageLogicSingleton *)&CLanguageLogicSingleton::s_languageLogicSingleton);
  }
  return SystemSettings::DataModel::PropValueHelper::CreateUInt32(*((_DWORD *)this + 68), a3);
}
