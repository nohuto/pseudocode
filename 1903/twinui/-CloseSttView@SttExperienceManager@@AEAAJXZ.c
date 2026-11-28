/*
 * XREFs of ?CloseSttView@SttExperienceManager@@AEAAJXZ @ 0x1803E979C
 * Callers:
 *     ?CloseWindowTimerCallback@SttExperienceManager@@CAXPEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_TIMER@@@Z @ 0x1803E9850 (-CloseWindowTimerCallback@SttExperienceManager@@CAXPEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_TIMER@.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800564AC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SttExperienceManager::CloseSttView(SttExperienceManager *this)
{
  wil::critical_section *p_m_cs; // rdi
  Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *ptr; // rcx
  HRESULT v4; // eax
  unsigned int v5; // ebx
  void *retaddr; // [rsp+38h] [rbp+0h]

  p_m_cs = &this->m_cs;
  EnterCriticalSection(&this->m_cs.m_cs);
  ptr = this->m_viewWrapper.ptr_;
  if ( ptr && (v4 = ptr->Navigate(ptr, NavigationLevel_Closed), v5 = v4, v4 < 0) )
    wil::details::in1diag3::Return_Hr(
      retaddr,
      0xCFu,
      "shell\\twinui\\sttexperiencemanager\\lib\\sttexperiencemanager.cpp",
      v4);
  else
    v5 = 0;
  if ( p_m_cs )
    LeaveCriticalSection(&p_m_cs->m_cs);
  return v5;
}
