/*
 * XREFs of ?Shutdown@AvailableMiracastDeviceEnumerator@@UEAAXXZ @ 0x18036DA30
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180011594 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _guard_dispatch_icall_nop @ 0x1800C8490 (_guard_dispatch_icall_nop.c)
 *     WPP_SF_ @ 0x180150F1C (WPP_SF_.c)
 *     ?RemoveAll@?$CTSimpleArray@UEnumeratedMiracastDeviceInfo@AvailableMiracastDeviceEnumerator@@$0PPPPPPPO@V?$CTPolicyLocalMem@UEnumeratedMiracastDeviceInfo@AvailableMiracastDeviceEnumerator@@@@V?$CSimpleArrayStandardCompareHelper@UEnumeratedMiracastDeviceInfo@AvailableMiracastDeviceEnumerator@@@@V?$CSimpleArrayStandardMergeHelper@UEnumeratedMiracastDeviceInfo@AvailableMiracastDeviceEnumerator@@@@@@QEAAXXZ @ 0x18036BF08 (-RemoveAll@-$CTSimpleArray@UEnumeratedMiracastDeviceInfo@AvailableMiracastDeviceEnumerator@@$0PP.c)
 */

void __fastcall AvailableMiracastDeviceEnumerator::Shutdown(AvailableMiracastDeviceEnumerator *this)
{
  __int64 v2; // rcx
  unsigned __int64 v3; // rsi
  __int64 v4; // rdi
  __int64 v5; // rcx

  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 1) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 105) >= 4u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 12), 0xBu, (__int64)&WPP_b4ae2407b68c30b423e169615208129f_Traceguids);
  }
  v2 = *((_QWORD *)this + 14);
  if ( v2 )
  {
    if ( *((_BYTE *)this + 128) )
    {
      (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v2 + 48LL))(v2, *((unsigned int *)this + 31));
      v2 = *((_QWORD *)this + 14);
      *((_BYTE *)this + 128) = 0;
    }
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 64LL))(v2);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 14);
    if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 105) >= 4u )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 12), 0xCu, (__int64)&WPP_b4ae2407b68c30b423e169615208129f_Traceguids);
    }
  }
  v3 = 0LL;
  if ( *((_QWORD *)this + 18) )
  {
    v4 = 0LL;
    do
    {
      v5 = *(_QWORD *)(v4 + *((_QWORD *)this + 17) + 8);
      if ( v5 )
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 24LL))(v5);
      ++v3;
      v4 += 24LL;
    }
    while ( v3 < *((_QWORD *)this + 18) );
  }
  CTSimpleArray<AvailableMiracastDeviceEnumerator::EnumeratedMiracastDeviceInfo,4294967294,CTPolicyLocalMem<AvailableMiracastDeviceEnumerator::EnumeratedMiracastDeviceInfo>,CSimpleArrayStandardCompareHelper<AvailableMiracastDeviceEnumerator::EnumeratedMiracastDeviceInfo>,CSimpleArrayStandardMergeHelper<AvailableMiracastDeviceEnumerator::EnumeratedMiracastDeviceInfo>>::RemoveAll((__int64)this + 136);
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 1) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 105) >= 4u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 12), 0xDu, (__int64)&WPP_b4ae2407b68c30b423e169615208129f_Traceguids);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 13);
}
