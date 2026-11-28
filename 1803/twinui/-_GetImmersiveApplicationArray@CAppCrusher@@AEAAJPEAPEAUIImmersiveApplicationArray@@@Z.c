/*
 * XREFs of ?_GetImmersiveApplicationArray@CAppCrusher@@AEAAJPEAPEAUIImmersiveApplicationArray@@@Z @ 0x1800B4FD8
 * Callers:
 *     ?CloseAllApps@CAppCrusher@@UEAAJXZ @ 0x1800B3800 (-CloseAllApps@CAppCrusher@@UEAAJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18001BC58 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _guard_dispatch_icall_nop @ 0x180065F90 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CAppCrusher::_GetImmersiveApplicationArray(IUnknown **this, struct IImmersiveApplicationArray **a2)
{
  HRESULT v4; // ebx
  void *ppvOut; // [rsp+30h] [rbp+8h] BYREF

  *a2 = 0LL;
  ppvOut = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppvOut);
  v4 = IUnknown_QueryService(
         this[4],
         (const GUID *const)&SID_ImmersiveApplicationArrayService,
         &GUID_a3c23ab7_6be2_4778_8eb0_1adb7977f76a,
         &ppvOut);
  if ( v4 >= 0 )
    v4 = (*(__int64 (__fastcall **)(void *, struct IImmersiveApplicationArray **))(*(_QWORD *)ppvOut + 24LL))(
           ppvOut,
           a2);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppvOut);
  return (unsigned int)v4;
}
