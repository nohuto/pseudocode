/*
 * XREFs of ??0?$CGetValueAsyncSingletonHandler@V?$RuntimeClass@UIInspectable@@@WRL@Microsoft@@W4ActivationCompletionType@DataModel@SystemSettings@@@DataModel@SystemSettings@@QEAA@XZ @ 0x1800CFECC
 * Callers:
 *     ??0CActivationStateSingleton@DataModel@SystemSettings@@QEAA@XZ @ 0x1800D0508 (--0CActivationStateSingleton@DataModel@SystemSettings@@QEAA@XZ.c)
 *     ??0COptionalFeaturesStateSingleton@DataModel@SystemSettings@@QEAA@XZ @ 0x1801D01CC (--0COptionalFeaturesStateSingleton@DataModel@SystemSettings@@QEAA@XZ.c)
 * Callees:
 *     ??0?$CGetValueAsyncHelper@V?$RuntimeClass@UIInspectable@@@WRL@Microsoft@@@DataModel@SystemSettings@@QEAA@XZ @ 0x1800CFE94 (--0-$CGetValueAsyncHelper@V-$RuntimeClass@UIInspectable@@@WRL@Microsoft@@@DataModel@SystemSettin.c)
 */

__int64 __fastcall SystemSettings::DataModel::CGetValueAsyncSingletonHandler<Microsoft::WRL::RuntimeClass<IInspectable>,enum SystemSettings::DataModel::ActivationCompletionType>::CGetValueAsyncSingletonHandler<Microsoft::WRL::RuntimeClass<IInspectable>,enum SystemSettings::DataModel::ActivationCompletionType>(
        __int64 a1)
{
  SystemSettings::DataModel::CGetValueAsyncHelper<Microsoft::WRL::RuntimeClass<IInspectable>>::CGetValueAsyncHelper<Microsoft::WRL::RuntimeClass<IInspectable>>(a1);
  *(_DWORD *)(a1 + 48) = 0;
  *(_QWORD *)(a1 + 40) = &SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::DataModel::ActivationCompletionType>::`vftable';
  *(_QWORD *)(a1 + 56) = 0LL;
  *(_WORD *)(a1 + 80) = 0;
  *(_BYTE *)(a1 + 82) = 0;
  InitializeCriticalSectionEx((LPCRITICAL_SECTION)(a1 + 88), 0, 0);
  *(_DWORD *)(a1 + 128) = 0;
  InitializeCriticalSectionEx((LPCRITICAL_SECTION)(a1 + 136), 0, 0);
  *(_QWORD *)(a1 + 176) = 0LL;
  *(_BYTE *)(a1 + 184) = 0;
  *(_QWORD *)(a1 + 192) = 0LL;
  *(_DWORD *)(a1 + 200) = -2147418113;
  *(_QWORD *)(a1 + 72) = a1 + 64;
  *(_QWORD *)(a1 + 64) = a1 + 64;
  *(_QWORD *)a1 = &SystemSettings::DataModel::CGetValueAsyncSingletonHandler<Microsoft::WRL::RuntimeClass<IInspectable>,SystemSettings::DataModel::_OptionalFeaturesNotificationItem>::`vftable'{for `IInspectable'};
  *(_QWORD *)(a1 + 8) = &SystemSettings::DataModel::CActivationStateSingleton::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,IWeakReferenceSource>'};
  *(_QWORD *)(a1 + 40) = &SystemSettings::DataModel::CGetValueAsyncSingletonHandler<Microsoft::WRL::RuntimeClass<IInspectable>,enum SystemSettings::DataModel::ActivationCompletionType>::`vftable';
  return a1;
}
