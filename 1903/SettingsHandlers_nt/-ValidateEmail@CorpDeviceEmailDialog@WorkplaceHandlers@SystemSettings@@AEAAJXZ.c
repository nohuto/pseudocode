/*
 * XREFs of ?ValidateEmail@CorpDeviceEmailDialog@WorkplaceHandlers@SystemSettings@@AEAAJXZ @ 0x180185F2C
 * Callers:
 *     ?DeviceManagementWorker@CorpDeviceEmailDialog@WorkplaceHandlers@SystemSettings@@QEAAXXZ @ 0x180181F94 (-DeviceManagementWorker@CorpDeviceEmailDialog@WorkplaceHandlers@SystemSettings@@QEAAXXZ.c)
 * Callees:
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x1800B0024 (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 *     ?ResetEmailDialogToErrorState@CorpDeviceEmailDialog@WorkplaceHandlers@SystemSettings@@AEAAXXZ @ 0x180185450 (-ResetEmailDialogToErrorState@CorpDeviceEmailDialog@WorkplaceHandlers@SystemSettings@@AEAAXXZ.c)
 */

__int64 __fastcall SystemSettings::WorkplaceHandlers::CorpDeviceEmailDialog::ValidateEmail(
        SystemSettings::WorkplaceHandlers::CorpDeviceEmailDialog *this,
        __int64 a2,
        unsigned int a3)
{
  const wchar_t *v3; // rdi
  unsigned int v5; // r8d
  __int64 v6; // rdx
  unsigned int v7; // r8d

  v3 = (const wchar_t *)*((_QWORD *)this + 33);
  if ( *v3 )
  {
    if ( wcschr(*((const wchar_t **)this + 33), 0x40u) && wcschr(v3, 0x2Eu) )
      return 0LL;
    SystemSettings::WorkplaceHandlers::CorpDeviceEmailDialog::ResetEmailDialogToErrorState(this, v6, v7);
    *((_BYTE *)this + 328) = 1;
  }
  else
  {
    SystemSettings::WorkplaceHandlers::CorpDeviceEmailDialog::ResetEmailDialogToErrorState(this, *v3, a3);
    *((_BYTE *)this + 327) = 1;
  }
  SystemSettings::DataModel::CSettingBase::OnValueChanged(this, (const WCHAR *)&stru_1802F71F0, v5);
  return 2147500037LL;
}
