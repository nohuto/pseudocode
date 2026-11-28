/*
 * XREFs of _lambda_62516c56a421ee5cc01bb5e1f0f0ad4a_::__lambda_62516c56a421ee5cc01bb5e1f0f0ad4a_ @ 0x1800979A4
 * Callers:
 *     _CVirtualDesktopNotifications::_QueueNotification_IApplicationView__::_1_::dtor$2 @ 0x180075FF8 (_CVirtualDesktopNotifications--_QueueNotification_IApplicationView__--_1_--dtor$2.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18001BC58 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 */

__int64 __fastcall lambda_62516c56a421ee5cc01bb5e1f0f0ad4a_::__lambda_62516c56a421ee5cc01bb5e1f0f0ad4a_(__int64 a1)
{
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)(a1 + 16));
  return Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)(a1 + 8));
}
