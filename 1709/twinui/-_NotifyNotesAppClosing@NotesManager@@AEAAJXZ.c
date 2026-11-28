/*
 * XREFs of ?_NotifyNotesAppClosing@NotesManager@@AEAAJXZ @ 0x180334828
 * Callers:
 *     ?_CloseApplication@NotesManager@@AEAAJXZ @ 0x18032F734 (-_CloseApplication@NotesManager@@AEAAJXZ.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ @ 0x1800093CC (-InternalAddRef@-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?RunTask@ComTaskPool@Internal@Windows@@SAJW4TaskApartment@23@W4TaskOptions@23@KKPEAUIComPoolTask@23@PEAPEAUIUnknown@@@Z @ 0x1800395E0 (-RunTask@ComTaskPool@Internal@Windows@@SAJW4TaskApartment@23@W4TaskOptions@23@KKPEAUIComPoolTask.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF84 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalRelease@?$ComPtr@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x1800A09C4 (-InternalRelease@-$ComPtr@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     Microsoft::WRL::Details::Make_Windows::Internal::ComTaskPool::CTaskWrapper__lambda_e1dce0cfdf54b4b4753a96d20bef101c_____lambda_e1dce0cfdf54b4b4753a96d20bef101c___ @ 0x180314C38 (Microsoft--WRL--Details--Make_Windows--Internal--ComTaskPool--CTaskWrapper__lambda_e1dce0cfdf54b.c)
 *     wil::ResultFromException__lambda_c23782c02d55fc153fabd7eee341a2cc___ @ 0x1803154DC (wil--ResultFromException__lambda_c23782c02d55fc153fabd7eee341a2cc___.c)
 *     ?_Tidy@?$vector@U?$pair@KV?$ComPtr@UINotesManagerCallback@@@WRL@Microsoft@@@std@@V?$allocator@U?$pair@KV?$ComPtr@UINotesManagerCallback@@@WRL@Microsoft@@@std@@@2@@std@@IEAAXXZ @ 0x180338E40 (-_Tidy@-$vector@U-$pair@KV-$ComPtr@UINotesManagerCallback@@@WRL@Microsoft@@@std@@V-$allocator@U-.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall NotesManager::_NotifyNotesAppClosing(NotesManager *this)
{
  HRESULT v2; // eax
  unsigned int v3; // ebx
  std::pair<unsigned long,Microsoft::WRL::ComPtr<INotesManagerCallback> > *Myfirst; // rbx
  std::pair<unsigned long,Microsoft::WRL::ComPtr<INotesManagerCallback> > *Mylast; // r14
  IAppLayoutItem *ptr; // rdi
  unsigned int m_callbackCallingContext; // r12d
  Microsoft::WRL::ComPtr<Windows::Internal::ComTaskPool::CTaskWrapper<<lambda_e1dce0cfdf54b4b4753a96d20bef101c> > > *v8; // rax
  Windows::Internal::IComPoolTask *pTask; // rsi
  Windows::Internal::ComTaskPool::CTaskWrapper<<lambda_e1dce0cfdf54b4b4753a96d20bef101c> > *v10; // rcx
  NotesManager::_NotifyNotesAppClosing::__l4::<lambda_c23782c02d55fc153fabd7eee341a2cc> functor; // [rsp+38h] [rbp-28h] BYREF
  std::vector<std::pair<unsigned long,Microsoft::WRL::ComPtr<INotesManagerCallback> >> notesManagerCallbacks; // [rsp+48h] [rbp-18h] BYREF
  void *retaddr; // [rsp+98h] [rbp+38h]
  Microsoft::WRL::ComPtr<IAppLayoutItem> v15; // [rsp+A0h] [rbp+40h] BYREF
  Microsoft::WRL::ComPtr<Windows::Internal::ComTaskPool::CTaskWrapper<<lambda_e1dce0cfdf54b4b4753a96d20bef101c> > > result; // [rsp+A8h] [rbp+48h] BYREF
  Microsoft::WRL::ComPtr<INotesManagerCallback> callback; // [rsp+B0h] [rbp+50h] BYREF
  Microsoft::WRL::ComPtr<Windows::Internal::IComPoolTask> v18; // [rsp+B8h] [rbp+58h] BYREF

  memset(&notesManagerCallbacks, 0, sizeof(notesManagerCallbacks));
  functor.__this = this;
  functor.notesManagerCallbacks = &notesManagerCallbacks;
  v2 = wil::ResultFromException__lambda_c23782c02d55fc153fabd7eee341a2cc___(&functor);
  v3 = v2;
  if ( v2 >= 0 )
  {
    Myfirst = notesManagerCallbacks._Myfirst;
    Mylast = notesManagerCallbacks._Mylast;
    while ( Myfirst != Mylast )
    {
      callback.ptr_ = Myfirst->second.ptr_;
      ptr = (IAppLayoutItem *)callback.ptr_;
      Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef((Microsoft::WRL::ComPtr<IAppLayoutItem> *)&callback);
      v15.ptr_ = ptr;
      Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef(&v15);
      m_callbackCallingContext = this->m_callbackCallingContext;
      v8 = Microsoft::WRL::Details::Make_Windows::Internal::ComTaskPool::CTaskWrapper__lambda_e1dce0cfdf54b4b4753a96d20bef101c_____lambda_e1dce0cfdf54b4b4753a96d20bef101c___(
             &result,
             (NotesManager::_NotifyNotesAppClosing::__l23::<lambda_e1dce0cfdf54b4b4753a96d20bef101c> *)&v15);
      pTask = v8->ptr_;
      v18.ptr_ = v8->ptr_;
      v8->ptr_ = 0LL;
      v10 = result.ptr_;
      if ( result.ptr_ )
      {
        result.ptr_ = 0LL;
        v10->Release(v10);
      }
      Windows::Internal::ComTaskPool::RunTask(
        MTA,
        TraceLogging,
        m_callbackCallingContext,
        0,
        (Windows::Internal::ComTaskPool::CThread *)pTask,
        0LL);
      Microsoft::WRL::ComPtr<Windows::Internal::IComPoolTask>::InternalRelease(&v18);
      if ( v15.ptr_ )
        v15.ptr_->Release(v15.ptr_);
      if ( ptr )
        ptr->Release(ptr);
      ++Myfirst;
    }
    v3 = 0;
  }
  else
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      0x1194u,
      "shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
      v2);
  }
  std::vector<std::pair<unsigned long,Microsoft::WRL::ComPtr<INotesManagerCallback>>>::_Tidy(&notesManagerCallbacks);
  return v3;
}
