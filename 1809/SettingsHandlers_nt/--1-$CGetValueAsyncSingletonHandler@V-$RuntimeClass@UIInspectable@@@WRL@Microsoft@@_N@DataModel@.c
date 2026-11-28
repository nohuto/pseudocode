/*
 * XREFs of ??1?$CGetValueAsyncSingletonHandler@V?$RuntimeClass@UIInspectable@@@WRL@Microsoft@@_N@DataModel@SystemSettings@@UEAA@XZ @ 0x18011B260
 * Callers:
 *     _SystemSettings::PenSettings::EnumerateModernAppsSingleton::EnumerateModernAppsSingleton_::_1_::dtor$0 @ 0x1801C70F4 (_SystemSettings--PenSettings--EnumerateModernAppsSingleton--EnumerateModernAppsSingleton_--_1_--.c)
 * Callees:
 *     ??1?$CSingletonHelper@UMbnSimPinEventData@DataModel@SystemSettings@@@DataModel@SystemSettings@@UEAA@XZ @ 0x180014DC0 (--1-$CSingletonHelper@UMbnSimPinEventData@DataModel@SystemSettings@@@DataModel@SystemSettings@@U.c)
 */

__int64 __fastcall SystemSettings::DataModel::CGetValueAsyncSingletonHandler<Microsoft::WRL::RuntimeClass<IInspectable>,bool>::~CGetValueAsyncSingletonHandler<Microsoft::WRL::RuntimeClass<IInspectable>,bool>(
        __int64 a1)
{
  volatile int *v2; // rdx

  SystemSettings::DataModel::CSingletonHelper<SystemSettings::DataModel::MbnSimPinEventData>::~CSingletonHelper<SystemSettings::DataModel::MbnSimPinEventData>(a1 + 40);
  return Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,SystemSettings::DataModel::IPackageInfo>::~RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,SystemSettings::DataModel::IPackageInfo>(
           a1,
           v2);
}
