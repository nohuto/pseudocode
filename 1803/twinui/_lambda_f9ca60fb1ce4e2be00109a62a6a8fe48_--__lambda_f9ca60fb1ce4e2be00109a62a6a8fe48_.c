/*
 * XREFs of _lambda_f9ca60fb1ce4e2be00109a62a6a8fe48_::__lambda_f9ca60fb1ce4e2be00109a62a6a8fe48_ @ 0x1800967A0
 * Callers:
 *     _CShellExperienceDispatcher::_NotifyListener_::_1_::dtor$6 @ 0x180075A58 (_CShellExperienceDispatcher--_NotifyListener_--_1_--dtor$6.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18001BC58 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x180023C64 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 */

__int64 __fastcall lambda_f9ca60fb1ce4e2be00109a62a6a8fe48_::__lambda_f9ca60fb1ce4e2be00109a62a6a8fe48_(__int64 *a1)
{
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(a1 + 2);
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(a1 + 1);
  return Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(a1);
}
