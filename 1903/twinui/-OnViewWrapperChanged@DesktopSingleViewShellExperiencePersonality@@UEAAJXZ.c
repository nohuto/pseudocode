/*
 * XREFs of ?OnViewWrapperChanged@DesktopSingleViewShellExperiencePersonality@@UEAAJXZ @ 0x180048060
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800564AC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall DesktopSingleViewShellExperiencePersonality::OnViewWrapperChanged(
        DesktopSingleViewShellExperiencePersonality *this)
{
  CSingleViewShellExperience *m_experience; // rax
  Microsoft::WRL::ComPtr<INtUserViewWrapper> *p_m_ntUserViewWrapper; // rbx
  INtUserViewWrapper *ptr; // rcx
  Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *v4; // rdi
  HRESULT v5; // eax
  unsigned int v6; // ebx
  void *retaddr; // [rsp+28h] [rbp+0h]

  m_experience = this->m_experience;
  p_m_ntUserViewWrapper = &this->m_ntUserViewWrapper;
  ptr = this->m_ntUserViewWrapper.ptr_;
  v4 = m_experience->_viewWrapper.ptr_;
  if ( !v4 )
  {
    if ( ptr )
    {
      p_m_ntUserViewWrapper->ptr_ = 0LL;
      ptr->Release(ptr);
    }
    return 0LL;
  }
  if ( ptr )
  {
    p_m_ntUserViewWrapper->ptr_ = 0LL;
    ptr->Release(ptr);
  }
  v5 = v4->QueryInterface(v4, &GUID_e67b82e2_7249_4743_98e4_2ac1c012e15f, (void **)&p_m_ntUserViewWrapper->ptr_);
  v6 = v5;
  if ( v5 >= 0 )
    return 0LL;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    0x69u,
    "shell\\twinui\\experiencemanagers\\corelib\\desktopsingleviewshellexperiencepersonality.cpp",
    v5);
  return v6;
}
