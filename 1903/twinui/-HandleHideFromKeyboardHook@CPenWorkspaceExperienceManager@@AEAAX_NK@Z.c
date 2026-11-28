/*
 * XREFs of ?HandleHideFromKeyboardHook@CPenWorkspaceExperienceManager@@AEAAX_NK@Z @ 0x1802180D8
 * Callers:
 *     ?CloseNotesAndExperience@CPenWorkspaceExperienceManager@@CAJ_NK@Z @ 0x1802174CC (-CloseNotesAndExperience@CPenWorkspaceExperienceManager@@CAJ_NK@Z.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800532AC (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?get@?$static_lazy@VSingleViewExperienceLogging@@@details@wil@@QEAAPEAVSingleViewExperienceLogging@@P6AXXZ@Z @ 0x180067D50 (-get@-$static_lazy@VSingleViewExperienceLogging@@@details@wil@@QEAAPEAVSingleViewExperienceLoggi.c)
 *     _TlgWrite @ 0x180069BB0 (_TlgWrite.c)
 *     __security_check_cookie @ 0x1800AE180 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ?Hide@CPenWorkspaceExperienceManager@@AEAAJ_N@Z @ 0x180218258 (-Hide@CPenWorkspaceExperienceManager@@AEAAJ_N@Z.c)
 *     ?HideRemember@CPenWorkspaceExperienceManager@@AEAAJXZ @ 0x1802184AC (-HideRemember@CPenWorkspaceExperienceManager@@AEAAJXZ.c)
 */

void __fastcall CPenWorkspaceExperienceManager::HandleHideFromKeyboardHook(
        CPenWorkspaceExperienceManager *this,
        bool triggerHideForPWSOutsideNotes,
        unsigned int vkCode)
{
  CPenWorkspaceExperienceManager *v3; // rbx
  const _TlgProvider_t *m_providerHandle; // rcx
  INotesManager *ptr; // rcx
  wil::details::static_lazy<SingleViewExperienceLogging> *v8; // rcx
  const _TlgProvider_t *v9; // rcx
  HRESULT v10; // eax
  HRESULT v11; // eax
  unsigned int v12; // edx
  int notesHasFocus; // [rsp+30h] [rbp-38h] BYREF
  _EVENT_DATA_DESCRIPTOR _TlgData[2]; // [rsp+38h] [rbp-30h] BYREF
  void *retaddr; // [rsp+68h] [rbp+0h]

  v3 = `anonymous namespace'::g_pwsExperienceManager;
  m_providerHandle = wil::details::static_lazy<SingleViewExperienceLogging>::get(
                       (wil::details::static_lazy<SingleViewExperienceLogging> *)this,
                       (void (__fastcall *)())lambda_06f5e94c872aa149ebfb08f8c984f403_::_lambda_invoker_cdecl_)->m_providerHandle;
  if ( m_providerHandle->LevelPlus1 > 5 )
    TlgWrite(m_providerHandle, (char *)&TlgEvent_275._TlgChannel, 0LL, 0LL, 2u, _TlgData);
  if ( v3->m_notesManagerCookie )
  {
    if ( vkCode == 27 )
    {
      notesHasFocus = 0;
      ptr = v3->m_notesManager.ptr_;
      if ( ptr )
      {
        if ( !ptr->IsFocusOnAnyNote(ptr, &notesHasFocus) && notesHasFocus )
        {
          v9 = wil::details::static_lazy<SingleViewExperienceLogging>::get(
                 v8,
                 (void (__fastcall *)())lambda_06f5e94c872aa149ebfb08f8c984f403_::_lambda_invoker_cdecl_)->m_providerHandle;
          if ( v9->LevelPlus1 > 5 )
            TlgWrite(v9, (char *)&TlgEvent_277._TlgChannel, 0LL, 0LL, 2u, _TlgData);
          return;
        }
      }
    }
    v10 = CPenWorkspaceExperienceManager::HideRemember(v3);
    if ( v10 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        0x28Cu,
        "shell\\twinui\\experiencemanagers\\lib\\penworkspaceexperiencemanager.cpp",
        v10);
    v11 = CPenWorkspaceExperienceManager::Hide(v3, 1);
    if ( v11 < 0 )
    {
      v12 = 653;
LABEL_19:
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        v12,
        "shell\\twinui\\experiencemanagers\\lib\\penworkspaceexperiencemanager.cpp",
        v11);
    }
  }
  else if ( triggerHideForPWSOutsideNotes && v3->_windowIsFullscreen && v3->_viewExperience._viewState == 2 )
  {
    v11 = CPenWorkspaceExperienceManager::Hide(v3, 1);
    if ( v11 < 0 )
    {
      v12 = 662;
      goto LABEL_19;
    }
  }
}
