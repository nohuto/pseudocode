/*
 * XREFs of ??_GCActivationStateSingleton@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x1800EE320
 * Callers:
 *     ??_ECActivationStateSingleton@DataModel@SystemSettings@@WCI@EAAPEAXI@Z @ 0x1800A1CC0 (--_ECActivationStateSingleton@DataModel@SystemSettings@@WCI@EAAPEAXI@Z.c)
 * Callees:
 *     ??1?$CGetValueAsyncSingletonHandler@V?$RuntimeClass@UIInspectable@@@WRL@Microsoft@@W4ActivationCompletionType@DataModel@SystemSettings@@@DataModel@SystemSettings@@UEAA@XZ @ 0x1800ED568 (--1-$CGetValueAsyncSingletonHandler@V-$RuntimeClass@UIInspectable@@@WRL@Microsoft@@W4ActivationC.c)
 *     ?Reset@?$SH@PEAGVSH_SSTRING@@@@QEAAXXZ @ 0x1800F38E0 (-Reset@-$SH@PEAGVSH_SSTRING@@@@QEAAXXZ.c)
 */

SystemSettings::DataModel::CActivationStateSingleton *__fastcall SystemSettings::DataModel::CActivationStateSingleton::`scalar deleting destructor'(
        SystemSettings::DataModel::CActivationStateSingleton *this,
        char a2)
{
  SH<unsigned short *,SH_SSTRING>::Reset((char *)this + 2000);
  SH<unsigned short *,SH_SSTRING>::Reset((char *)this + 1992);
  SystemSettings::DataModel::CGetValueAsyncSingletonHandler<Microsoft::WRL::RuntimeClass<IInspectable>,enum SystemSettings::DataModel::ActivationCompletionType>::~CGetValueAsyncSingletonHandler<Microsoft::WRL::RuntimeClass<IInspectable>,enum SystemSettings::DataModel::ActivationCompletionType>((__int64)this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
