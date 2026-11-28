/*
 * XREFs of DirectUI::SimpleTimer::SetHandler__lambda_d308c08bc37a2a7fa69b8887688ee84a___ @ 0x1803ABFE4
 * Callers:
 *     ?_PopulateUI@SharingUI@@EEAAJPEAUIUnknown@@@Z @ 0x1803B0060 (-_PopulateUI@SharingUI@@EEAAJPEAUIUnknown@@@Z.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800AE598 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 */

__int64 __fastcall DirectUI::SimpleTimer::SetHandler__lambda_d308c08bc37a2a7fa69b8887688ee84a___(
        const SharingUI::_PopulateUI::__l8::<lambda_d308c08bc37a2a7fa69b8887688ee84a> *func,
        HGADGET__ **a2)
{
  SharingUI *v4; // rax

  operator delete(func[1].__this);
  v4 = (SharingUI *)operator new(0x10uLL, &std::nothrow);
  if ( v4 )
  {
    v4->__vftable = (SharingUI_vtbl *)DirectUI::SimpleTimer::InvokeHelper__lambda_d308c08bc37a2a7fa69b8887688ee84a___::_vftable_;
    v4->_hgDisplayNode = *a2;
  }
  func[1].__this = v4;
  return v4 == 0LL ? 0x8007000E : 0;
}
