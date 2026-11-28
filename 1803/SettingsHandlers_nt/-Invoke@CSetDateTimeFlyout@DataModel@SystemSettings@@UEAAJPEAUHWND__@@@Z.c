/*
 * XREFs of ?Invoke@CSetDateTimeFlyout@DataModel@SystemSettings@@UEAAJPEAUHWND__@@@Z @ 0x18010BFD0
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18007DA10 (_guard_dispatch_icall_nop.c)
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x180089B58 (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 *     ?StartMonitoring@CAdminFlowResizeHelper@DataModel@SystemSettings@@QEAAJPEAUHWND__@@@Z @ 0x1800DD578 (-StartMonitoring@CAdminFlowResizeHelper@DataModel@SystemSettings@@QEAAJPEAUHWND__@@@Z.c)
 */

__int64 __fastcall SystemSettings::DataModel::CSetDateTimeFlyout::Invoke(RTL_SRWLOCK *this, HWND a2)
{
  if ( !this[32].Ptr )
  {
    this[32].Ptr = a2;
    SystemSettings::DataModel::CAdminFlowResizeHelper::StartMonitoring(
      (SystemSettings::DataModel::CAdminFlowResizeHelper *)&this[33],
      a2);
    BYTE1(this[31].Ptr) = 1;
    SystemSettings::DataModel::CSettingBase::OnValueChanged(this, (const WCHAR *)&stru_1802E2108);
    (*((void (__fastcall **)(RTL_SRWLOCK *, RTL_SRWLOCK *))this->Ptr + 24))(this, this);
  }
  return 0LL;
}
