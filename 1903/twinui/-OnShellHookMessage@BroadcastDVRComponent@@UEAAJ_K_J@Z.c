/*
 * XREFs of ?OnShellHookMessage@BroadcastDVRComponent@@UEAAJ_K_J@Z @ 0x180183CA0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ @ 0x180008F10 (-InternalAddRef@-$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800564AC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_cb7dc9aacdd84c31e99625f95c4eec33___ @ 0x18017D658 (Windows--Internal--ComTaskPool--QueueTask__lambda_cb7dc9aacdd84c31e99625f95c4eec33___.c)
 */

__int64 __fastcall BroadcastDVRComponent::OnShellHookMessage(
        BroadcastDVRComponent *this,
        unsigned __int64 msg,
        __int64 msgParam)
{
  BroadcastDVRComponent *v3; // rbx
  __int16 v5; // esi^2
  Windows::Internal::TaskOptions v7; // edx
  Windows::Internal::TaskApartment v8; // ecx
  HRESULT v9; // edi
  BroadcastDVRComponent::OnShellHookMessage::__l10::<lambda_cb7dc9aacdd84c31e99625f95c4eec33> options; // [rsp+20h] [rbp-18h] BYREF
  void *retaddr; // [rsp+38h] [rbp+0h]
  Microsoft::WRL::ComPtr<BroadcastDVRComponent> spThis; // [rsp+40h] [rbp+8h] BYREF

  v3 = (BroadcastDVRComponent *)((char *)this - 160);
  spThis.ptr_ = (BroadcastDVRComponent *)((char *)this - 160);
  v5 = WORD1(msgParam);
  Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((Microsoft::WRL::ComPtr<CRefCountedObject<CAutoHandle<HBITMAP__ *> > > *)&spThis);
  if ( msg == 12 && (unsigned __int16)((v5 & 0xFFF) - 55) <= 7u )
  {
    options.cmd = v5 & 0xFFF;
    options.spThis.ptr_ = v3;
    Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((Microsoft::WRL::ComPtr<CRefCountedObject<CAutoHandle<HBITMAP__ *> > > *)&options.spThis);
    v9 = Windows::Internal::ComTaskPool::QueueTask__lambda_cb7dc9aacdd84c31e99625f95c4eec33___(
           v8,
           v7,
           HIDWORD(this->_rgPublish._celemCapacity),
           &options);
    if ( options.spThis.ptr_ )
      options.spThis.ptr_->Release(options.spThis.ptr_);
    if ( v9 < 0 )
      wil::details::in1diag3::Return_Hr(
        retaddr,
        0xEF9u,
        "shell\\twinui\\broadcastdvrcomponent\\lib\\broadcastdvrprovider.cpp",
        v9);
  }
  else
  {
    v9 = 0;
  }
  if ( v3 )
    v3->Release(v3);
  return (unsigned int)v9;
}
