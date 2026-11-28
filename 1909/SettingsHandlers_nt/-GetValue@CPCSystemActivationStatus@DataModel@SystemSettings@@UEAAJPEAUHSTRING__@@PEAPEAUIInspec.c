/*
 * XREFs of ?GetValue@CPCSystemActivationStatus@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x1800F2470
 * Callers:
 *     <none>
 * Callees:
 *     ?IsHstringEqual@DataModel@SystemSettings@@YA_NPEAUHSTRING__@@PEBG@Z @ 0x180012784 (-IsHstringEqual@DataModel@SystemSettings@@YA_NPEAUHSTRING__@@PEBG@Z.c)
 *     ?GetValue@?$CLabeledStringSettingBase@P6AJPEBUSettingDBItem@DataModel@SystemSettings@@PEAPEAUISettingItem@23@@Z@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x180046420 (-GetValue@-$CLabeledStringSettingBase@P6AJPEBUSettingDBItem@DataModel@SystemSettings@@PEAPEAUISe.c)
 *     ?CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z @ 0x1800AFB18 (-CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z.c)
 *     ?CreateBoolean@PropValueHelper@DataModel@SystemSettings@@SAJEPEAPEAUIInspectable@@@Z @ 0x1800BB1E8 (-CreateBoolean@PropValueHelper@DataModel@SystemSettings@@SAJEPEAPEAUIInspectable@@@Z.c)
 *     ?GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAUHSTRING__@@@Z @ 0x1800DAF68 (-GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAUHSTRING__@@@Z.c)
 *     ?CheckToBreakOnFailure@?$CBreakOnFailureT@VCEmptyType@@@@SAXJ@Z @ 0x1800EF30C (-CheckToBreakOnFailure@-$CBreakOnFailureT@VCEmptyType@@@@SAXJ@Z.c)
 *     ?GetActivationState@CActivationStateSingleton@DataModel@SystemSettings@@QEAAJPEAW4_SL_GENUINE_STATE@@@Z @ 0x1800F16B8 (-GetActivationState@CActivationStateSingleton@DataModel@SystemSettings@@QEAAJPEAW4_SL_GENUINE_ST.c)
 *     ?GetCurrent@CActivationStateSingleton@DataModel@SystemSettings@@SAPEAV123@XZ @ 0x1800F16F0 (-GetCurrent@CActivationStateSingleton@DataModel@SystemSettings@@SAPEAV123@XZ.c)
 *     ?IsOsModernLicense@CActivationStateSingleton@DataModel@SystemSettings@@QEAAJPEA_N@Z @ 0x1800F3450 (-IsOsModernLicense@CActivationStateSingleton@DataModel@SystemSettings@@QEAAJPEA_N@Z.c)
 *     ?LogHResultEvent@?$CChkMacroETWLoggerT@VCEmptyType@@@@SAXJ@Z @ 0x1800F35AC (-LogHResultEvent@-$CChkMacroETWLoggerT@VCEmptyType@@@@SAXJ@Z.c)
 */

__int64 __fastcall SystemSettings::DataModel::CPCSystemActivationStatus::GetValue(
        SystemSettings::DataModel::CPCSystemActivationStatus *this,
        SystemSettings::DataModel *a2,
        struct IInspectable **a3)
{
  HSTRING v3; // rbx
  unsigned int v7; // edi
  int v8; // ecx
  const unsigned __int16 *v9; // r8
  SystemSettings::DataModel::CActivationStateSingleton *Current; // rax
  int IsOsModernLicense; // eax
  enum _SL_GENUINE_STATE *v12; // rax
  char v13; // cl
  HSTRING *v14; // r8
  int ResourceStringById; // eax
  const WCHAR *StringRawBuffer; // rax
  unsigned int v17; // r8d
  HSTRING string; // [rsp+20h] [rbp-28h] BYREF
  bool v20; // [rsp+60h] [rbp+18h] BYREF
  enum _SL_GENUINE_STATE v21; // [rsp+68h] [rbp+20h] BYREF

  v3 = 0LL;
  v20 = 0;
  string = 0LL;
  if ( !a3 )
  {
    v7 = -2147024809;
    v8 = -2147024809;
LABEL_18:
    CBreakOnFailureT<CEmptyType>::CheckToBreakOnFailure(v8);
    goto LABEL_19;
  }
  v21 = SL_GEN_STATE_INVALID_LICENSE;
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1802EC128, (const unsigned __int16 *)a3) )
  {
    Current = SystemSettings::DataModel::CActivationStateSingleton::GetCurrent();
    IsOsModernLicense = SystemSettings::DataModel::CActivationStateSingleton::IsOsModernLicense(Current, &v20);
    v7 = IsOsModernLicense;
    if ( IsOsModernLicense < 0 )
      goto LABEL_17;
    v12 = (enum _SL_GENUINE_STATE *)SystemSettings::DataModel::CActivationStateSingleton::GetCurrent();
    IsOsModernLicense = SystemSettings::DataModel::CActivationStateSingleton::GetActivationState(v12, &v21);
    v7 = IsOsModernLicense;
    if ( IsOsModernLicense < 0 )
      goto LABEL_17;
    v13 = v20 || v21 == SL_GEN_STATE_OFFLINE;
    IsOsModernLicense = SystemSettings::DataModel::PropValueHelper::CreateBoolean(v13, a3);
  }
  else if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_180291A18, v9) )
  {
    WindowsDeleteString(0LL);
    ResourceStringById = SystemSettings::DataModel::GetResourceStringById(
                           (SystemSettings::DataModel *)L"SystemSettings_Language_IME_LearnMoreHyperlinkDescription",
                           &string,
                           v14);
    v7 = ResourceStringById;
    if ( ResourceStringById < 0 )
    {
      CBreakOnFailureT<CEmptyType>::CheckToBreakOnFailure(ResourceStringById);
      v3 = string;
      goto LABEL_19;
    }
    v3 = string;
    StringRawBuffer = WindowsGetStringRawBuffer(string, 0LL);
    IsOsModernLicense = SystemSettings::DataModel::PropValueHelper::CreateString(StringRawBuffer, a3, v17);
  }
  else
  {
    IsOsModernLicense = SystemSettings::DataModel::CLabeledStringSettingBase<long (*)(SystemSettings::DataModel::SettingDBItem const *,SystemSettings::DataModel::ISettingItem * *)>::GetValue(
                          (__int64)this,
                          a2,
                          (unsigned __int16 *)a3);
  }
  v7 = IsOsModernLicense;
  if ( IsOsModernLicense < 0 )
  {
LABEL_17:
    v8 = IsOsModernLicense;
    goto LABEL_18;
  }
LABEL_19:
  CChkMacroETWLoggerT<CEmptyType>::LogHResultEvent(v7);
  WindowsDeleteString(v3);
  return v7;
}
