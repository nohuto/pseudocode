/*
 * XREFs of Windows::Internal::ComTaskPool::QueueTask__lambda_bfecf716743f6f40a00ba886ccc6ea10___ @ 0x1802DC560
 * Callers:
 *     ?WorkAreaChanged@NotesManager@@EEAAJKPEBUtagRECT@@@Z @ 0x1802F9770 (-WorkAreaChanged@NotesManager@@EEAAJKPEBUtagRECT@@@Z.c)
 * Callees:
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIComPoolTask@Internal@Windows@@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180017820 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIComPoolTask@Int.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     Microsoft::WRL::Details::Make_Windows::Internal::ComTaskPool::CTaskWrapper__lambda_bfecf716743f6f40a00ba886ccc6ea10_____lambda_bfecf716743f6f40a00ba886ccc6ea10___ @ 0x1802DBD2C (Microsoft--WRL--Details--Make_Windows--Internal--ComTaskPool--CTaskWrapper__lambda_bfecf716743f6.c)
 */

__int64 __fastcall Windows::Internal::ComTaskPool::QueueTask__lambda_bfecf716743f6f40a00ba886ccc6ea10___(
        Windows::Internal::TaskApartment lambda,
        Windows::Internal::TaskOptions apartment,
        unsigned int options,
        NotesManager::WorkAreaChanged::__l11::<lambda_bfecf716743f6f40a00ba886ccc6ea10> *dwCallingContext)
{
  Microsoft::WRL::ComPtr<Windows::Internal::ComTaskPool::CTaskWrapper<<lambda_bfecf716743f6f40a00ba886ccc6ea10> > > *v4; // rax
  Windows::Internal::ComTaskPool::CTaskWrapper<<lambda_bfecf716743f6f40a00ba886ccc6ea10> > *ptr; // rbx
  Windows::Internal::ComTaskPool::CTaskWrapper<<lambda_bfecf716743f6f40a00ba886ccc6ea10> > *v6; // rcx
  unsigned int v7; // edi
  Microsoft::WRL::ComPtr<Windows::Internal::ComTaskPool::CTaskWrapper<<lambda_bfecf716743f6f40a00ba886ccc6ea10> > > result; // [rsp+30h] [rbp-18h] BYREF

  v4 = Microsoft::WRL::Details::Make_Windows::Internal::ComTaskPool::CTaskWrapper__lambda_bfecf716743f6f40a00ba886ccc6ea10_____lambda_bfecf716743f6f40a00ba886ccc6ea10___(
         &result,
         dwCallingContext);
  ptr = v4->ptr_;
  v4->ptr_ = 0LL;
  v6 = result.ptr_;
  if ( result.ptr_ )
  {
    result.ptr_ = 0LL;
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Windows::Internal::IComPoolTask>::Release(v6);
  }
  v7 = SHTaskPoolQueueTask(2LL, 2LL, 0LL);
  if ( ptr )
    ptr->Release(ptr);
  return v7;
}
