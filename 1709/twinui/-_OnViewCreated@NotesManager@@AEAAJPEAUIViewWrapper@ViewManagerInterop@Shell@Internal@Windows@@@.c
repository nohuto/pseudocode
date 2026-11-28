/*
 * XREFs of ?_OnViewCreated@NotesManager@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@Z @ 0x1803350C4
 * Callers:
 *     ?Invoke@NotesManager@@EEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@PEAUIViewEventArgs@3456@@Z @ 0x180319E50 (-Invoke@NotesManager@@EEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@PEAUIView.c)
 * Callees:
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF84 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180088868 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??0?$ActivityBase@VNotesManagerLogging@@$0A@$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x1800A6B74 (--0-$ActivityBase@VNotesManagerLogging@@$0A@$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@.c)
 *     ?Stop@?$ActivityBase@VNotesManagerLogging@@$0A@$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x1800A6C18 (-Stop@-$ActivityBase@VNotesManagerLogging@@$0A@$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@w.c)
 *     __security_check_cookie @ 0x1800EE280 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     ??1OnViewCreatedInternal@NotesManagerTraceLogging@@QEAA@XZ @ 0x180316F58 (--1OnViewCreatedInternal@NotesManagerTraceLogging@@QEAA@XZ.c)
 *     ?StartActivity@OnViewCreatedInternal@NotesManagerTraceLogging@@QEAAXPEAX@Z @ 0x18031E510 (-StartActivity@OnViewCreatedInternal@NotesManagerTraceLogging@@QEAAXPEAX@Z.c)
 *     ?_CreateMainWindow@NotesManager@@AEAAJXZ @ 0x18032FF0C (-_CreateMainWindow@NotesManager@@AEAAJXZ.c)
 *     ?_HandleViewCreated@NotesManager@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@Z @ 0x18033384C (-_HandleViewCreated@NotesManager@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Window.c)
 *     ?_ProvideLegacyResources@NotesManager@@AEAAJXZ @ 0x18033568C (-_ProvideLegacyResources@NotesManager@@AEAAJXZ.c)
 *     ?_SetShouldApplicationRestart@NotesManager@@CAJ_N@Z @ 0x180336864 (-_SetShouldApplicationRestart@NotesManager@@CAJ_N@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall NotesManager::_OnViewCreated(
        NotesManager *this,
        Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *view,
        bool a3)
{
  __int64 v5; // rdx
  bool v6; // r8
  std::shared_ptr<NotesManager::ViewInfo> *Myfirst; // rbp
  std::shared_ptr<NotesManager::ViewInfo> *Mylast; // r15
  HRESULT MainWindow; // eax
  unsigned int v10; // ebx
  unsigned int v11; // edx
  HRESULT ShouldApplicationRestart; // eax
  HRESULT v13; // eax
  HRESULT v14; // edx
  NotesManagerTraceLogging::OnViewCreatedInternal activity; // [rsp+30h] [rbp-168h] BYREF
  void *retaddr; // [rsp+198h] [rbp+0h]

  wil::ActivityBase<NotesManagerLogging,0,0,5,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<NotesManagerLogging,0,0,5,_TlgReflectorTag_Param0IsProviderType>(
    &activity,
    "OnViewCreatedInternal",
    a3);
  activity.__vftable = (NotesManagerTraceLogging::OnViewCreatedInternal_vtbl *)NotesManagerTraceLogging::OnViewCreatedInternal::`vftable';
  NotesManagerTraceLogging::OnViewCreatedInternal::StartActivity(&activity, view);
  AcquireSRWLockShared(&this->m_viewInfosLock.m_SRWLock);
  Myfirst = this->m_viewInfos._Myfirst;
  Mylast = this->m_viewInfos._Mylast;
  if ( this != (NotesManager *)-344LL )
    ReleaseSRWLockShared(&this->m_viewInfosLock.m_SRWLock);
  if ( Myfirst == Mylast )
  {
    if ( !this->m_hMainWnd )
    {
      MainWindow = NotesManager::_CreateMainWindow(this, v5, v6);
      v10 = MainWindow;
      if ( MainWindow < 0 )
      {
        v11 = 3029;
        goto LABEL_15;
      }
    }
    this->m_endSession = 0;
    ShouldApplicationRestart = NotesManager::_SetShouldApplicationRestart(1);
    if ( ShouldApplicationRestart < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        0xBD8u,
        "shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
        ShouldApplicationRestart);
  }
  v13 = NotesManager::_ProvideLegacyResources(this);
  if ( v13 < 0 )
    wil::details::in1diag3::_Log_Hr(retaddr, 0xBDCu, "shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp", v13);
  MainWindow = view->Navigate(view, NavigationLevel_Visible);
  v10 = MainWindow;
  if ( MainWindow >= 0 )
  {
    MainWindow = NotesManager::_HandleViewCreated(this, view);
    v10 = MainWindow;
    if ( MainWindow >= 0 )
    {
      wil::ActivityBase<NotesManagerLogging,0,0,5,_TlgReflectorTag_Param0IsProviderType>::Stop(&activity, v14);
      v10 = 0;
      goto LABEL_17;
    }
    v11 = 3039;
  }
  else
  {
    v11 = 3038;
  }
LABEL_15:
  wil::details::in1diag3::Return_Hr_NoOriginate(
    retaddr,
    v11,
    "shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
    MainWindow);
LABEL_17:
  NotesManagerTraceLogging::OnViewCreatedInternal::~OnViewCreatedInternal(&activity);
  return v10;
}
