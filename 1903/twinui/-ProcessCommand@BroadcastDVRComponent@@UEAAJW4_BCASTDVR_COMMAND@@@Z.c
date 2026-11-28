/*
 * XREFs of ?ProcessCommand@BroadcastDVRComponent@@UEAAJW4_BCASTDVR_COMMAND@@@Z @ 0x180184020
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ @ 0x180008F10 (-InternalAddRef@-$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?IsWindowsServer@@YA_NXZ @ 0x18004E0A4 (-IsWindowsServer@@YA_NXZ.c)
 *     ?IsMRPInstalled@BroadcastDVRComponent@@AEAA_NXZ @ 0x18004E140 (-IsMRPInstalled@BroadcastDVRComponent@@AEAA_NXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800564AC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_b70c5209c5676cb8296daabd8d05eee7___ @ 0x18017D550 (Windows--Internal--ComTaskPool--QueueTask__lambda_b70c5209c5676cb8296daabd8d05eee7___.c)
 */

__int64 __fastcall BroadcastDVRComponent::ProcessCommand(BroadcastDVRComponent *this, _BCASTDVR_COMMAND command)
{
  BroadcastDVRComponent *v2; // rbx
  BroadcastDVRComponent *v5; // rcx
  Windows::Internal::TaskOptions v6; // edx
  Windows::Internal::TaskApartment v7; // ecx
  HRESULT v8; // edi
  BroadcastDVRComponent::ProcessCommand::__l7::<lambda_b70c5209c5676cb8296daabd8d05eee7> options; // [rsp+20h] [rbp-18h] BYREF
  void *retaddr; // [rsp+38h] [rbp+0h]
  Microsoft::WRL::ComPtr<BroadcastDVRComponent> spThis; // [rsp+40h] [rbp+8h] BYREF

  v2 = (BroadcastDVRComponent *)((char *)this - 8);
  spThis.ptr_ = (BroadcastDVRComponent *)((char *)this - 8);
  Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((Microsoft::WRL::ComPtr<CRefCountedObject<CAutoHandle<HBITMAP__ *> > > *)&spThis);
  if ( LOBYTE(this->_gameBarWatchdog._Myptr) && !IsWindowsServer() && BroadcastDVRComponent::IsMRPInstalled(v5) )
  {
    options.command = command;
    options.spThis.ptr_ = v2;
    Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((Microsoft::WRL::ComPtr<CRefCountedObject<CAutoHandle<HBITMAP__ *> > > *)&options.spThis);
    v8 = Windows::Internal::ComTaskPool::QueueTask__lambda_b70c5209c5676cb8296daabd8d05eee7___(
           v7,
           v6,
           this->_dwSessionIdleDetectorCookie,
           &options);
    if ( options.spThis.ptr_ )
      options.spThis.ptr_->Release(options.spThis.ptr_);
    if ( v8 < 0 )
      wil::details::in1diag3::Return_Hr(
        retaddr,
        0x2C6u,
        "shell\\twinui\\broadcastdvrcomponent\\lib\\broadcastdvrprovider.cpp",
        v8);
  }
  else
  {
    v8 = 0;
  }
  if ( v2 )
    v2->Release(v2);
  return (unsigned int)v8;
}
