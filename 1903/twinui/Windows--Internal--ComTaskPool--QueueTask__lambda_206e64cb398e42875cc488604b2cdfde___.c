/*
 * XREFs of Windows::Internal::ComTaskPool::QueueTask__lambda_206e64cb398e42875cc488604b2cdfde___ @ 0x1802D74C0
 * Callers:
 *     ?_HandleDisplayChangeNotificationInternal@CImmersiveMonitorManager@@AEAAJW4DisplayChangeSource@@@Z @ 0x180086594 (-_HandleDisplayChangeNotificationInternal@CImmersiveMonitorManager@@AEAAJW4DisplayChangeSource@@.c)
 * Callees:
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@QEAA@XZ @ 0x180072598 (--0-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@UIComPoolTask@Internal@Windows@@@WRL@M.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800AE598 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall Windows::Internal::ComTaskPool::QueueTask__lambda_206e64cb398e42875cc488604b2cdfde___(
        Windows::Internal::TaskApartment dwCallingContext,
        Windows::Internal::TaskOptions lambda,
        unsigned int apartment,
        CImmersiveMonitorManager::_HandleDisplayChangeNotificationInternal::__l22::<lambda_206e64cb398e42875cc488604b2cdfde> *options)
{
  Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask> *v6; // rax
  CImmersiveMonitorManager::_HandleDisplayChangeNotificationInternal::__l22::<lambda_206e64cb398e42875cc488604b2cdfde> *v7; // rdi
  CImmersiveMonitorManager::_HandleDisplayChangeNotificationInternal::__l22::<lambda_206e64cb398e42875cc488604b2cdfde> *v8; // rbx
  unsigned int v9; // ebx

  v6 = (Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask> *)operator new(0x18uLL, &std::nothrow);
  v7 = 0LL;
  v8 = (CImmersiveMonitorManager::_HandleDisplayChangeNotificationInternal::__l22::<lambda_206e64cb398e42875cc488604b2cdfde> *)v6;
  if ( v6 )
  {
    Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask>(v6);
    v8[2].spEdgeUiDeviceManagerMarshaled.m_marshal.ptr_ = 0LL;
    if ( &v8[2] != options )
    {
      v8[2].spEdgeUiDeviceManagerMarshaled.m_marshal.ptr_ = options->spEdgeUiDeviceManagerMarshaled.m_marshal.ptr_;
      options->spEdgeUiDeviceManagerMarshaled.m_marshal.ptr_ = 0LL;
    }
    v7 = v8;
    v8->spEdgeUiDeviceManagerMarshaled.m_marshal.ptr_ = (CMarshaledInterface::CMarshalStream *)Windows::Internal::ComTaskPool::CTaskWrapper__lambda_206e64cb398e42875cc488604b2cdfde___::_vftable_;
  }
  v9 = SHTaskPoolQueueTask(3LL, 2LL, apartment);
  if ( v7 )
    ((void (__fastcall *)(CImmersiveMonitorManager::_HandleDisplayChangeNotificationInternal::__l22::<lambda_206e64cb398e42875cc488604b2cdfde> *))v7->spEdgeUiDeviceManagerMarshaled.m_marshal.ptr_->m_stream.ptr_)(v7);
  return v9;
}
