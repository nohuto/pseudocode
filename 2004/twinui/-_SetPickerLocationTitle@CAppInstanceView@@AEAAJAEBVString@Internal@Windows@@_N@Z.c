/*
 * XREFs of ?_SetPickerLocationTitle@CAppInstanceView@@AEAAJAEBVString@Internal@Windows@@_N@Z @ 0x1802EDA3C
 * Callers:
 *     ?OnHostedApplicationReady@CAppInstanceView@@UEAAXXZ @ 0x1802E8290 (-OnHostedApplicationReady@CAppInstanceView@@UEAAXXZ.c)
 *     ?SetTitle@CAppInstanceView@@UEAAJPEAUHSTRING__@@@Z @ 0x1802EA680 (-SetTitle@CAppInstanceView@@UEAAJPEAUHSTRING__@@@Z.c)
 * Callees:
 *     ?GetLpcwstr@String@Internal@Windows@@QEBAJPEAPEBG@Z @ 0x18000913C (-GetLpcwstr@String@Internal@Windows@@QEBAJPEAPEBG@Z.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180011594 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _guard_dispatch_icall_nop @ 0x1800C8490 (_guard_dispatch_icall_nop.c)
 *     ?_IsVisible@CAppInstanceView@@AEAA_NXZ @ 0x1802ECDC8 (-_IsVisible@CAppInstanceView@@AEAA_NXZ.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CAppInstanceView::_SetPickerLocationTitle(IUnknown **this, HSTRING *a2)
{
  int Lpcwstr; // ebx
  unsigned __int16 *v6[3]; // [rsp+20h] [rbp-18h] BYREF
  void *ppvOut; // [rsp+58h] [rbp+20h] BYREF

  v6[1] = (unsigned __int16 *)-2LL;
  Lpcwstr = 0;
  if ( CAppInstanceView::_IsVisible((CAppInstanceView *)this) )
  {
    Lpcwstr = Windows::Internal::String::GetLpcwstr(a2, (PCWSTR *)v6);
    if ( Lpcwstr >= 0 )
    {
      ppvOut = 0LL;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppvOut);
      Lpcwstr = IUnknown_QueryService(
                  this[4],
                  &IID_IPickerInternal,
                  &GUID_75498f52_dbd6_430b_9062_14ac08383aa9,
                  &ppvOut);
      if ( Lpcwstr >= 0 )
        Lpcwstr = (*(__int64 (__fastcall **)(void *, unsigned __int16 *))(*(_QWORD *)ppvOut + 56LL))(ppvOut, v6[0]);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppvOut);
    }
  }
  return (unsigned int)Lpcwstr;
}
