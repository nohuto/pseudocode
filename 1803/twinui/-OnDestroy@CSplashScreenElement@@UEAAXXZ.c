/*
 * XREFs of ?OnDestroy@CSplashScreenElement@@UEAAXXZ @ 0x18035DAE0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18001BC58 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 */

void __fastcall CSplashScreenElement::OnDestroy(CSplashScreenElement *this)
{
  __int64 *v2; // rcx

  v2 = (__int64 *)((char *)this + 192);
  if ( *v2 )
  {
    *(_QWORD *)(*v2 + 64) = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v2);
  }
  DirectUI::Element::OnDestroy(this);
}
