/*
 * XREFs of ?IUnknown_GetParentWindow@@YAJPEAUIUnknown@@PEAPEAUHWND__@@@Z @ 0x180250F58
 * Callers:
 *     ?SetSite@CImmersiveOpenWithUI@@UEAAJPEAUIUnknown@@@Z @ 0x180253110 (-SetSite@CImmersiveOpenWithUI@@UEAAJPEAUIUnknown@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180008AE8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Attach@?$ComPtr@VCTargetViewSizePreference@@@WRL@Microsoft@@QEAAXPEAVCTargetViewSizePreference@@@Z @ 0x18001AAB8 (-Attach@-$ComPtr@VCTargetViewSizePreference@@@WRL@Microsoft@@QEAAXPEAVCTargetViewSizePreference@.c)
 */

__int64 __fastcall IUnknown_GetParentWindow(struct IUnknown *a1, HWND *a2)
{
  HRESULT Window; // ebx
  void *ppv; // [rsp+30h] [rbp+8h] BYREF
  __int64 v6; // [rsp+40h] [rbp+18h] BYREF

  ppv = a1;
  v6 = 0LL;
  do
  {
    Window = IUnknown_GetWindow(a1, a2);
    if ( Window < 0 && IUnknown_GetSite((IUnknown *)ppv, &GUID_00000000_0000_0000_c000_000000000046, &ppv) >= 0 )
      Microsoft::WRL::ComPtr<CTargetViewSizePreference>::Attach(&v6, (__int64)ppv);
    a1 = (struct IUnknown *)ppv;
  }
  while ( ppv && Window < 0 );
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v6);
  return (unsigned int)Window;
}
