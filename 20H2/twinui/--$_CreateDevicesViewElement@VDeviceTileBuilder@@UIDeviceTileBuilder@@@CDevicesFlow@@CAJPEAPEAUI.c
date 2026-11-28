/*
 * XREFs of ??$_CreateDevicesViewElement@VDeviceTileBuilder@@UIDeviceTileBuilder@@@CDevicesFlow@@CAJPEAPEAUIUnknown@@@Z @ 0x180364448
 * Callers:
 *     ?_CreateUI@CDevicesFlow@@EEAAJPEAUHWND__@@PEAUIPopupWindow@@PEAUIDataTransferBroker@@PEAPEAVElement@DirectUI@@@Z @ 0x180366970 (-_CreateUI@CDevicesFlow@@EEAAJPEAUHWND__@@PEAUIPopupWindow@@PEAUIDataTransferBroker@@PEAPEAVElem.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180011814 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _guard_dispatch_icall_nop @ 0x1800CB930 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CDevicesFlow::_CreateDevicesViewElement<DeviceTileBuilder,IDeviceTileBuilder>(_QWORD *a1)
{
  HRESULT v2; // ebx
  LPVOID ppv; // [rsp+40h] [rbp+8h] BYREF

  *a1 = 0LL;
  ppv = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
  v2 = CoCreateInstance(
         &GUID_ed3af319_8b2b_455f_91a2_ac3b76111c43,
         0LL,
         1u,
         &GUID_a6941c77_b4c6_407b_a477_2389845a93c8,
         &ppv);
  if ( v2 >= 0 )
    v2 = (**(__int64 (__fastcall ***)(LPVOID, GUID *, _QWORD *))ppv)(
           ppv,
           &GUID_00000000_0000_0000_c000_000000000046,
           a1);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
  return (unsigned int)v2;
}
