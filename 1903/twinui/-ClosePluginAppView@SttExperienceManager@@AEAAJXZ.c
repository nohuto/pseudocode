/*
 * XREFs of ?ClosePluginAppView@SttExperienceManager@@AEAAJXZ @ 0x1803E96B0
 * Callers:
 *     ?ClosePluginWindowTimerCallback@SttExperienceManager@@CAXPEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_TIMER@@@Z @ 0x1803E9760 (-ClosePluginWindowTimerCallback@SttExperienceManager@@CAXPEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800564AC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SttExperienceManager::ClosePluginAppView(SttExperienceManager *this)
{
  wil::critical_section *p_m_PluginCs; // rdi
  Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *ptr; // rcx
  HRESULT v4; // eax
  unsigned int v5; // ebx
  void *retaddr; // [rsp+38h] [rbp+0h]

  p_m_PluginCs = &this->m_PluginCs;
  EnterCriticalSection(&this->m_PluginCs.m_cs);
  ptr = this->m_pluginViewWrapper.ptr_;
  if ( ptr && (v4 = ptr->Navigate(ptr, NavigationLevel_Closed), v5 = v4, v4 < 0) )
    wil::details::in1diag3::Return_Hr(
      retaddr,
      0x23Bu,
      "shell\\twinui\\sttexperiencemanager\\lib\\sttexperiencemanager.cpp",
      v4);
  else
    v5 = 0;
  if ( p_m_PluginCs )
    LeaveCriticalSection(&p_m_PluginCs->m_cs);
  return v5;
}
