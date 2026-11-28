/*
 * XREFs of ?OnSettingChanged@JointResize@@UEAAJW4SETTING_IDENTIFIER@@@Z @ 0x1802AA7D0
 * Callers:
 *     <none>
 * Callees:
 *     ?IsJointResizeEnabled@JointResize@@AEAA_NXZ @ 0x180056B0C (-IsJointResizeEnabled@JointResize@@AEAA_NXZ.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF84 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall JointResize::OnSettingChanged(JointResize *this, SETTING_IDENTIFIER id)
{
  wil::CallContextInfo *p_callContextOriginating; // rdi
  char IsJointResizeEnabled; // al
  CImmersiveShellComponent::ISC_SERVICE *parray; // rcx
  bool v6; // zf
  wil::srwlock *p_m_lock; // rax
  __int64 v8; // r8
  HRESULT v9; // ebx
  unsigned int v10; // edx
  void *retaddr; // [rsp+28h] [rbp+0h]

  if ( id == SI_JOINTRESIZE_ENABLE )
  {
    p_callContextOriginating = &this[-1].m_activity.m_activityData.m_failure.m_failureInfo.callContextOriginating;
    IsJointResizeEnabled = JointResize::IsJointResizeEnabled((JointResize *)((char *)this - 104));
    parray = this->_rgPublish._parray;
    v6 = IsJointResizeEnabled == 0;
    p_m_lock = &this[-1].m_activity.m_activityData.m_lock;
    v8 = *(_QWORD *)&parray->guidService.Data1;
    if ( v6 )
    {
      v9 = (*(__int64 (__fastcall **)(CImmersiveShellComponent::ISC_SERVICE *, unsigned __int64))(v8 + 80))(
             parray,
             (unsigned __int64)p_m_lock & -(__int64)(p_callContextOriginating != 0LL));
      if ( v9 < 0 )
      {
        v10 = 418;
        goto LABEL_5;
      }
    }
    else
    {
      v9 = (*(__int64 (__fastcall **)(CImmersiveShellComponent::ISC_SERVICE *, unsigned __int64))(v8 + 72))(
             parray,
             (unsigned __int64)p_m_lock & -(__int64)(p_callContextOriginating != 0LL));
      if ( v9 < 0 )
      {
        v10 = 414;
LABEL_5:
        wil::details::in1diag3::Return_Hr_NoOriginate(
          retaddr,
          v10,
          "shell\\twinui\\jointresize\\lib\\jointresize.cpp",
          v9);
        return (unsigned int)v9;
      }
    }
  }
  return 0LL;
}
