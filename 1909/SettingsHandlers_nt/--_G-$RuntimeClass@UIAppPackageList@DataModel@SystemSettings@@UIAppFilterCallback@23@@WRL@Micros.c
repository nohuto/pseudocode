/*
 * XREFs of ??_G?$RuntimeClass@UIAppPackageList@DataModel@SystemSettings@@UIAppFilterCallback@23@@WRL@Microsoft@@UEAAPEAXI@Z @ 0x18008FAA0
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$RuntimeClassImpl@U?$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@U?$IVector@PEAUIPackageInfo@DataModel@SystemSettings@@@Collections@Foundation@Windows@@U?$IIterable@PEAUIPackageInfo@DataModel@SystemSettings@@@567@@Details@WRL@Microsoft@@UEAA@XZ @ 0x18008F730 (--1-$RuntimeClassImpl@U-$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@U-$IVector@PEAUIPackageI.c)
 */

void *__fastcall Microsoft::WRL::RuntimeClass<SystemSettings::DataModel::IAppPackageList,SystemSettings::DataModel::IAppFilterCallback>::`scalar deleting destructor'(
        void *a1,
        char a2)
{
  Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,Windows::Foundation::Collections::IVector<SystemSettings::DataModel::IPackageInfo *>,Windows::Foundation::Collections::IIterable<SystemSettings::DataModel::IPackageInfo *>>::~RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,Windows::Foundation::Collections::IVector<SystemSettings::DataModel::IPackageInfo *>,Windows::Foundation::Collections::IIterable<SystemSettings::DataModel::IPackageInfo *>>((__int64)a1);
  if ( (a2 & 1) != 0 )
    operator delete(a1);
  return a1;
}
