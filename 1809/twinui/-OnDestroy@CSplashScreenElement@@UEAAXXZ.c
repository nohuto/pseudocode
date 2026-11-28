/*
 * XREFs of ?OnDestroy@CSplashScreenElement@@UEAAXXZ @ 0x1803C2750
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180008AE8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 */

void __fastcall CSplashScreenElement::OnDestroy(CSplashScreenElement *this)
{
  __int64 *v2; // rcx

  v2 = (__int64 *)((char *)this + 200);
  if ( *v2 )
  {
    *(_QWORD *)(*v2 + 64) = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v2);
  }
  DirectUI::Element::OnDestroy(this);
}
