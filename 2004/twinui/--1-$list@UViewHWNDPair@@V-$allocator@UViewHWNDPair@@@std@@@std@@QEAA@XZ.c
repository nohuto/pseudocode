/*
 * XREFs of ??1?$list@UViewHWNDPair@@V?$allocator@UViewHWNDPair@@@std@@@std@@QEAA@XZ @ 0x180177414
 * Callers:
 *     _CompactOverlayPositioner::CompactOverlayPositioner_::_1_::dtor$5 @ 0x1800DAA18 (_CompactOverlayPositioner--CompactOverlayPositioner_--_1_--dtor$5.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180011594 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall std::list<ViewHWNDPair>::~list<ViewHWNDPair>(void **a1)
{
  _QWORD *v2; // rsi
  _QWORD *v3; // rbx

  v2 = *(_QWORD **)*a1;
  *(_QWORD *)*a1 = *a1;
  *((_QWORD *)*a1 + 1) = *a1;
  a1[1] = 0LL;
  if ( v2 != *a1 )
  {
    do
    {
      v3 = (_QWORD *)*v2;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v2 + 2);
      operator delete(v2);
      v2 = v3;
    }
    while ( v3 != *a1 );
  }
  operator delete(*a1);
}
