/*
 * XREFs of ?Release@?$ActivationFactory@UIAlarmApplicationManagerStatics@Background@ApplicationModel@Windows@@VNil@Details@WRL@Microsoft@@V5678@$0A@@WRL@Microsoft@@UEAAKXZ @ 0x1801442B0
 * Callers:
 *     ?Release@?$ActivationFactory@UIAppointmentManagerStatics@Appointments@ApplicationModel@Windows@@VNil@Details@WRL@Microsoft@@V5678@$0A@@WRL@Microsoft@@W7EAAKXZ @ 0x1800CA810 (-Release@-$ActivationFactory@UIAppointmentManagerStatics@Appointments@ApplicationModel@Windows@@.c)
 *     ??$CreateActivationFactory@VCBrokeredAppointmentsManager@@@Details@WRL@Microsoft@@YAJPEAIPEBUCreatorMap@012@AEBU_GUID@@PEAPEAUIUnknown@@@Z @ 0x18013CB30 (--$CreateActivationFactory@VCBrokeredAppointmentsManager@@@Details@WRL@Microsoft@@YAJPEAIPEBUCre.c)
 *     ?Release@CBrokeredAppointmentsManager@@UEAAKXZ @ 0x180144740 (-Release@CBrokeredAppointmentsManager@@UEAAKXZ.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall Microsoft::WRL::ActivationFactory<Windows::ApplicationModel::Background::IAlarmApplicationManagerStatics,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,0>::Release(
        Microsoft::WRL::ActivationFactory<Windows::ApplicationModel::Background::IBackgroundExecutionManagerStatics,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,0> *this)
{
  signed __int32 v1; // ebx
  unsigned int v2; // edi
  unsigned __int32 v3; // ebx
  void (*DecrementObjectCount)(void); // rax

  v1 = _InterlockedExchangeAdd(&this->refcount_, 0xFFFFFFFF);
  v2 = this->flags_ & 4;
  v3 = v1 - 1;
  if ( v3 )
  {
    if ( !v2 && v3 == 1 )
    {
      DecrementObjectCount = (void (*)(void))Microsoft::WRL::Details::ModuleBase::module_->DecrementObjectCount;
      goto LABEL_8;
    }
  }
  else
  {
    ((void (__fastcall *)(Microsoft::WRL::ActivationFactory<Windows::ApplicationModel::Background::IBackgroundExecutionManagerStatics,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,0> *, __int64))this->~RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<13>,0,1,0,IActivationFactory,Windows::ApplicationModel::Background::IBackgroundExecutionManagerStatics,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>)(
      this,
      1LL);
    if ( v2 && Microsoft::WRL::Details::ModuleBase::module_ )
    {
      DecrementObjectCount = (void (*)(void))Microsoft::WRL::Details::ModuleBase::module_->DecrementObjectCount;
LABEL_8:
      DecrementObjectCount();
    }
  }
  return v3;
}
