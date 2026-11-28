/*
 * XREFs of ??1CTimeZoneLogicSingleton@@UEAA@XZ @ 0x180014780
 * Callers:
 *     _dynamic_atexit_destructor_for__g_TimeZoneLogicSingleton__ @ 0x180087A30 (_dynamic_atexit_destructor_for__g_TimeZoneLogicSingleton__.c)
 *     ??_GCTimeZoneLogicSingleton@@UEAAPEAXI@Z @ 0x180105F10 (--_GCTimeZoneLogicSingleton@@UEAAPEAXI@Z.c)
 * Callees:
 *     ?RemoveAll@?$CTSimpleArray@V?$CAutoMemPtr@VCInputMethod@DataModel@SystemSettings@@@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@V?$CAutoMemPtr@VCInputMethod@DataModel@SystemSettings@@@@@@V?$CSimpleArrayStandardCompareHelper@V?$CAutoMemPtr@VCInputMethod@DataModel@SystemSettings@@@@@@V?$CSimpleArrayStandardMergeHelper@V?$CAutoMemPtr@VCInputMethod@DataModel@SystemSettings@@@@@@@@QEAAXXZ @ 0x180037670 (-RemoveAll@-$CTSimpleArray@V-$CAutoMemPtr@VCInputMethod@DataModel@SystemSettings@@@@$0PPPPPPPO@V.c)
 */

void __fastcall CTimeZoneLogicSingleton::~CTimeZoneLogicSingleton(CTimeZoneLogicSingleton *this)
{
  *(_QWORD *)this = &CTimeZoneLogicSingleton::`vftable'{for `SystemSettings::DataModel::CSingletonHelper<unsigned long>'};
  *((_QWORD *)this + 21) = &CTimeZoneLogicSingleton::`vftable'{for `SystemSettings::DataModel::CSingletonHelper<SystemSettings::DataModel::WINDOWPROC_PARAMS>::CCallback'};
  DeleteCriticalSection((LPCRITICAL_SECTION)((char *)this + 504));
  CTSimpleArray<CAutoMemPtr<SystemSettings::DataModel::CInputMethod>,4294967294,CTPolicyCoTaskMem<CAutoMemPtr<SystemSettings::DataModel::CInputMethod>>,CSimpleArrayStandardCompareHelper<CAutoMemPtr<SystemSettings::DataModel::CInputMethod>>,CSimpleArrayStandardMergeHelper<CAutoMemPtr<SystemSettings::DataModel::CInputMethod>>>::RemoveAll((char *)this + 464);
  SystemSettings::DataModel::CSingletonHelper<SystemSettings::DataModel::MbnSimPinEventData>::~CSingletonHelper<SystemSettings::DataModel::MbnSimPinEventData>((__int64)this);
}
