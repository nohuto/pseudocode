/*
 * XREFs of CreationThreadDispatcher::RunAsync__lambda_34d51e83e27445202184f0553d7b5d6e___ @ 0x180051878
 * Callers:
 *     ?RegisterHotkeys@BroadcastDVRComponent@@AEAAX_N0@Z @ 0x180051834 (-RegisterHotkeys@BroadcastDVRComponent@@AEAAX_N0@Z.c)
 * Callees:
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIComPoolTask@Internal@Windows@@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180017820 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIComPoolTask@Int.c)
 *     ?InternalRelease@?$ComPtr@VCreationThreadDispatcher@@@WRL@Microsoft@@IEAAKXZ @ 0x1800399E0 (-InternalRelease@-$ComPtr@VCreationThreadDispatcher@@@WRL@Microsoft@@IEAAKXZ.c)
 *     Microsoft::WRL::Details::Make_Windows::Internal::ComTaskPool::CTaskWrapper__lambda_369bc89fffb6bf533685b16fb3b13508_____lambda_369bc89fffb6bf533685b16fb3b13508___ @ 0x18005192C (Microsoft--WRL--Details--Make_Windows--Internal--ComTaskPool--CTaskWrapper__lambda_369bc89fffb6b.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CreationThreadDispatcher::RunAsync__lambda_34d51e83e27445202184f0553d7b5d6e___(
        CreationThreadDispatcher *fn,
        BroadcastDVRComponent::RegisterHotkeys::__l5::<lambda_34d51e83e27445202184f0553d7b5d6e> *a2)
{
  Microsoft::WRL::ComPtr<Windows::Internal::ComTaskPool::CTaskWrapper<<lambda_369bc89fffb6bf533685b16fb3b13508> > > *v2; // rax
  Windows::Internal::ComTaskPool::CTaskWrapper<<lambda_369bc89fffb6bf533685b16fb3b13508> > *ptr; // rbx
  Windows::Internal::ComTaskPool::CTaskWrapper<<lambda_369bc89fffb6bf533685b16fb3b13508> > *v4; // rcx
  unsigned int v5; // edi
  CreationThreadDispatcher::RunAsync::__l2::<lambda_369bc89fffb6bf533685b16fb3b13508> v7; // [rsp+30h] [rbp-28h] BYREF
  Microsoft::WRL::ComPtr<Windows::Internal::ComTaskPool::CTaskWrapper<<lambda_369bc89fffb6bf533685b16fb3b13508> > > result; // [rsp+60h] [rbp+8h] BYREF
  Microsoft::WRL::ComPtr<CreationThreadDispatcher> thisRef; // [rsp+68h] [rbp+10h] BYREF

  thisRef.ptr_ = fn;
  if ( fn )
    _InterlockedIncrement(&fn->refcount_);
  v7.thisRef.ptr_ = fn;
  v7.fn = *a2;
  if ( fn )
    _InterlockedIncrement(&fn->refcount_);
  v2 = Microsoft::WRL::Details::Make_Windows::Internal::ComTaskPool::CTaskWrapper__lambda_369bc89fffb6bf533685b16fb3b13508_____lambda_369bc89fffb6bf533685b16fb3b13508___(
         &result,
         &v7);
  ptr = v2->ptr_;
  v2->ptr_ = 0LL;
  v4 = result.ptr_;
  if ( result.ptr_ )
  {
    result.ptr_ = 0LL;
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Windows::Internal::IComPoolTask>::Release(v4);
  }
  v5 = SHTaskPoolQueueTask(3LL, 0LL, 0LL);
  if ( ptr )
    ptr->Release(ptr);
  Microsoft::WRL::ComPtr<CreationThreadDispatcher>::InternalRelease(&v7.thisRef);
  Microsoft::WRL::ComPtr<CreationThreadDispatcher>::InternalRelease(&thisRef);
  return v5;
}
