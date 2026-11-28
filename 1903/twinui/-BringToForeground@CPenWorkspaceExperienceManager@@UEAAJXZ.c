/*
 * XREFs of ?BringToForeground@CPenWorkspaceExperienceManager@@UEAAJXZ @ 0x180216F20
 * Callers:
 *     Windows::Internal::COperationLambdaVar_0__lambda_32fdf5d98690d6d11442a1f16a2223d7__Windows::Internal::CBasicResult_unsigned_char_0___::Run @ 0x1800BB8F0 (Windows--Internal--COperationLambdaVar_0__lambda_32fdf5d98690d6d11442a1f16a2223d7___ea_1800BB8F0.c)
 *     ?OnEventQueued@CPenWorkspaceExperienceManager@@EEAAJPEAVCSingleViewShellExperience@@PEAUHSTRING__@@PEAUIPropertySet@Collections@Foundation@Windows@@@Z @ 0x180219820 (-OnEventQueued@CPenWorkspaceExperienceManager@@EEAAJPEAVCSingleViewShellExperience@@PEAUHSTRING_.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800564AC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CPenWorkspaceExperienceManager::BringToForeground(CPenWorkspaceExperienceManager *this)
{
  CSingleViewShellExperience::ExperienceViewState viewState; // eax
  HRESULT v2; // ebx
  void *retaddr; // [rsp+28h] [rbp+0h]

  if ( !this->_viewExperience._viewWrapper.ptr_ )
    return 0LL;
  viewState = this->_viewExperience._viewState;
  if ( viewState == Visible )
    return 0LL;
  if ( viewState != 2
    || (v2 = this->_viewExperience.m_personality.__ptr_.__value_->BringToForeground(this->_viewExperience.m_personality.__ptr_.__value_),
        v2 >= 0) )
  {
    v2 = 0;
  }
  if ( v2 >= 0 )
    return 0LL;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    0x6CEu,
    "shell\\twinui\\experiencemanagers\\lib\\penworkspaceexperiencemanager.cpp",
    v2);
  return (unsigned int)v2;
}
