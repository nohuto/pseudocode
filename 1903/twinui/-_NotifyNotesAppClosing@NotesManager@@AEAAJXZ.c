/*
 * XREFs of ?_NotifyNotesAppClosing@NotesManager@@AEAAJXZ @ 0x1802FF008
 * Callers:
 *     ?_CloseApplication@NotesManager@@AEAAJXZ @ 0x1802F9D04 (-_CloseApplication@NotesManager@@AEAAJXZ.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ @ 0x180008F10 (-InternalAddRef@-$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800564AC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_0094db946451d4c4c8b114f803527f49___ @ 0x1802DC0B4 (Windows--Internal--ComTaskPool--QueueTask__lambda_0094db946451d4c4c8b114f803527f49___.c)
 *     wil::ResultFromException__lambda_c23782c02d55fc153fabd7eee341a2cc___ @ 0x1802DC6C4 (wil--ResultFromException__lambda_c23782c02d55fc153fabd7eee341a2cc___.c)
 *     ?_Tidy@?$vector@U?$pair@KV?$ComPtr@UINotesManagerCallback@@@WRL@Microsoft@@@std@@V?$allocator@U?$pair@KV?$ComPtr@UINotesManagerCallback@@@WRL@Microsoft@@@std@@@2@@std@@IEAAXXZ @ 0x1803036D0 (-_Tidy@-$vector@U-$pair@KV-$ComPtr@UINotesManagerCallback@@@WRL@Microsoft@@@std@@V-$allocator@U-.c)
 */

__int64 __fastcall NotesManager::_NotifyNotesAppClosing(NotesManager *this)
{
  HRESULT v2; // eax
  unsigned int v3; // ebx
  std::pair<unsigned long,Microsoft::WRL::ComPtr<INotesManagerCallback> > *Myfirst; // rbx
  std::pair<unsigned long,Microsoft::WRL::ComPtr<INotesManagerCallback> > *Mylast; // rsi
  INotesManagerCallback *ptr; // rdi
  Windows::Internal::TaskOptions v7; // edx
  Windows::Internal::TaskApartment v8; // ecx
  NotesManager::_NotifyNotesAppClosing::__l4::<lambda_c23782c02d55fc153fabd7eee341a2cc> functor; // [rsp+20h] [rbp-30h] BYREF
  std::vector<std::pair<unsigned long,Microsoft::WRL::ComPtr<INotesManagerCallback> >> notesManagerCallbacks; // [rsp+30h] [rbp-20h] BYREF
  void *retaddr; // [rsp+68h] [rbp+18h]
  Microsoft::WRL::ComPtr<INotesManagerCallback> callback; // [rsp+70h] [rbp+20h] BYREF

  functor.__this = this;
  functor.notesManagerCallbacks = &notesManagerCallbacks;
  memset(&notesManagerCallbacks, 0, sizeof(notesManagerCallbacks));
  v2 = wil::ResultFromException__lambda_c23782c02d55fc153fabd7eee341a2cc___(&functor);
  v3 = v2;
  if ( v2 >= 0 )
  {
    Myfirst = notesManagerCallbacks._Myfirst;
    Mylast = notesManagerCallbacks._Mylast;
    while ( Myfirst != Mylast )
    {
      callback.ptr_ = Myfirst->second.ptr_;
      ptr = callback.ptr_;
      Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((Microsoft::WRL::ComPtr<CRefCountedObject<CAutoHandle<HBITMAP__ *> > > *)&callback);
      callback.ptr_ = ptr;
      Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((Microsoft::WRL::ComPtr<CRefCountedObject<CAutoHandle<HBITMAP__ *> > > *)&callback);
      Windows::Internal::ComTaskPool::QueueTask__lambda_0094db946451d4c4c8b114f803527f49___(
        v8,
        v7,
        this->m_callbackCallingContext,
        (NotesManager::_NotifyNotesAppClosing::__l23::<lambda_0094db946451d4c4c8b114f803527f49> *)&callback);
      if ( callback.ptr_ )
        callback.ptr_->Release(callback.ptr_);
      if ( ptr )
        ptr->Release(ptr);
      ++Myfirst;
    }
    v3 = 0;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(retaddr, 0x1328u, "shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp", v2);
  }
  std::vector<std::pair<unsigned long,Microsoft::WRL::ComPtr<INotesManagerCallback>>>::_Tidy(&notesManagerCallbacks);
  return v3;
}
