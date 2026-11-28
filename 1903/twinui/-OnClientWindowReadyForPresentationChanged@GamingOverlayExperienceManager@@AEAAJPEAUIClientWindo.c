/*
 * XREFs of ?OnClientWindowReadyForPresentationChanged@GamingOverlayExperienceManager@@AEAAJPEAUIClientWindowState@ViewManagerInterop@Shell@Internal@Windows@@PEAUIClientWindowReadyForPresentationChangedEventArgs@3456@@Z @ 0x1800AC7D0
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800564AC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall GamingOverlayExperienceManager::OnClientWindowReadyForPresentationChanged(
        GamingOverlayExperienceManager *this,
        Windows::Internal::Shell::ViewManagerInterop::IClientWindowState *pClientWindowState,
        Windows::Internal::Shell::ViewManagerInterop::IClientWindowReadyForPresentationChangedEventArgs *pArgs)
{
  wil::critical_section *p_m_cs; // rdi
  HRESULT v7; // eax
  unsigned int v8; // ebx
  unsigned int v9; // edx
  void *retaddr; // [rsp+48h] [rbp+0h]
  unsigned __int8 readyForPresentation; // [rsp+50h] [rbp+8h] BYREF
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_CRITICAL_SECTION *,void (__cdecl*)(_RTL_CRITICAL_SECTION *),&LeaveCriticalSection,wistd::integral_constant<unsigned __int64,1>,_RTL_CRITICAL_SECTION *,_RTL_CRITICAL_SECTION *,0,std::nullptr_t> > > lock; // [rsp+60h] [rbp+18h]

  p_m_cs = &this->m_cs;
  EnterCriticalSection(&this->m_cs.m_cs);
  lock.m_ptr = &p_m_cs->m_cs;
  readyForPresentation = 0;
  v7 = pArgs->get_ReadyForPresentation(pArgs, &readyForPresentation);
  v8 = v7;
  if ( v7 < 0 )
  {
    v9 = 2771;
    goto LABEL_6;
  }
  if ( readyForPresentation )
  {
    v7 = ((__int64 (__fastcall *)(Windows::Internal::Shell::ViewManagerInterop::IClientWindowState *, __int64))pClientWindowState->remove_ClientWindowReadyForPresentationChanged)(
           pClientWindowState,
           this->m_presentationReadyToken.value);
    v8 = v7;
    if ( v7 < 0 )
    {
      v9 = 2775;
      goto LABEL_6;
    }
    this->m_presentationReadyToken.value = 0LL;
    v7 = this->m_appFrameWrapper.ptr_->PresentFramedView(this->m_appFrameWrapper.ptr_);
    v8 = v7;
    if ( v7 < 0 )
    {
      v9 = 2778;
LABEL_6:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        v9,
        "shell\\twinui\\gamingoverlayexperiencemanager\\lib\\gamingoverlayexperiencemanager.cpp",
        v7);
      goto LABEL_7;
    }
  }
  v8 = 0;
LABEL_7:
  if ( p_m_cs )
    LeaveCriticalSection(&p_m_cs->m_cs);
  return v8;
}
