/*
 * XREFs of ??0COptionalFeaturesStateSingleton@DataModel@SystemSettings@@QEAA@XZ @ 0x1801A535C
 * Callers:
 *     ??$Make@VCOptionalFeaturesStateSingleton@DataModel@SystemSettings@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCOptionalFeaturesStateSingleton@DataModel@SystemSettings@@@12@XZ @ 0x1801A451C (--$Make@VCOptionalFeaturesStateSingleton@DataModel@SystemSettings@@$$V@Details@WRL@Microsoft@@YA.c)
 * Callees:
 *     ??0?$CGetValueAsyncSingletonHandler@V?$RuntimeClass@UIInspectable@@@WRL@Microsoft@@W4ActivationCompletionType@DataModel@SystemSettings@@@DataModel@SystemSettings@@QEAA@XZ @ 0x1800ECD24 (--0-$CGetValueAsyncSingletonHandler@V-$RuntimeClass@UIInspectable@@@WRL@Microsoft@@W4ActivationC.c)
 */

SystemSettings::DataModel::COptionalFeaturesStateSingleton *__fastcall SystemSettings::DataModel::COptionalFeaturesStateSingleton::COptionalFeaturesStateSingleton(
        SystemSettings::DataModel::COptionalFeaturesStateSingleton *this)
{
  SystemSettings::DataModel::CGetValueAsyncSingletonHandler<Microsoft::WRL::RuntimeClass<IInspectable>,enum SystemSettings::DataModel::ActivationCompletionType>::CGetValueAsyncSingletonHandler<Microsoft::WRL::RuntimeClass<IInspectable>,enum SystemSettings::DataModel::ActivationCompletionType>((__int64)this);
  *(_QWORD *)this = &SystemSettings::DataModel::COptionalFeaturesStateSingleton::`vftable'{for `IInspectable'};
  *((_QWORD *)this + 1) = &SystemSettings::DataModel::CActivationStateSingleton::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,IWeakReferenceSource>'};
  *((_QWORD *)this + 5) = &SystemSettings::DataModel::COptionalFeaturesStateSingleton::`vftable';
  *((_QWORD *)this + 26) = 0LL;
  *((_QWORD *)this + 27) = 0LL;
  *((_QWORD *)this + 28) = 0LL;
  *((_QWORD *)this + 29) = 0LL;
  *((_DWORD *)this + 60) = 1;
  *((_QWORD *)this + 31) = 0LL;
  return this;
}
