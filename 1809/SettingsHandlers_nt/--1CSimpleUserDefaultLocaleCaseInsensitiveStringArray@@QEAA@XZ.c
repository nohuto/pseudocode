/*
 * XREFs of ??1CSimpleUserDefaultLocaleCaseInsensitiveStringArray@@QEAA@XZ @ 0x1800E2560
 * Callers:
 *     _SystemSettings::DataModel::CDirectAccessSiteOverrideSetting::GetPossibleValues_::_1_::dtor$0 @ 0x1800E2B22 (_SystemSettings--DataModel--CDirectAccessSiteOverrideSetting--GetPossibleValues_--_1_--dtor$0.c)
 *     _SystemSettings::DataModel::CDirectAccessSiteOverrideSetting::SetValue_::_1_::dtor$1 @ 0x1800E2F26 (_SystemSettings--DataModel--CDirectAccessSiteOverrideSetting--SetValue_--_1_--dtor$1.c)
 *     ??_ECDirectAccessListener@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x1800EEC30 (--_ECDirectAccessListener@DataModel@SystemSettings@@UEAAPEAXI@Z.c)
 *     _SystemSettings::DataModel::CDirectAccessListener::GetMultisiteData_::_1_::dtor$0 @ 0x1800EEFDE (_SystemSettings--DataModel--CDirectAccessListener--GetMultisiteData_--_1_--dtor$0.c)
 * Callees:
 *     ?RemoveAndReleaseAll@?$CSimplePointerArray@GV?$CTPolicyCoTaskMem@G@@VCSimpleArrayUserDefaultLocaleCaseInsensitiveCompareHelper@@@@QEAAXXZ @ 0x1800E2CFC (-RemoveAndReleaseAll@-$CSimplePointerArray@GV-$CTPolicyCoTaskMem@G@@VCSimpleArrayUserDefaultLoca.c)
 */

void __fastcall CSimpleUserDefaultLocaleCaseInsensitiveStringArray::~CSimpleUserDefaultLocaleCaseInsensitiveStringArray(
        CSimpleUserDefaultLocaleCaseInsensitiveStringArray *this)
{
  CSimplePointerArray<unsigned short,CTPolicyCoTaskMem<unsigned short>,CSimpleArrayUserDefaultLocaleCaseInsensitiveCompareHelper>::RemoveAndReleaseAll(this);
  CCoSimpleArray<SystemSettings::DataModel::CSingletonHelper<SystemSettings::DataModel::MbnSimPinEventData>::CCallback *,4294967294,CSimpleArrayStandardCompareHelper<SystemSettings::DataModel::CSingletonHelper<SystemSettings::DataModel::MbnSimPinEventData>::CCallback *>>::~CCoSimpleArray<SystemSettings::DataModel::CSingletonHelper<SystemSettings::DataModel::MbnSimPinEventData>::CCallback *,4294967294,CSimpleArrayStandardCompareHelper<SystemSettings::DataModel::CSingletonHelper<SystemSettings::DataModel::MbnSimPinEventData>::CCallback *>>((__int64)this);
}
