/*
 * XREFs of ?OnTileUpdated@LockScreenStatusApp@Personalization@SystemSettings@@AEAAJXZ @ 0x18015DCD0
 * Callers:
 *     _lambda_ef5aa4a051064f0ccf850b1a27727970_::operator() @ 0x180067FF4 (_lambda_ef5aa4a051064f0ccf850b1a27727970_--operator().c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800A1440 (_guard_dispatch_icall_nop.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800AD178 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x1800B04C4 (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 */

__int64 __fastcall SystemSettings::Personalization::LockScreenStatusApp::OnTileUpdated(RTL_SRWLOCK *this)
{
  PVOID Ptr; // rdi
  RTL_SRWLOCK *v2; // rbx
  int v4; // eax
  unsigned int v5; // r8d
  unsigned int v6; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  Ptr = this[34].Ptr;
  v2 = this + 30;
  WindowsDeleteString((HSTRING)this[30].Ptr);
  v2->Ptr = 0LL;
  v4 = (*(__int64 (__fastcall **)(PVOID, RTL_SRWLOCK *))(*(_QWORD *)Ptr + 56LL))(Ptr, v2);
  v6 = v4;
  if ( v4 >= 0 )
  {
    SystemSettings::DataModel::CSettingBase::OnValueChanged(this, (const WCHAR *)&stru_1802F55F8, v5);
    return 0LL;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      176LL,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\lockscreenstatusitems.cpp",
      (const char *)(unsigned int)v4);
    return v6;
  }
}
