/*
 * XREFs of ?ValidateEmail@CorpDeviceEmailDialog@WorkplaceHandlers@SystemSettings@@AEAAJXZ @ 0x180149678
 * Callers:
 *     ?DeviceManagementWorker@CorpDeviceEmailDialog@WorkplaceHandlers@SystemSettings@@QEAAXXZ @ 0x180147BA0 (-DeviceManagementWorker@CorpDeviceEmailDialog@WorkplaceHandlers@SystemSettings@@QEAAXXZ.c)
 * Callees:
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x1800174EC (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 *     ?ResetEmailDialogToErrorState@CorpDeviceEmailDialog@WorkplaceHandlers@SystemSettings@@AEAAXXZ @ 0x1801495C4 (-ResetEmailDialogToErrorState@CorpDeviceEmailDialog@WorkplaceHandlers@SystemSettings@@AEAAXXZ.c)
 */

__int64 __fastcall SystemSettings::WorkplaceHandlers::CorpDeviceEmailDialog::ValidateEmail(
        SystemSettings::WorkplaceHandlers::CorpDeviceEmailDialog *this)
{
  const wchar_t *v1; // rdi

  v1 = (const wchar_t *)*((_QWORD *)this + 33);
  if ( *v1 )
  {
    if ( wcschr(v1, 0x40u) && wcschr(v1, 0x2Eu) )
      return 0LL;
    SystemSettings::WorkplaceHandlers::CorpDeviceEmailDialog::ResetEmailDialogToErrorState(this);
    *((_BYTE *)this + 328) = 1;
  }
  else
  {
    SystemSettings::WorkplaceHandlers::CorpDeviceEmailDialog::ResetEmailDialogToErrorState(this);
    *((_BYTE *)this + 327) = 1;
  }
  SystemSettings::DataModel::CSettingBase::OnValueChanged(this, L"CorpDeviceManagementDialogErrorText");
  return 2147500037LL;
}
