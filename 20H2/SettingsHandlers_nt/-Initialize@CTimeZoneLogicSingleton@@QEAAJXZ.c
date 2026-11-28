/*
 * XREFs of ?Initialize@CTimeZoneLogicSingleton@@QEAAJXZ @ 0x1800E6AC8
 * Callers:
 *     ?DoGetValueAsyncWork@CTimeZoneInfoSetting@DataModel@SystemSettings@@UEAAXXZ @ 0x1800E5750 (-DoGetValueAsyncWork@CTimeZoneInfoSetting@DataModel@SystemSettings@@UEAAXXZ.c)
 *     ?SetValue@CTimeZoneInfoSetting@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@@Z @ 0x1800E57D0 (-SetValue@CTimeZoneInfoSetting@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@@Z.c)
 * Callees:
 *     ?Register@?$CSingletonHelper@UWINDOWPROC_PARAMS@DataModel@SystemSettings@@@DataModel@SystemSettings@@QEAAXPEAVCCallback@123@@Z @ 0x180066F74 (-Register@-$CSingletonHelper@UWINDOWPROC_PARAMS@DataModel@SystemSettings@@@DataModel@SystemSetti.c)
 *     ?EnsureCapacity@?$CTSimpleArray@V?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@V?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardMergeHelper@V?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@@@@@QEAAJ_K@Z @ 0x1800A9090 (-EnsureCapacity@-$CTSimpleArray@V-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@$0PPPPPPPO@V-$CTP.c)
 *     ?InitTimeZoneGlobals@CTimeZoneLogicSingleton@@QEAAXXZ @ 0x1800E6B70 (-InitTimeZoneGlobals@CTimeZoneLogicSingleton@@QEAAXXZ.c)
 *     EnumTimeZones @ 0x1801E05FC (EnumTimeZones.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CTimeZoneLogicSingleton::Initialize(CTimeZoneLogicSingleton *this)
{
  int v1; // ebx
  CTimeZoneLogicSingleton *v2; // rcx

  v1 = 0;
  EnterCriticalSection(&stru_180399828);
  if ( !(_BYTE)word_180399820 )
  {
    CTimeZoneLogicSingleton::InitTimeZoneGlobals(v2);
    LOBYTE(word_180399820) = 1;
    v1 = CTSimpleArray<Microsoft::WRL::ComPtr<IExtensionListItem>,4294967294,CTPolicyCoTaskMem<Microsoft::WRL::ComPtr<IExtensionListItem>>,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<IExtensionListItem>>,CSimpleArrayStandardMergeHelper<Microsoft::WRL::ComPtr<IExtensionListItem>>>::EnsureCapacity(
           (__int64)&xmmword_180399800,
           0x64uLL);
    if ( v1 >= 0 )
      v1 = EnumTimeZones(CTimeZoneLogicSingleton::s_EnumCallBack, 0LL);
    SystemSettings::DataModel::CSingletonHelper<SystemSettings::DataModel::WINDOWPROC_PARAMS>::Register(
      (char *)&SystemSettings::DataModel::g_WorkerWindowSingletonSta,
      (__int64)&qword_1803996D8);
  }
  LeaveCriticalSection(&stru_180399828);
  return (unsigned int)v1;
}
