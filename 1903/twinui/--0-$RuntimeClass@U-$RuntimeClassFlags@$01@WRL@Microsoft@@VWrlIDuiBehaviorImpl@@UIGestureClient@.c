/*
 * XREFs of ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@VWrlIDuiBehaviorImpl@@UIGestureClient@@@WRL@Microsoft@@QEAA@XZ @ 0x1802A61FC
 * Callers:
 *     ??0CRearrangeBehavior@@QEAA@XZ @ 0x1802A6290 (--0CRearrangeBehavior@@QEAA@XZ.c)
 * Callees:
 *     ??0ILockScreenAppRunningCallback@@QEAA@XZ @ 0x1800238B8 (--0ILockScreenAppRunningCallback@@QEAA@XZ.c)
 *     ??0?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIExtensionStateManager@@@Details@WRL@Microsoft@@IEAA@XZ @ 0x1800321E0 (--0-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIExtensionStateManager.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 */

void __fastcall Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,WrlIDuiBehaviorImpl,IGestureClient>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,WrlIDuiBehaviorImpl,IGestureClient>(
        Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,WrlIDuiBehaviorImpl,IGestureClient> *this)
{
  Microsoft::WRL::Details::ModuleBase *v2; // rcx
  Microsoft::WRL::Details::ModuleBase *v3; // rcx

  Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IExtensionStateManager>::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IExtensionStateManager>((Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IExtensionStateManager> *)this);
  v2 = Microsoft::WRL::Details::ModuleBase::module_;
  this->Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,WrlIDuiBehaviorImpl,IGestureClient>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,0,WrlIDuiBehaviorImpl,IGestureClient>::WrlIDuiBehaviorImpl::Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IDuiBehavior>::Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IDuiBehavior>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,0,IDuiBehavior>::IDuiBehavior::IUnknown::__vftable = (Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,WrlIDuiBehaviorImpl,IGestureClient>_vtbl *)Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IDuiBehavior>::`vftable';
  if ( v2 )
    v2->IncrementObjectCount(v2);
  this->Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,WrlIDuiBehaviorImpl,IGestureClient>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,0,WrlIDuiBehaviorImpl,IGestureClient>::WrlIDuiBehaviorImpl::Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IDuiBehavior>::Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IDuiBehavior>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,0,IDuiBehavior>::IDuiBehavior::IUnknown::__vftable = (Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,WrlIDuiBehaviorImpl,IGestureClient>_vtbl *)WrlIDuiBehaviorImpl::`vftable';
  ILockScreenAppRunningCallback::ILockScreenAppRunningCallback((Windows::Storage::IStreamedFileDataRequestedHandler *)&this->Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IGestureClient>);
  v3 = Microsoft::WRL::Details::ModuleBase::module_;
  this->Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,WrlIDuiBehaviorImpl,IGestureClient>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,0,WrlIDuiBehaviorImpl,IGestureClient>::WrlIDuiBehaviorImpl::Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IDuiBehavior>::Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IDuiBehavior>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,0,IDuiBehavior>::IDuiBehavior::IUnknown::__vftable = (Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,WrlIDuiBehaviorImpl,IGestureClient>_vtbl *)Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,WrlIDuiBehaviorImpl,IGestureClient>::`vftable'{for `WrlIDuiBehaviorImpl'};
  this->Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,WrlIDuiBehaviorImpl,IGestureClient>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,0,WrlIDuiBehaviorImpl,IGestureClient>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IGestureClient>::IGestureClient::IUnknown::__vftable = (Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IGestureClient>_vtbl *)Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,WrlIDuiBehaviorImpl,IGestureClient>::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IGestureClient>'};
  this->Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,WrlIDuiBehaviorImpl,IGestureClient>::refcount_ = 1;
  if ( v3 )
    v3->IncrementObjectCount(v3);
}
