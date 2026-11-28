/*
 * XREFs of std::list_ViewHWNDPair_std::allocator_ViewHWNDPair___::remove_if__lambda_6c168367a41fe704e291c3ee2c357e6c___ @ 0x180096224
 * Callers:
 *     ?ControlLostHelper@CompactOverlayPositioner@@AEAAJPEAUIApplicationView@@@Z @ 0x180094264 (-ControlLostHelper@CompactOverlayPositioner@@AEAAJPEAUIApplicationView@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18001BC58 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?SHIsSameObject@@YAHPEAUIUnknown@@0@Z @ 0x180043DBC (-SHIsSameObject@@YAHPEAUIUnknown@@0@Z.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall std::list_ViewHWNDPair_std::allocator_ViewHWNDPair___::remove_if__lambda_6c168367a41fe704e291c3ee2c357e6c___(
        __int64 a1,
        struct IUnknown *a2)
{
  __int64 *v4; // r14
  __int64 v5; // rsi
  __int64 *v6; // rax
  __int64 *v7; // rdi

  v4 = *(__int64 **)a1;
  v5 = **(_QWORD **)a1;
  while ( (__int64 *)v5 != v4 )
  {
    if ( (unsigned int)SHIsSameObject(*(struct IUnknown **)(v5 + 16), a2) )
    {
      v6 = *(__int64 **)(v5 + 8);
      v7 = (__int64 *)v5;
      v5 = *(_QWORD *)v5;
      *v6 = v5;
      *(_QWORD *)(v5 + 8) = v6;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v7 + 2);
      operator delete(v7);
      --*(_QWORD *)(a1 + 8);
    }
    else
    {
      v5 = *(_QWORD *)v5;
    }
  }
}
