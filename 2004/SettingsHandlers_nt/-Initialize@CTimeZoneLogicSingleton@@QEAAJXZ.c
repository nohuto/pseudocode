/*
 * XREFs of ?Initialize@CTimeZoneLogicSingleton@@QEAAJXZ @ 0x1800E7258
 * Callers:
 *     ?DoGetValueAsyncWork@CTimeZoneInfoSetting@DataModel@SystemSettings@@UEAAXXZ @ 0x1800E5F10 (-DoGetValueAsyncWork@CTimeZoneInfoSetting@DataModel@SystemSettings@@UEAAXXZ.c)
 *     ?SetValue@CTimeZoneInfoSetting@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@@Z @ 0x1800E5F90 (-SetValue@CTimeZoneInfoSetting@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@@Z.c)
 * Callees:
 *     ?Register@?$CSingletonHelper@UWINDOWPROC_PARAMS@DataModel@SystemSettings@@@DataModel@SystemSettings@@QEAAXPEAVCCallback@123@@Z @ 0x180067414 (-Register@-$CSingletonHelper@UWINDOWPROC_PARAMS@DataModel@SystemSettings@@@DataModel@SystemSetti.c)
 *     ?EnsureCapacity@?$CTSimpleArray@V?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@V?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardMergeHelper@V?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@@@@@QEAAJ_K@Z @ 0x1800A9530 (-EnsureCapacity@-$CTSimpleArray@V-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@$0PPPPPPPO@V-$CTP.c)
 *     ?InitTimeZoneGlobals@CTimeZoneLogicSingleton@@QEAAXXZ @ 0x1800E7300 (-InitTimeZoneGlobals@CTimeZoneLogicSingleton@@QEAAXXZ.c)
 *     EnumTimeZones @ 0x1801DE4DC (EnumTimeZones.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CTimeZoneLogicSingleton::Initialize(CTimeZoneLogicSingleton *this)
{
  int v1; // ebx
  CTimeZoneLogicSingleton *v2; // rcx

  v1 = 0;
  EnterCriticalSection(&stru_1803946F8);
  if ( !(_BYTE)word_1803946F0 )
  {
    CTimeZoneLogicSingleton::InitTimeZoneGlobals(v2);
    LOBYTE(word_1803946F0) = 1;
    v1 = CTSimpleArray<Microsoft::WRL::ComPtr<IExtensionListItem>,4294967294,CTPolicyCoTaskMem<Microsoft::WRL::ComPtr<IExtensionListItem>>,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<IExtensionListItem>>,CSimpleArrayStandardMergeHelper<Microsoft::WRL::ComPtr<IExtensionListItem>>>::EnsureCapacity(
           (__int64)&xmmword_1803946D0,
           0x64uLL);
    if ( v1 >= 0 )
      v1 = EnumTimeZones(CTimeZoneLogicSingleton::s_EnumCallBack, 0LL);
    SystemSettings::DataModel::CSingletonHelper<SystemSettings::DataModel::WINDOWPROC_PARAMS>::Register(
      (char *)&SystemSettings::DataModel::g_WorkerWindowSingletonSta,
      (__int64)&qword_1803945A8);
  }
  LeaveCriticalSection(&stru_1803946F8);
  return (unsigned int)v1;
}
