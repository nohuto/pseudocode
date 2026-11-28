/*
 * XREFs of ?DoGenericAsyncWork@CPCSystemActivationStatus@DataModel@SystemSettings@@UEAAXXZ @ 0x1800C9250
 * Callers:
 *     <none>
 * Callees:
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x180089B58 (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 *     ?CheckToBreakOnFailure@?$CBreakOnFailureT@VCEmptyType@@@@SAXJ@Z @ 0x1800C72E8 (-CheckToBreakOnFailure@-$CBreakOnFailureT@VCEmptyType@@@@SAXJ@Z.c)
 *     ?DetermineActivationState@CActivationStateSingleton@DataModel@SystemSettings@@QEAAJXZ @ 0x1800C8754 (-DetermineActivationState@CActivationStateSingleton@DataModel@SystemSettings@@QEAAJXZ.c)
 *     ?GetCurrent@CActivationStateSingleton@DataModel@SystemSettings@@SAPEAV123@XZ @ 0x1800C96E0 (-GetCurrent@CActivationStateSingleton@DataModel@SystemSettings@@SAPEAV123@XZ.c)
 *     ?LogError@CProviderUtils@@SAXJI@Z @ 0x18024D0E0 (-LogError@CProviderUtils@@SAXJI@Z.c)
 */

void __fastcall SystemSettings::DataModel::CPCSystemActivationStatus::DoGenericAsyncWork(RTL_SRWLOCK *this)
{
  SystemSettings::DataModel::CActivationStateSingleton *Current; // rax
  int v3; // eax
  int v4; // ebx

  Current = SystemSettings::DataModel::CActivationStateSingleton::GetCurrent();
  v3 = SystemSettings::DataModel::CActivationStateSingleton::DetermineActivationState(Current);
  v4 = v3;
  if ( v3 >= 0 )
  {
    SystemSettings::DataModel::CSettingBase::OnValueChanged(this, (const WCHAR *)&stru_1802DB2A0);
    SystemSettings::DataModel::CSettingBase::OnValueChanged(this, L"Value");
  }
  else
  {
    CBreakOnFailureT<CEmptyType>::CheckToBreakOnFailure(v3);
  }
  if ( v4 < 0 )
    CProviderUtils::LogError(v4, 0x1C22u);
  CChkMacroETWLoggerT<CEmptyType>::LogHResultEvent((unsigned int)v4);
}
