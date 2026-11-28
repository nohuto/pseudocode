/*
 * XREFs of ?Initialize@CActivatedEventArgsBase@@UEAAJ_KPEAUHSTRING__@@W4ApplicationExecutionState@Activation@ApplicationModel@Windows@@EE@Z @ 0x180422190
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     MicrosoftTelemetryAssertTriggeredNoArgs @ 0x1803FDF14 (MicrosoftTelemetryAssertTriggeredNoArgs.c)
 */

__int64 __fastcall CActivatedEventArgsBase::Initialize(
        CActivatedEventArgsBase *this,
        Windows::ApplicationModel::Activation::ISplashScreen *userContext,
        HSTRING__ *hstrContractId,
        unsigned int previousExecutionState,
        unsigned __int8 isPrelaunchActivation,
        unsigned __int8 isForegroundActivation)
{
  int v7; // edi

  if ( BYTE5(this->_activationValueSetReference.ptr_) )
  {
    v7 = -2147418113;
    MicrosoftTelemetryAssertTriggeredNoArgs(
      (__int64)this,
      (unsigned int)userContext,
      (const char *)hstrContractId,
      previousExecutionState);
    RoOriginateError(2147549183LL, 0LL);
  }
  else
  {
    BYTE6(this->_activationValueSetReference.ptr_) = isForegroundActivation;
    BYTE4(this->_activationValueSetReference.ptr_) = isPrelaunchActivation;
    this->_splashScreen.ptr_ = userContext;
    HIDWORD(this->marshaller_.ptr_) = previousExecutionState;
    v7 = (*(__int64 (__fastcall **)(unsigned __int8 *, HSTRING__ *, Microsoft::WRL::ComPtr<IMarshal> *))(*(_QWORD *)&this[-1]._isHolographic + 80LL))(
           &this[-1]._isHolographic,
           hstrContractId,
           &this->marshaller_);
    if ( v7 >= 0 )
      BYTE5(this->_activationValueSetReference.ptr_) = 1;
  }
  return (unsigned int)v7;
}
