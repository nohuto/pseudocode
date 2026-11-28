/*
 * XREFs of ??0CMouseGestureProvider@@QEAA@XZ @ 0x1802B2050
 * Callers:
 *     ??$Make@VCMouseGestureProvider@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCMouseGestureProvider@@@12@XZ @ 0x1802ACDF8 (--$Make@VCMouseGestureProvider@@$$V@Details@WRL@Microsoft@@YA-AV-$ComPtr@VCMouseGestureProvider@.c)
 * Callees:
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIGestureProvider@@VWrlIDuiBehaviorImpl@@@WRL@Microsoft@@QEAA@XZ @ 0x1802B1FBC (--0-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@UIGestureProvider@@VWrlIDuiBehaviorImp.c)
 */

void __fastcall CMouseGestureProvider::CMouseGestureProvider(CMouseGestureProvider *this)
{
  Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IGestureProvider,WrlIDuiBehaviorImpl>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IGestureProvider,WrlIDuiBehaviorImpl>(this);
  this->Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IGestureProvider,WrlIDuiBehaviorImpl>::Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IGestureProvider,WrlIDuiBehaviorImpl>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,0,IGestureProvider,WrlIDuiBehaviorImpl>::IGestureProvider::IUnknown::__vftable = (Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IGestureProvider,WrlIDuiBehaviorImpl>_vtbl *)CMouseGestureProvider::`vftable'{for `IGestureProvider'};
  this->Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IGestureProvider,WrlIDuiBehaviorImpl>::Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IGestureProvider,WrlIDuiBehaviorImpl>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,0,IGestureProvider,WrlIDuiBehaviorImpl>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,WrlIDuiBehaviorImpl>::WrlIDuiBehaviorImpl::Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IDuiBehavior>::Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IDuiBehavior>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,0,IDuiBehavior>::IDuiBehavior::IUnknown::__vftable = (Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,WrlIDuiBehaviorImpl>_vtbl *)CMouseGestureProvider::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,WrlIDuiBehaviorImpl>'};
  *(_DWORD *)&this->_fEnabled = 0;
  this->_pAttachedElement = 0LL;
  this->_rgClients._parray = 0LL;
  this->_rgClients._celem = 0LL;
  this->_rgClients._parrayT = 0LL;
  this->_rgClients._celemCapacity = 0LL;
  this->_ptAbsoluteFirstContactOrigin = 0LL;
  CMouseGestureProvider::s_uMinimumMouseDrag = GetSystemMetrics(68) + 8;
}
