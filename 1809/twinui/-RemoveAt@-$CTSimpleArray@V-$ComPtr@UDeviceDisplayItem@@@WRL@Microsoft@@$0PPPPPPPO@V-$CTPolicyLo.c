/*
 * XREFs of ?RemoveAt@?$CTSimpleArray@V?$ComPtr@UDeviceDisplayItem@@@WRL@Microsoft@@$0PPPPPPPO@V?$CTPolicyLocalMem@V?$ComPtr@UDeviceDisplayItem@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UDeviceDisplayItem@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardMergeHelper@V?$ComPtr@UDeviceDisplayItem@@@WRL@Microsoft@@@@@@QEAAJ_K@Z @ 0x18037F140
 * Callers:
 *     ?RemoveAvailableMiracastDeviceUnderLock@ProjectCharmSession@@AEAAXPEBG@Z @ 0x18037F1B0 (-RemoveAvailableMiracastDeviceUnderLock@ProjectCharmSession@@AEAAXPEBG@Z.c)
 * Callees:
 *     memmove_0 @ 0x18009EA33 (memmove_0.c)
 *     ??_G?$ComPtr@UDeviceDisplayItem@@@WRL@Microsoft@@QEAAPEAXI@Z @ 0x18036FDB0 (--_G-$ComPtr@UDeviceDisplayItem@@@WRL@Microsoft@@QEAAPEAXI@Z.c)
 */

__int64 __fastcall CTSimpleArray<Microsoft::WRL::ComPtr<DeviceDisplayItem>,4294967294,CTPolicyLocalMem<Microsoft::WRL::ComPtr<DeviceDisplayItem>>,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<DeviceDisplayItem>>,CSimpleArrayStandardMergeHelper<Microsoft::WRL::ComPtr<DeviceDisplayItem>>>::RemoveAt(
        _QWORD *a1,
        unsigned __int64 a2)
{
  __int64 v5; // rdx

  if ( a2 >= a1[1] )
    return 2147650721LL;
  Microsoft::WRL::ComPtr<DeviceDisplayItem>::`scalar deleting destructor'((DeviceDisplayItem **)(*a1 + 8 * a2));
  v5 = a1[1];
  if ( a2 != v5 - 1 )
  {
    memmove_0((void *)(*a1 + 8 * a2), (const void *)(*a1 + 8 * a2 + 8), 8 * (v5 - a2) - 8);
    v5 = a1[1];
  }
  a1[1] = v5 - 1;
  return 0LL;
}
