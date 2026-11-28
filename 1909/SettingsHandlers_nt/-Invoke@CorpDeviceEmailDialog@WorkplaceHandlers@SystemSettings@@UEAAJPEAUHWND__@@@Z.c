/*
 * XREFs of ?Invoke@CorpDeviceEmailDialog@WorkplaceHandlers@SystemSettings@@UEAAJPEAUHWND__@@@Z @ 0x180185FA0
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800AD178 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x1800B04C4 (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 */

__int64 __fastcall SystemSettings::WorkplaceHandlers::CorpDeviceEmailDialog::Invoke(
        SystemSettings::WorkplaceHandlers::CorpDeviceEmailDialog *this,
        HWND a2)
{
  PTP_WORK ThreadpoolWork; // rax
  unsigned int v4; // r8d
  unsigned int v6; // r8d
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  *((_BYTE *)this + 332) = 0;
  ThreadpoolWork = CreateThreadpoolWork(
                     SystemSettings::WorkplaceHandlers::CorpDeviceEmailDialog::s_DeviceManagementWorker,
                     this,
                     0LL);
  *((_QWORD *)this + 67) = ThreadpoolWork;
  if ( ThreadpoolWork )
  {
    *(_WORD *)((char *)this + 313) = 1;
    SystemSettings::DataModel::CSettingBase::OnValueChanged((RTL_SRWLOCK *)this, (const WCHAR *)&stru_1802F82D8, v4);
    SystemSettings::DataModel::CSettingBase::OnValueChanged((RTL_SRWLOCK *)this, (const WCHAR *)&stru_1802F82F8, v6);
    SubmitThreadpoolWork(*((PTP_WORK *)this + 67));
    return 0LL;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      590LL,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\workplace\\src\\corpdevicemanagement.cpp",
      (const char *)0x80004005LL);
    return 2147500037LL;
  }
}
