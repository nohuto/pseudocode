/*
 * XREFs of ?OnTileUpdated@LockScreenStatusApp@Personalization@SystemSettings@@AEAAJXZ @ 0x18015CEF0
 * Callers:
 *     _lambda_ef5aa4a051064f0ccf850b1a27727970_::operator() @ 0x180067B04 (_lambda_ef5aa4a051064f0ccf850b1a27727970_--operator().c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800A0DF0 (_guard_dispatch_icall_nop.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800ACD68 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x1800B0024 (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 */

__int64 __fastcall SystemSettings::Personalization::LockScreenStatusApp::OnTileUpdated(
        SystemSettings::Personalization::LockScreenStatusApp *this)
{
  __int64 v1; // rdi
  _QWORD *v2; // rbx
  int v4; // eax
  unsigned int v5; // r8d
  unsigned int v6; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v1 = *((_QWORD *)this + 34);
  v2 = (_QWORD *)((char *)this + 240);
  WindowsDeleteString(*((HSTRING *)this + 30));
  *v2 = 0LL;
  v4 = (*(__int64 (__fastcall **)(__int64, _QWORD *))(*(_QWORD *)v1 + 56LL))(v1, v2);
  v6 = v4;
  if ( v4 >= 0 )
  {
    SystemSettings::DataModel::CSettingBase::OnValueChanged(this, (const WCHAR *)&stru_1802F4378, v5);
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
