/*
 * XREFs of DirectUI::SimpleTimer::SetHandler__lambda_f7473deb6e59e53d815070ae028655ad___ @ 0x1803D861C
 * Callers:
 *     ?_PopulateUI@SharingUI@@EEAAJPEAUIUnknown@@@Z @ 0x1803DC260 (-_PopulateUI@SharingUI@@EEAAJPEAUIUnknown@@@Z.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800EE88C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 */

__int64 __fastcall DirectUI::SimpleTimer::SetHandler__lambda_f7473deb6e59e53d815070ae028655ad___(
        const SharingUI::_PopulateUI::__l14::<lambda_f7473deb6e59e53d815070ae028655ad> *func,
        HGADGET__ **a2)
{
  SharingUI *v4; // rax

  operator delete(func[1].__this);
  v4 = (SharingUI *)operator new(0x10uLL, &std::nothrow);
  if ( v4 )
  {
    v4->__vftable = (SharingUI_vtbl *)DirectUI::SimpleTimer::InvokeHelper__lambda_f7473deb6e59e53d815070ae028655ad___::_vftable_;
    v4->_hgDisplayNode = *a2;
  }
  func[1].__this = v4;
  return v4 == 0LL ? 0x8007000E : 0;
}
