/*
 * XREFs of ?GetValueString@CPCSystemActivationStatus@DataModel@SystemSettings@@MEAAJPEAPEAUHSTRING__@@@Z @ 0x1800872B0
 * Callers:
 *     <none>
 * Callees:
 *     ?GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAUHSTRING__@@@Z @ 0x18005C244 (-GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAUHSTRING__@@@Z.c)
 *     ?GetCurrent@CActivationStateSingleton@DataModel@SystemSettings@@SAPEAV123@XZ @ 0x1800815A8 (-GetCurrent@CActivationStateSingleton@DataModel@SystemSettings@@SAPEAV123@XZ.c)
 *     ?IsPKeyDefault@CActivationStateSingleton@DataModel@SystemSettings@@QEAAJPEAH@Z @ 0x180082DC0 (-IsPKeyDefault@CActivationStateSingleton@DataModel@SystemSettings@@QEAAJPEAH@Z.c)
 *     ?CheckToBreakOnFailure@?$CBreakOnFailureT@VCEmptyType@@@@SAXJ@Z @ 0x18008D780 (-CheckToBreakOnFailure@-$CBreakOnFailureT@VCEmptyType@@@@SAXJ@Z.c)
 *     ?LogHResultEvent@?$CChkMacroETWLoggerT@VCEmptyType@@@@SAXJ@Z @ 0x18008D7F4 (-LogHResultEvent@-$CChkMacroETWLoggerT@VCEmptyType@@@@SAXJ@Z.c)
 *     ?IsMSAConnected@CProviderUtils@@SAJPEAH@Z @ 0x180214B44 (-IsMSAConnected@CProviderUtils@@SAJPEAH@Z.c)
 */

__int64 __fastcall SystemSettings::DataModel::CPCSystemActivationStatus::GetValueString(
        SystemSettings::DataModel::CPCSystemActivationStatus *this,
        HSTRING *a2)
{
  char v3; // r14
  SystemSettings::DataModel::CActivationStateSingleton *Current; // rax
  int IsPKeyDefault; // eax
  unsigned int v6; // ebx
  int v7; // ebp
  int v8; // esi
  HSTRING *v9; // r8
  wchar_t *v10; // rcx
  HSTRING *v11; // rdx
  int v13; // [rsp+50h] [rbp+18h] BYREF
  int v14; // [rsp+58h] [rbp+20h] BYREF

  v13 = 0;
  v3 = *((_BYTE *)SystemSettings::DataModel::CActivationStateSingleton::GetCurrent() + 1969);
  CChkMacroETWLoggerT<CEmptyType>::LogHResultEvent(0LL);
  Current = SystemSettings::DataModel::CActivationStateSingleton::GetCurrent();
  IsPKeyDefault = SystemSettings::DataModel::CActivationStateSingleton::IsPKeyDefault(Current, &v14);
  v6 = IsPKeyDefault;
  if ( IsPKeyDefault < 0 )
    goto LABEL_17;
  v7 = *((_DWORD *)SystemSettings::DataModel::CActivationStateSingleton::GetCurrent() + 453);
  v8 = *((_DWORD *)SystemSettings::DataModel::CActivationStateSingleton::GetCurrent() + 493);
  CChkMacroETWLoggerT<CEmptyType>::LogHResultEvent(0LL);
  IsPKeyDefault = CProviderUtils::IsMSAConnected(&v13);
  v6 = IsPKeyDefault;
  if ( IsPKeyDefault < 0 )
    goto LABEL_17;
  if ( GetSystemMetrics(67) )
  {
    v10 = L"SystemSettings_PCSystem_SafeModeActivation";
LABEL_15:
    v11 = a2;
    goto LABEL_16;
  }
  if ( v8 )
  {
    v11 = a2;
    if ( v8 == 3 )
      v10 = L"SystemSettings_PCSystem_WindowsOffline";
    else
      v10 = L"SystemSettings_PCSystem_WindowsUnlicensed";
  }
  else
  {
    if ( !v3 )
    {
      v10 = L"SystemSettings_Activation_Volume_Activation";
      if ( !v7 )
        v10 = L"SystemSettings_PCSystem_WindowsActivated";
      goto LABEL_15;
    }
    v11 = a2;
    if ( v13 )
      v10 = L"SystemSettings_PCSystem_WindowsRegistrationSuccess";
    else
      v10 = L"SystemSettings_Activation_Store_Entitlement";
  }
LABEL_16:
  IsPKeyDefault = SystemSettings::DataModel::GetResourceStringById((SystemSettings::DataModel *)v10, v11, v9);
  v6 = IsPKeyDefault;
  if ( IsPKeyDefault < 0 )
LABEL_17:
    CBreakOnFailureT<CEmptyType>::CheckToBreakOnFailure((unsigned int)IsPKeyDefault);
  CChkMacroETWLoggerT<CEmptyType>::LogHResultEvent(v6);
  return v6;
}
