/*
 * XREFs of ?GetValueString@CPCSystemActivationStatus@DataModel@SystemSettings@@MEAAJPEAPEAUHSTRING__@@@Z @ 0x1800CA5F0
 * Callers:
 *     <none>
 * Callees:
 *     ?GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAUHSTRING__@@@Z @ 0x1800B0B08 (-GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAUHSTRING__@@@Z.c)
 *     ?CheckToBreakOnFailure@?$CBreakOnFailureT@VCEmptyType@@@@SAXJ@Z @ 0x1800C72E8 (-CheckToBreakOnFailure@-$CBreakOnFailureT@VCEmptyType@@@@SAXJ@Z.c)
 *     ?GetActivationState@CActivationStateSingleton@DataModel@SystemSettings@@QEAAJPEAW4_SL_GENUINE_STATE@@@Z @ 0x1800C96AC (-GetActivationState@CActivationStateSingleton@DataModel@SystemSettings@@QEAAJPEAW4_SL_GENUINE_ST.c)
 *     ?GetCurrent@CActivationStateSingleton@DataModel@SystemSettings@@SAPEAV123@XZ @ 0x1800C96E0 (-GetCurrent@CActivationStateSingleton@DataModel@SystemSettings@@SAPEAV123@XZ.c)
 *     ?IsOsModernLicense@CActivationStateSingleton@DataModel@SystemSettings@@QEAAJPEA_N@Z @ 0x1800CAFDC (-IsOsModernLicense@CActivationStateSingleton@DataModel@SystemSettings@@QEAAJPEA_N@Z.c)
 *     ?IsPKeyDefault@CActivationStateSingleton@DataModel@SystemSettings@@QEAAJPEAH@Z @ 0x1800CB010 (-IsPKeyDefault@CActivationStateSingleton@DataModel@SystemSettings@@QEAAJPEAH@Z.c)
 *     ?LogHResultEvent@?$CChkMacroETWLoggerT@VCEmptyType@@@@SAXJ@Z @ 0x1800CB078 (-LogHResultEvent@-$CChkMacroETWLoggerT@VCEmptyType@@@@SAXJ@Z.c)
 *     ?IsMSAConnected@CProviderUtils@@SAJPEAH@Z @ 0x18024CE34 (-IsMSAConnected@CProviderUtils@@SAJPEAH@Z.c)
 */

__int64 __fastcall SystemSettings::DataModel::CPCSystemActivationStatus::GetValueString(
        SystemSettings::DataModel::CPCSystemActivationStatus *this,
        HSTRING *a2)
{
  SystemSettings::DataModel::CActivationStateSingleton *Current; // rax
  int IsOsModernLicense; // eax
  unsigned int v5; // ebx
  SystemSettings::DataModel::CActivationStateSingleton *v6; // rax
  int v7; // esi
  enum _SL_GENUINE_STATE *v8; // rax
  HSTRING *v9; // r8
  wchar_t *v10; // rcx
  HSTRING *v11; // rdx
  int v13; // [rsp+20h] [rbp-18h] BYREF
  int v14[5]; // [rsp+24h] [rbp-14h] BYREF
  bool v15; // [rsp+50h] [rbp+18h] BYREF
  enum _SL_GENUINE_STATE v16; // [rsp+58h] [rbp+20h] BYREF

  v13 = 0;
  v15 = 0;
  v16 = SL_GEN_STATE_INVALID_LICENSE;
  Current = SystemSettings::DataModel::CActivationStateSingleton::GetCurrent();
  IsOsModernLicense = SystemSettings::DataModel::CActivationStateSingleton::IsOsModernLicense(Current, &v15);
  v5 = IsOsModernLicense;
  if ( IsOsModernLicense < 0 )
    goto LABEL_19;
  v6 = SystemSettings::DataModel::CActivationStateSingleton::GetCurrent();
  IsOsModernLicense = SystemSettings::DataModel::CActivationStateSingleton::IsPKeyDefault(v6, v14);
  v5 = IsOsModernLicense;
  if ( IsOsModernLicense < 0 )
    goto LABEL_19;
  v7 = *((_DWORD *)SystemSettings::DataModel::CActivationStateSingleton::GetCurrent() + 453);
  v8 = (enum _SL_GENUINE_STATE *)SystemSettings::DataModel::CActivationStateSingleton::GetCurrent();
  IsOsModernLicense = SystemSettings::DataModel::CActivationStateSingleton::GetActivationState(v8, &v16);
  v5 = IsOsModernLicense;
  if ( IsOsModernLicense < 0 )
    goto LABEL_19;
  IsOsModernLicense = CProviderUtils::IsMSAConnected(&v13);
  v5 = IsOsModernLicense;
  if ( IsOsModernLicense < 0 )
    goto LABEL_19;
  if ( GetSystemMetrics(67) )
  {
    v10 = L"SystemSettings_PCSystem_SafeModeActivation";
LABEL_17:
    v11 = a2;
    goto LABEL_18;
  }
  if ( v16 )
  {
    v11 = a2;
    if ( v16 == SL_GEN_STATE_OFFLINE )
      v10 = L"SystemSettings_PCSystem_WindowsOffline";
    else
      v10 = L"SystemSettings_PCSystem_WindowsUnlicensed";
  }
  else
  {
    if ( !v15 )
    {
      v10 = L"SystemSettings_Activation_Volume_Activation";
      if ( !v7 )
        v10 = L"SystemSettings_PCSystem_WindowsActivated";
      goto LABEL_17;
    }
    v11 = a2;
    if ( v13 )
      v10 = L"SystemSettings_PCSystem_WindowsRegistrationSuccess";
    else
      v10 = L"SystemSettings_Activation_Store_Entitlement";
  }
LABEL_18:
  IsOsModernLicense = SystemSettings::DataModel::GetResourceStringById((SystemSettings::DataModel *)v10, v11, v9);
  v5 = IsOsModernLicense;
  if ( IsOsModernLicense < 0 )
LABEL_19:
    CBreakOnFailureT<CEmptyType>::CheckToBreakOnFailure(IsOsModernLicense);
  CChkMacroETWLoggerT<CEmptyType>::LogHResultEvent(v5);
  return v5;
}
