/*
 * XREFs of ?GetValueString@CPCSystemActivationStatus@DataModel@SystemSettings@@MEAAJPEAPEAUHSTRING__@@@Z @ 0x1800D5B70
 * Callers:
 *     <none>
 * Callees:
 *     ?GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAUHSTRING__@@@Z @ 0x1800BAB28 (-GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAUHSTRING__@@@Z.c)
 *     ?CheckToBreakOnFailure@?$CBreakOnFailureT@VCEmptyType@@@@SAXJ@Z @ 0x1800D24AC (-CheckToBreakOnFailure@-$CBreakOnFailureT@VCEmptyType@@@@SAXJ@Z.c)
 *     ?GetActivationState@CActivationStateSingleton@DataModel@SystemSettings@@QEAAJPEAW4_SL_GENUINE_STATE@@@Z @ 0x1800D48E8 (-GetActivationState@CActivationStateSingleton@DataModel@SystemSettings@@QEAAJPEAW4_SL_GENUINE_ST.c)
 *     ?GetCurrent@CActivationStateSingleton@DataModel@SystemSettings@@SAPEAV123@XZ @ 0x1800D4920 (-GetCurrent@CActivationStateSingleton@DataModel@SystemSettings@@SAPEAV123@XZ.c)
 *     ?GetIsMSAConnected@CActivationStateSingleton@DataModel@SystemSettings@@QEAAJPEA_N@Z @ 0x1800D4D30 (-GetIsMSAConnected@CActivationStateSingleton@DataModel@SystemSettings@@QEAAJPEA_N@Z.c)
 *     ?IsOsModernLicense@CActivationStateSingleton@DataModel@SystemSettings@@QEAAJPEA_N@Z @ 0x1800D65F0 (-IsOsModernLicense@CActivationStateSingleton@DataModel@SystemSettings@@QEAAJPEA_N@Z.c)
 *     ?IsPKeyDefault@CActivationStateSingleton@DataModel@SystemSettings@@QEAAJPEAH@Z @ 0x1800D6628 (-IsPKeyDefault@CActivationStateSingleton@DataModel@SystemSettings@@QEAAJPEAH@Z.c)
 *     ?LogHResultEvent@?$CChkMacroETWLoggerT@VCEmptyType@@@@SAXJ@Z @ 0x1800D674C (-LogHResultEvent@-$CChkMacroETWLoggerT@VCEmptyType@@@@SAXJ@Z.c)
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
  SystemSettings::DataModel::CActivationStateSingleton *v9; // rax
  HSTRING *v10; // r8
  wchar_t *v11; // rcx
  HSTRING *v12; // rdx
  bool v14[4]; // [rsp+20h] [rbp-18h] BYREF
  int v15[5]; // [rsp+24h] [rbp-14h] BYREF
  bool v16; // [rsp+50h] [rbp+18h] BYREF
  enum _SL_GENUINE_STATE v17; // [rsp+58h] [rbp+20h] BYREF

  *(_DWORD *)v14 = 0;
  v16 = 0;
  v17 = SL_GEN_STATE_INVALID_LICENSE;
  Current = SystemSettings::DataModel::CActivationStateSingleton::GetCurrent();
  IsOsModernLicense = SystemSettings::DataModel::CActivationStateSingleton::IsOsModernLicense(Current, &v16);
  v5 = IsOsModernLicense;
  if ( IsOsModernLicense < 0 )
    goto LABEL_19;
  v6 = SystemSettings::DataModel::CActivationStateSingleton::GetCurrent();
  IsOsModernLicense = SystemSettings::DataModel::CActivationStateSingleton::IsPKeyDefault(v6, v15);
  v5 = IsOsModernLicense;
  if ( IsOsModernLicense < 0 )
    goto LABEL_19;
  v7 = *((_DWORD *)SystemSettings::DataModel::CActivationStateSingleton::GetCurrent() + 453);
  v8 = (enum _SL_GENUINE_STATE *)SystemSettings::DataModel::CActivationStateSingleton::GetCurrent();
  IsOsModernLicense = SystemSettings::DataModel::CActivationStateSingleton::GetActivationState(v8, &v17);
  v5 = IsOsModernLicense;
  if ( IsOsModernLicense < 0 )
    goto LABEL_19;
  v9 = SystemSettings::DataModel::CActivationStateSingleton::GetCurrent();
  IsOsModernLicense = SystemSettings::DataModel::CActivationStateSingleton::GetIsMSAConnected(v9, v14);
  v5 = IsOsModernLicense;
  if ( IsOsModernLicense < 0 )
    goto LABEL_19;
  if ( GetSystemMetrics(67) )
  {
    v11 = L"SystemSettings_PCSystem_SafeModeActivation";
LABEL_17:
    v12 = a2;
    goto LABEL_18;
  }
  if ( v17 )
  {
    v12 = a2;
    if ( v17 == SL_GEN_STATE_OFFLINE )
      v11 = L"SystemSettings_PCSystem_WindowsOffline";
    else
      v11 = L"SystemSettings_PCSystem_WindowsUnlicensed";
  }
  else
  {
    if ( !v16 )
    {
      v11 = L"SystemSettings_Activation_Volume_Activation";
      if ( !v7 )
        v11 = L"SystemSettings_PCSystem_WindowsActivated";
      goto LABEL_17;
    }
    v12 = a2;
    if ( *(_DWORD *)v14 )
      v11 = L"SystemSettings_PCSystem_WindowsRegistrationSuccess";
    else
      v11 = L"SystemSettings_Activation_Store_Entitlement";
  }
LABEL_18:
  IsOsModernLicense = SystemSettings::DataModel::GetResourceStringById((SystemSettings::DataModel *)v11, v12, v10);
  v5 = IsOsModernLicense;
  if ( IsOsModernLicense < 0 )
LABEL_19:
    CBreakOnFailureT<CEmptyType>::CheckToBreakOnFailure(IsOsModernLicense);
  CChkMacroETWLoggerT<CEmptyType>::LogHResultEvent(v5);
  return v5;
}
