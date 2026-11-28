/*
 * XREFs of ?_OnViewCreated@NotesManager@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@Z @ 0x1802775E4
 * Callers:
 *     ?Invoke@NotesManager@@EEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@PEAUIViewEventArgs@3456@@Z @ 0x18025B280 (-Invoke@NotesManager@@EEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@PEAUIView.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180020E44 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x180057920 (__security_check_cookie.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18005F938 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180065F90 (_guard_dispatch_icall_nop.c)
 *     ??0?$ActivityBase@VNotesManagerLogging@@$0A@$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x1802568CC (--0-$ActivityBase@VNotesManagerLogging@@$0A@$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@.c)
 *     ??1OnViewCreatedInternal@NotesManagerTraceLogging@@QEAA@XZ @ 0x180257B38 (--1OnViewCreatedInternal@NotesManagerTraceLogging@@QEAA@XZ.c)
 *     ?StartActivity@OnViewCreatedInternal@NotesManagerTraceLogging@@QEAAXPEAX@Z @ 0x18025FC7C (-StartActivity@OnViewCreatedInternal@NotesManagerTraceLogging@@QEAAXPEAX@Z.c)
 *     ?Stop@?$ActivityBase@VNotesManagerLogging@@$0A@$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x180261CA8 (-Stop@-$ActivityBase@VNotesManagerLogging@@$0A@$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@w.c)
 *     ?_CreateMainWindow@NotesManager@@AEAAJXZ @ 0x180272420 (-_CreateMainWindow@NotesManager@@AEAAJXZ.c)
 *     ?_HandleViewCreated@NotesManager@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@Z @ 0x180275D5C (-_HandleViewCreated@NotesManager@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Window.c)
 *     ?_ProvideLegacyResources@NotesManager@@AEAAJXZ @ 0x180277BA0 (-_ProvideLegacyResources@NotesManager@@AEAAJXZ.c)
 *     ?_SetShouldApplicationRestart@NotesManager@@CAJ_N@Z @ 0x180278EB4 (-_SetShouldApplicationRestart@NotesManager@@CAJ_N@Z.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall NotesManager::_OnViewCreated(RTL_SRWLOCK *this, struct IUnknown *a2)
{
  PVOID Ptr; // rbp
  PVOID v5; // r15
  int MainWindow; // eax
  unsigned int v7; // ebx
  __int64 v8; // rdx
  int ShouldApplicationRestart; // eax
  int v10; // eax
  _QWORD v12[40]; // [rsp+30h] [rbp-168h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+198h] [rbp+0h]

  wil::ActivityBase<NotesManagerLogging,0,0,5,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<NotesManagerLogging,0,0,5,_TlgReflectorTag_Param0IsProviderType>(
    (struct wil::details::IFailureCallback *)v12,
    (__int64)"OnViewCreatedInternal");
  v12[0] = &NotesManagerTraceLogging::OnViewCreatedInternal::`vftable';
  NotesManagerTraceLogging::OnViewCreatedInternal::StartActivity(
    (NotesManagerTraceLogging::OnViewCreatedInternal *)v12,
    a2);
  AcquireSRWLockShared(this + 42);
  Ptr = this[44].Ptr;
  v5 = this[45].Ptr;
  if ( this != (RTL_SRWLOCK *)-336LL )
    ReleaseSRWLockShared(this + 42);
  if ( Ptr == v5 )
  {
    if ( !this[26].Ptr )
    {
      MainWindow = NotesManager::_CreateMainWindow((NotesManager *)this);
      v7 = MainWindow;
      if ( MainWindow < 0 )
      {
        v8 = 3029LL;
        goto LABEL_15;
      }
    }
    BYTE3(this[32].Ptr) = 0;
    ShouldApplicationRestart = NotesManager::_SetShouldApplicationRestart(1);
    if ( ShouldApplicationRestart < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        3032LL,
        (__int64)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
        (const char *)(unsigned int)ShouldApplicationRestart);
  }
  v10 = NotesManager::_ProvideLegacyResources((NotesManager *)this);
  if ( v10 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      3036LL,
      (__int64)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
      (const char *)(unsigned int)v10);
  MainWindow = ((__int64 (__fastcall *)(struct IUnknown *, __int64))a2->__vftable[14].QueryInterface)(a2, 4LL);
  v7 = MainWindow;
  if ( MainWindow >= 0 )
  {
    MainWindow = NotesManager::_HandleViewCreated((NotesManager *)this, a2);
    v7 = MainWindow;
    if ( MainWindow >= 0 )
    {
      wil::ActivityBase<NotesManagerLogging,0,0,5,_TlgReflectorTag_Param0IsProviderType>::Stop((__int64)v12);
      v7 = 0;
      goto LABEL_17;
    }
    v8 = 3039LL;
  }
  else
  {
    v8 = 3038LL;
  }
LABEL_15:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    v8,
    (__int64)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
    (const char *)(unsigned int)MainWindow);
LABEL_17:
  NotesManagerTraceLogging::OnViewCreatedInternal::~OnViewCreatedInternal((NotesManagerTraceLogging::OnViewCreatedInternal *)v12);
  return v7;
}
