/*
 * XREFs of ?_NotifyNotesThumbnailChange@NotesManager@@AEAAJIPEAE@Z @ 0x1802FF0F8
 * Callers:
 *     ?SetNotesThumbnail@NotesManager@@EEAAJIPEAE@Z @ 0x1802E42F0 (-SetNotesThumbnail@NotesManager@@EEAAJIPEAE@Z.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ @ 0x180008F10 (-InternalAddRef@-$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800532AC (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800564AC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     wil::ResultFromException__lambda_c23782c02d55fc153fabd7eee341a2cc___ @ 0x1802DC6C4 (wil--ResultFromException__lambda_c23782c02d55fc153fabd7eee341a2cc___.c)
 *     ?_Tidy@?$vector@U?$pair@KV?$ComPtr@UINotesManagerCallback@@@WRL@Microsoft@@@std@@V?$allocator@U?$pair@KV?$ComPtr@UINotesManagerCallback@@@WRL@Microsoft@@@std@@@2@@std@@IEAAXXZ @ 0x1803036D0 (-_Tidy@-$vector@U-$pair@KV-$ComPtr@UINotesManagerCallback@@@WRL@Microsoft@@@std@@V-$allocator@U-.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall NotesManager::_NotifyNotesThumbnailChange(
        NotesManager *this,
        unsigned int dataSize,
        unsigned __int8 *pData)
{
  HRESULT v5; // eax
  unsigned int v6; // ebx
  std::pair<unsigned long,Microsoft::WRL::ComPtr<INotesManagerCallback> > *Myfirst; // rbx
  std::pair<unsigned long,Microsoft::WRL::ComPtr<INotesManagerCallback> > *Mylast; // rsi
  INotesManagerCallback *ptr; // rdi
  HRESULT v10; // eax
  NotesManager::_NotifyNotesAppClosing::__l4::<lambda_c23782c02d55fc153fabd7eee341a2cc> v12; // [rsp+28h] [rbp-40h] BYREF
  std::vector<std::pair<unsigned long,Microsoft::WRL::ComPtr<INotesManagerCallback> >> notesManagerCallbacks; // [rsp+38h] [rbp-30h] BYREF
  void *retaddr; // [rsp+68h] [rbp+0h]
  Microsoft::WRL::ComPtr<INotesManagerCallback> callback; // [rsp+70h] [rbp+8h] BYREF

  memset(&notesManagerCallbacks, 0, sizeof(notesManagerCallbacks));
  v12.__this = this;
  v12.notesManagerCallbacks = &notesManagerCallbacks;
  v5 = wil::ResultFromException__lambda_c23782c02d55fc153fabd7eee341a2cc___(&v12);
  v6 = v5;
  if ( v5 >= 0 )
  {
    Myfirst = notesManagerCallbacks._Myfirst;
    Mylast = notesManagerCallbacks._Mylast;
    while ( Myfirst != Mylast )
    {
      callback.ptr_ = Myfirst->second.ptr_;
      ptr = callback.ptr_;
      Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((Microsoft::WRL::ComPtr<CRefCountedObject<CAutoHandle<HBITMAP__ *> > > *)&callback);
      v10 = ptr->NotifyNotesThumbnailChange(ptr, dataSize, pData);
      if ( v10 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          0x1346u,
          "shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
          v10);
      if ( ptr )
        ptr->Release(ptr);
      ++Myfirst;
    }
    v6 = 0;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(retaddr, 0x1340u, "shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp", v5);
  }
  std::vector<std::pair<unsigned long,Microsoft::WRL::ComPtr<INotesManagerCallback>>>::_Tidy(&notesManagerCallbacks);
  return v6;
}
