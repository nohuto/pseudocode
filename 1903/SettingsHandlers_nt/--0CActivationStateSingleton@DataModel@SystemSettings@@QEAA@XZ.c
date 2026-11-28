/*
 * XREFs of ??0CActivationStateSingleton@DataModel@SystemSettings@@QEAA@XZ @ 0x1800EC990
 * Callers:
 *     ??$Make@VCActivationStateSingleton@DataModel@SystemSettings@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCActivationStateSingleton@DataModel@SystemSettings@@@12@XZ @ 0x1800EB538 (--$Make@VCActivationStateSingleton@DataModel@SystemSettings@@$$V@Details@WRL@Microsoft@@YA-AV-$C.c)
 * Callees:
 *     memset_0 @ 0x18001D917 (memset_0.c)
 *     ??0?$CGetValueAsyncSingletonHandler@V?$RuntimeClass@UIInspectable@@@WRL@Microsoft@@W4ActivationCompletionType@DataModel@SystemSettings@@@DataModel@SystemSettings@@QEAA@XZ @ 0x1800EC354 (--0-$CGetValueAsyncSingletonHandler@V-$RuntimeClass@UIInspectable@@@WRL@Microsoft@@W4ActivationC.c)
 */

SystemSettings::DataModel::CActivationStateSingleton *__fastcall SystemSettings::DataModel::CActivationStateSingleton::CActivationStateSingleton(
        SystemSettings::DataModel::CActivationStateSingleton *this)
{
  SystemSettings::DataModel::CGetValueAsyncSingletonHandler<Microsoft::WRL::RuntimeClass<IInspectable>,enum SystemSettings::DataModel::ActivationCompletionType>::CGetValueAsyncSingletonHandler<Microsoft::WRL::RuntimeClass<IInspectable>,enum SystemSettings::DataModel::ActivationCompletionType>((__int64)this);
  *(_QWORD *)this = &SystemSettings::DataModel::CActivationStateSingleton::`vftable'{for `IInspectable'};
  *((_QWORD *)this + 1) = &SystemSettings::DataModel::CActivationStateSingleton::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,IWeakReferenceSource>'};
  *((_QWORD *)this + 5) = &SystemSettings::DataModel::CActivationStateSingleton::`vftable';
  memset_0((char *)this + 216, 0, 0x648uLL);
  *((_QWORD *)this + 237) = 0LL;
  *((_QWORD *)this + 238) = 0LL;
  *((_QWORD *)this + 239) = 0LL;
  *((_QWORD *)this + 240) = 0LL;
  *((_QWORD *)this + 241) = 0LL;
  *((_DWORD *)this + 485) = 0;
  *((_WORD *)this + 984) = 0;
  *((_QWORD *)this + 249) = 0LL;
  *((_QWORD *)this + 250) = 0LL;
  *(_QWORD *)((char *)this + 2012) = 0LL;
  return this;
}
