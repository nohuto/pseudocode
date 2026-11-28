/*
 * XREFs of ??_GEnumeratedMiracastDeviceInfo@AvailableMiracastDeviceEnumerator@@QEAAPEAXI@Z @ 0x18037E1B8
 * Callers:
 *     ?RemoveAll@?$CTSimpleArray@UEnumeratedMiracastDeviceInfo@AvailableMiracastDeviceEnumerator@@$0PPPPPPPO@V?$CTPolicyLocalMem@UEnumeratedMiracastDeviceInfo@AvailableMiracastDeviceEnumerator@@@@V?$CSimpleArrayStandardCompareHelper@UEnumeratedMiracastDeviceInfo@AvailableMiracastDeviceEnumerator@@@@V?$CSimpleArrayStandardMergeHelper@UEnumeratedMiracastDeviceInfo@AvailableMiracastDeviceEnumerator@@@@@@QEAAXXZ @ 0x18037F0D8 (-RemoveAll@-$CTSimpleArray@UEnumeratedMiracastDeviceInfo@AvailableMiracastDeviceEnumerator@@$0PP.c)
 *     ?RemoveAt@?$CTSimpleArray@UEnumeratedMiracastDeviceInfo@AvailableMiracastDeviceEnumerator@@$0PPPPPPPO@V?$CTPolicyLocalMem@UEnumeratedMiracastDeviceInfo@AvailableMiracastDeviceEnumerator@@@@V?$CSimpleArrayStandardCompareHelper@UEnumeratedMiracastDeviceInfo@AvailableMiracastDeviceEnumerator@@@@V?$CSimpleArrayStandardMergeHelper@UEnumeratedMiracastDeviceInfo@AvailableMiracastDeviceEnumerator@@@@@@QEAAJ_K@Z @ 0x1803809EC (-RemoveAt@-$CTSimpleArray@UEnumeratedMiracastDeviceInfo@AvailableMiracastDeviceEnumerator@@$0PPP.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180008AE8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Release@DeviceDisplayItem@@QEAAKXZ @ 0x180370FCC (-Release@DeviceDisplayItem@@QEAAKXZ.c)
 */

AvailableMiracastDeviceEnumerator::EnumeratedMiracastDeviceInfo *__fastcall AvailableMiracastDeviceEnumerator::EnumeratedMiracastDeviceInfo::`scalar deleting destructor'(
        AvailableMiracastDeviceEnumerator::EnumeratedMiracastDeviceInfo *this)
{
  DeviceDisplayItem *v2; // rcx

  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 1);
  v2 = *(DeviceDisplayItem **)this;
  if ( *(_QWORD *)this )
  {
    *(_QWORD *)this = 0LL;
    DeviceDisplayItem::Release(v2);
  }
  return this;
}
