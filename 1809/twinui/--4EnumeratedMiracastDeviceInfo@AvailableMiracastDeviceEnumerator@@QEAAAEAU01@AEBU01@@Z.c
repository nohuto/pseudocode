/*
 * XREFs of ??4EnumeratedMiracastDeviceInfo@AvailableMiracastDeviceEnumerator@@QEAAAEAU01@AEBU01@@Z @ 0x18037FCDC
 * Callers:
 *     ?HandlePairedMiracastDeviceRemoved@AvailableMiracastDeviceEnumerator@@AEAAXPEBG@Z @ 0x180380340 (-HandlePairedMiracastDeviceRemoved@AvailableMiracastDeviceEnumerator@@AEAAXPEBG@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180008AE8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ @ 0x18000C42C (-InternalAddRef@-$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?Release@DeviceDisplayItem@@QEAAKXZ @ 0x180370FCC (-Release@DeviceDisplayItem@@QEAAKXZ.c)
 */

__int64 __fastcall AvailableMiracastDeviceEnumerator::EnumeratedMiracastDeviceInfo::operator=(__int64 a1, __int64 a2)
{
  DeviceDisplayItem *v2; // rax
  DeviceDisplayItem *v4; // rcx
  __int64 v6; // rsi
  __int64 v8; // [rsp+30h] [rbp+8h] BYREF

  v2 = *(DeviceDisplayItem **)a2;
  v4 = *(DeviceDisplayItem **)a1;
  if ( v4 != *(DeviceDisplayItem **)a2 )
  {
    if ( v2 )
    {
      _InterlockedIncrement((volatile signed __int32 *)v2 + 1324);
      v4 = *(DeviceDisplayItem **)a1;
    }
    *(_QWORD *)a1 = v2;
    if ( v4 )
      DeviceDisplayItem::Release(v4);
  }
  v6 = *(_QWORD *)(a2 + 8);
  if ( *(_QWORD *)(a1 + 8) != v6 )
  {
    v8 = *(_QWORD *)(a2 + 8);
    Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef(&v8);
    v8 = *(_QWORD *)(a1 + 8);
    *(_QWORD *)(a1 + 8) = v6;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v8);
  }
  *(_BYTE *)(a1 + 16) = *(_BYTE *)(a2 + 16);
  *(_BYTE *)(a1 + 17) = *(_BYTE *)(a2 + 17);
  return a1;
}
