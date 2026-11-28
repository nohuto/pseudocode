/*
 * XREFs of ??0CCrossSlideGestureProvider@@QEAA@XZ @ 0x1802AEA3C
 * Callers:
 *     ?_InitializeRearrange@CAppListTileElement@@AEAAJXZ @ 0x1802AE68C (-_InitializeRearrange@CAppListTileElement@@AEAAJXZ.c)
 * Callees:
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@VWrlIDuiBehaviorImpl@@UIDirectManipulationViewportEventHandler@@UIGestureProvider@@@WRL@Microsoft@@QEAA@XZ @ 0x1802AE9A0 (--0-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@VWrlIDuiBehaviorImpl@@UIDirectManipula.c)
 */

void __fastcall CCrossSlideGestureProvider::CCrossSlideGestureProvider(CCrossSlideGestureProvider *this)
{
  Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,WrlIDuiBehaviorImpl,IDirectManipulationViewportEventHandler,IGestureProvider>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,WrlIDuiBehaviorImpl,IDirectManipulationViewportEventHandler,IGestureProvider>(this);
  this->Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,WrlIDuiBehaviorImpl,IDirectManipulationViewportEventHandler,IGestureProvider>::Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,WrlIDuiBehaviorImpl,IDirectManipulationViewportEventHandler,IGestureProvider>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,0,WrlIDuiBehaviorImpl,IDirectManipulationViewportEventHandler,IGestureProvider>::WrlIDuiBehaviorImpl::Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IDuiBehavior>::Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IDuiBehavior>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,0,IDuiBehavior>::IDuiBehavior::IUnknown::__vftable = (CCrossSlideGestureProvider_vtbl *)CCrossSlideGestureProvider::`vftable';
  this->Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,WrlIDuiBehaviorImpl,IDirectManipulationViewportEventHandler,IGestureProvider>::Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,WrlIDuiBehaviorImpl,IDirectManipulationViewportEventHandler,IGestureProvider>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,0,WrlIDuiBehaviorImpl,IDirectManipulationViewportEventHandler,IGestureProvider>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IDirectManipulationViewportEventHandler,IGestureProvider>::IDirectManipulationViewportEventHandler::IUnknown::__vftable = (Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IDirectManipulationViewportEventHandler,IGestureProvider>_vtbl *)CCrossSlideGestureProvider::`vftable'{for `IDirectManipulationViewportEventHandler'};
  this->Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,WrlIDuiBehaviorImpl,IDirectManipulationViewportEventHandler,IGestureProvider>::Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,WrlIDuiBehaviorImpl,IDirectManipulationViewportEventHandler,IGestureProvider>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,0,WrlIDuiBehaviorImpl,IDirectManipulationViewportEventHandler,IGestureProvider>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IDirectManipulationViewportEventHandler,IGestureProvider>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IGestureProvider>::IGestureProvider::IUnknown::__vftable = (Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IGestureProvider>_vtbl *)CCrossSlideGestureProvider::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IGestureProvider>'};
  this->_hInteractionContext = 0LL;
  this->_previousCrossSlideState = CROSS_SLIDE_FLAGS_NONE;
  this->_lastXValue = 0.0;
  this->_lastYValue = 0.0;
  this->_fShortPhaseStartInitialized = 0;
  this->_ptShortPhaseStart = 0LL;
  this->_ptCrossSlideStart = 0LL;
  this->_fRailBreakEnabled = 0;
  this->_hRailBreakInteractionContext = 0LL;
  this->_ptRailBreakOrigin = 0LL;
  this->_fRailBreakCrossSlideActive = 0;
  this->_uLastProcessedFrameId = 0;
  this->_tbRailBreakOriginInitialized = TRIBIT_FALSE;
  this->_rgpTouchScrollViewers._parray = 0LL;
  this->_rgpTouchScrollViewers._celem = 0LL;
  this->_rgpTouchScrollViewers._parrayT = 0LL;
  this->_rgpTouchScrollViewers._celemCapacity = 0LL;
  this->_spDirectManipulationManager.ptr_ = 0LL;
  this->_pManipulationViewport = 0LL;
  this->_dwViewportEventCookie = 0;
  this->_htTrackedPointers._cItems = 0;
  this->_htTrackedPointers._rgBuckets = 0LL;
  *(_QWORD *)&this->_htTrackedPointers._cBuckets = 31LL;
  this->_ptAbsoluteFirstContactOrigin = 0LL;
  this->_fSetContactPending = 0;
  this->_rgCancelledPointers._parray = 0LL;
  this->_rgCancelledPointers._celem = 0LL;
  this->_rgCancelledPointers._parrayT = 0LL;
  this->_rgCancelledPointers._celemCapacity = 0LL;
  this->_pAttachedElement = 0LL;
  this->_fInitialMoveEventFired = 0;
  this->_rgClients._parray = 0LL;
  this->_rgClients._celem = 0LL;
  this->_rgClients._parrayT = 0LL;
  this->_rgClients._celemCapacity = 0LL;
  this->_uMaximumVelocity = -1;
  this->_fEnabled = 0;
  *(_QWORD *)&this->_determinentDirection = 0LL;
  *(_QWORD *)&this->_nSpeedBumpThreshold = 0LL;
  *(_QWORD *)&this->_nLongThreshold = 0LL;
  *(_QWORD *)&this->_rgVelocities[4] = 0LL;
  this->_fVelocityArrayFull = 0;
  *(_QWORD *)this->_rgVelocities = 0LL;
  *(_QWORD *)&this->_rgVelocities[2] = 0LL;
  this->_nLastPerfCount.QuadPart = 0LL;
  QueryPerformanceFrequency(&this->_nTicksPerSecond);
}
