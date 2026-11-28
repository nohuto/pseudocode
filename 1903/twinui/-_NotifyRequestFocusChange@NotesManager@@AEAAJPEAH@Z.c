/*
 * XREFs of ?_NotifyRequestFocusChange@NotesManager@@AEAAJPEAH@Z @ 0x1802FF210
 * Callers:
 *     ?_SetFocusToAnotherView@NotesManager@@AEAAJ_N@Z @ 0x180300A80 (-_SetFocusToAnotherView@NotesManager@@AEAAJ_N@Z.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ @ 0x180008F10 (-InternalAddRef@-$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800532AC (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800564AC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??0?$ActivityBase@VNotesManagerLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x180089264 (--0-$ActivityBase@VNotesManagerLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@.c)
 *     __security_check_cookie @ 0x1800AE180 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     wil::ResultFromException__lambda_c23782c02d55fc153fabd7eee341a2cc___ @ 0x1802DC6C4 (wil--ResultFromException__lambda_c23782c02d55fc153fabd7eee341a2cc___.c)
 *     ??1NotifyRequestFocusChange@NotesManagerTraceLogging@@QEAA@XZ @ 0x1802DE218 (--1NotifyRequestFocusChange@NotesManagerTraceLogging@@QEAA@XZ.c)
 *     ?StartActivity@NotifyRequestFocusChange@NotesManagerTraceLogging@@QEAAXXZ @ 0x1802E6534 (-StartActivity@NotifyRequestFocusChange@NotesManagerTraceLogging@@QEAAXXZ.c)
 *     ?Stop@NotifyRequestFocusChange@NotesManagerTraceLogging@@QEAAXH@Z @ 0x1802EB200 (-Stop@NotifyRequestFocusChange@NotesManagerTraceLogging@@QEAAXH@Z.c)
 *     ?_Tidy@?$vector@U?$pair@KV?$ComPtr@UINotesManagerCallback@@@WRL@Microsoft@@@std@@V?$allocator@U?$pair@KV?$ComPtr@UINotesManagerCallback@@@WRL@Microsoft@@@std@@@2@@std@@IEAAXXZ @ 0x1803036D0 (-_Tidy@-$vector@U-$pair@KV-$ComPtr@UINotesManagerCallback@@@WRL@Microsoft@@@std@@V-$allocator@U-.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall NotesManager::_NotifyRequestFocusChange(NotesManager *this, int *tookFocus, bool a3)
{
  HRESULT v5; // eax
  unsigned int v6; // ebx
  std::pair<unsigned long,Microsoft::WRL::ComPtr<INotesManagerCallback> > *Myfirst; // rbx
  std::pair<unsigned long,Microsoft::WRL::ComPtr<INotesManagerCallback> > *Mylast; // r14
  NotesManager *v9; // rdi
  HRESULT v10; // eax
  HRESULT v11; // r15d
  NotesManager::_NotifyNotesAppClosing::__l4::<lambda_c23782c02d55fc153fabd7eee341a2cc> functor; // [rsp+28h] [rbp-E0h] BYREF
  std::vector<std::pair<unsigned long,Microsoft::WRL::ComPtr<INotesManagerCallback> >> v14; // [rsp+38h] [rbp-D0h] BYREF
  NotesManagerTraceLogging::NotifyRequestFocusChange activity; // [rsp+50h] [rbp-B8h] BYREF
  void *retaddr; // [rsp+1C0h] [rbp+B8h]

  activity.__vftable = (NotesManagerTraceLogging::NotifyRequestFocusChange_vtbl *)-2LL;
  wil::ActivityBase<NotesManagerLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<NotesManagerLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>(
    (wil::ActivityBase<NotesManagerLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType> *)&activity.m_callbackHolder,
    "NotifyRequestFocusChange",
    a3);
  activity.m_callbackHolder.m_ppThreadList = (wil::details::ThreadFailureCallbackHolder **)NotesManagerTraceLogging::NotifyRequestFocusChange::`vftable';
  NotesManagerTraceLogging::NotifyRequestFocusChange::StartActivity((NotesManagerTraceLogging::NotifyRequestFocusChange *)&activity.m_callbackHolder);
  memset(&v14, 0, sizeof(v14));
  functor.__this = this;
  functor.notesManagerCallbacks = &v14;
  v5 = wil::ResultFromException__lambda_c23782c02d55fc153fabd7eee341a2cc___(&functor);
  v6 = v5;
  if ( v5 >= 0 )
  {
    Myfirst = v14._Myfirst;
    Mylast = v14._Mylast;
    while ( 1 )
    {
      if ( Myfirst == Mylast )
      {
        NotesManagerTraceLogging::NotifyRequestFocusChange::Stop(
          (NotesManagerTraceLogging::NotifyRequestFocusChange *)&activity.m_callbackHolder,
          *tookFocus);
        goto LABEL_15;
      }
      functor.__this = (NotesManager *const)Myfirst->second.ptr_;
      v9 = functor.__this;
      Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((Microsoft::WRL::ComPtr<CRefCountedObject<CAutoHandle<HBITMAP__ *> > > *)&functor);
      v10 = ((__int64 (__fastcall *)(NotesManager *, int *))v9->MarshalInterface)(v9, tookFocus);
      v11 = v10;
      if ( v10 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          0x135Du,
          "shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
          v10);
      if ( !v11 && *tookFocus )
        break;
      if ( v9 )
        v9->Release(v9);
      ++Myfirst;
    }
    NotesManagerTraceLogging::NotifyRequestFocusChange::Stop(
      (NotesManagerTraceLogging::NotifyRequestFocusChange *)&activity.m_callbackHolder,
      *tookFocus);
    if ( v9 )
      v9->Release(v9);
LABEL_15:
    v6 = 0;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(retaddr, 0x1355u, "shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp", v5);
  }
  std::vector<std::pair<unsigned long,Microsoft::WRL::ComPtr<INotesManagerCallback>>>::_Tidy(&v14);
  NotesManagerTraceLogging::NotifyRequestFocusChange::~NotifyRequestFocusChange((NotesManagerTraceLogging::NotifyRequestFocusChange *)&activity.m_callbackHolder);
  return v6;
}
