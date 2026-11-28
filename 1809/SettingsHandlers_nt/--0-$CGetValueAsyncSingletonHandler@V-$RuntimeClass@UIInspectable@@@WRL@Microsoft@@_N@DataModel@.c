/*
 * XREFs of ??0?$CGetValueAsyncSingletonHandler@V?$RuntimeClass@UIInspectable@@@WRL@Microsoft@@_N@DataModel@SystemSettings@@QEAA@XZ @ 0x18011B010
 * Callers:
 *     ??$Make@VCInternetTimeNotificationSingleton@DataModel@SystemSettings@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCInternetTimeNotificationSingleton@DataModel@SystemSettings@@@12@XZ @ 0x18011AE28 (--$Make@VCInternetTimeNotificationSingleton@DataModel@SystemSettings@@$$V@Details@WRL@Microsoft@.c)
 *     ??0EnumerateModernAppsSingleton@PenSettings@SystemSettings@@QEAA@XZ @ 0x1801C7074 (--0EnumerateModernAppsSingleton@PenSettings@SystemSettings@@QEAA@XZ.c)
 * Callees:
 *     ??0?$CSingletonHelper@_N@DataModel@SystemSettings@@QEAA@XZ @ 0x180010998 (--0-$CSingletonHelper@_N@DataModel@SystemSettings@@QEAA@XZ.c)
 *     ??0?$CGetValueAsyncHelper@V?$RuntimeClass@UIInspectable@@@WRL@Microsoft@@@DataModel@SystemSettings@@QEAA@XZ @ 0x1800CFE94 (--0-$CGetValueAsyncHelper@V-$RuntimeClass@UIInspectable@@@WRL@Microsoft@@@DataModel@SystemSettin.c)
 */

_QWORD *__fastcall SystemSettings::DataModel::CGetValueAsyncSingletonHandler<Microsoft::WRL::RuntimeClass<IInspectable>,bool>::CGetValueAsyncSingletonHandler<Microsoft::WRL::RuntimeClass<IInspectable>,bool>(
        _QWORD *a1)
{
  SystemSettings::DataModel::CGetValueAsyncHelper<Microsoft::WRL::RuntimeClass<IInspectable>>::CGetValueAsyncHelper<Microsoft::WRL::RuntimeClass<IInspectable>>((__int64)a1);
  SystemSettings::DataModel::CSingletonHelper<bool>::CSingletonHelper<bool>((__int64)(a1 + 5));
  *a1 = &SystemSettings::DataModel::CGetValueAsyncSingletonHandler<Microsoft::WRL::RuntimeClass<IInspectable>,bool>::`vftable'{for `IInspectable'};
  a1[1] = &SystemSettings::DataModel::CActivationStateSingleton::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,IWeakReferenceSource>'};
  a1[5] = &SystemSettings::DataModel::CGetValueAsyncSingletonHandler<Microsoft::WRL::RuntimeClass<IInspectable>,bool>::`vftable';
  return a1;
}
