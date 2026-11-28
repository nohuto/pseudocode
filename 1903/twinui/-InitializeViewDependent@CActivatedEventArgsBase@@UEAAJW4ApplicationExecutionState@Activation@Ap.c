/*
 * XREFs of ?InitializeViewDependent@CActivatedEventArgsBase@@UEAAJW4ApplicationExecutionState@Activation@ApplicationModel@Windows@@HPEAUISplashScreen@345@E@Z @ 0x180422210
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ @ 0x180008F10 (-InternalAddRef@-$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ??1CAutoSRWExclusiveLock@@QEAA@XZ @ 0x18003E248 (--1CAutoSRWExclusiveLock@@QEAA@XZ.c)
 *     ?lock_exclusive@srwlock@wil@@QEAA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@2@XZ @ 0x18007E874 (-lock_exclusive@srwlock@wil@@QEAA-AV-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAU_RTL.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     MicrosoftTelemetryAssertTriggeredNoArgs @ 0x1803FDF14 (MicrosoftTelemetryAssertTriggeredNoArgs.c)
 */

__int64 __fastcall CActivatedEventArgsBase::InitializeViewDependent(
        CActivatedEventArgsBase *this,
        Windows::ApplicationModel::Activation::ApplicationExecutionState updatedPreviousExecutionState,
        int currentlyShownApplicationViewId,
        CRefCountedObject<CAutoHandle<HBITMAP__ *> > *splashScreen,
        unsigned __int8 isHolographic)
{
  unsigned int v9; // edx
  __int64 v10; // rcx
  const char *v11; // r8
  unsigned int v12; // r9d
  bool v13; // zf
  Microsoft::WRL::ComPtr<CRefCountedObject<CAutoHandle<HBITMAP__ *> > > v15; // [rsp+40h] [rbp+8h] BYREF
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (__cdecl*)(_RTL_SRWLOCK *),&ReleaseSRWLockExclusive,wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t> > > exclusiveLock; // [rsp+58h] [rbp+20h] BYREF

  wil::srwlock::lock_exclusive((wil::srwlock *)&this->_userContext, &exclusiveLock);
  if ( splashScreen )
  {
    if ( *(CRefCountedObject<CAutoHandle<HBITMAP__ *> > **)&this->_kind != splashScreen )
    {
      v15.ptr_ = splashScreen;
      Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef(&v15);
      v10 = *(_QWORD *)&this->_kind;
      *(_QWORD *)&this->_kind = splashScreen;
      if ( v10 )
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v10 + 16LL))(v10);
    }
  }
  v13 = LODWORD(this->_activationValueSetReference.ptr_) == 0;
  LOBYTE(this->_currentlyShownViewId) = isHolographic;
  HIDWORD(this->marshaller_.ptr_) = updatedPreviousExecutionState;
  if ( v13 )
    LODWORD(this->_activationValueSetReference.ptr_) = currentlyShownApplicationViewId;
  else
    MicrosoftTelemetryAssertTriggeredNoArgs(v10, v9, v11, v12);
  CAutoSRWExclusiveLock::~CAutoSRWExclusiveLock((CAutoSRWExclusiveLock *)&exclusiveLock);
  return 0LL;
}
