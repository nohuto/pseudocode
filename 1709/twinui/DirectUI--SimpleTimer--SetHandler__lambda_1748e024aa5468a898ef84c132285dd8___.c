/*
 * XREFs of DirectUI::SimpleTimer::SetHandler__lambda_1748e024aa5468a898ef84c132285dd8___ @ 0x1804B2A44
 * Callers:
 *     ?_StartPopupDismissTimer@DevicesUI@@AEAAXM@Z @ 0x1804B6668 (-_StartPopupDismissTimer@DevicesUI@@AEAAXM@Z.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800EE88C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 */

__int64 __fastcall DirectUI::SimpleTimer::SetHandler__lambda_1748e024aa5468a898ef84c132285dd8___(
        const DevicesUI::_StartPopupDismissTimer::__l8::<lambda_1748e024aa5468a898ef84c132285dd8> *func,
        _QWORD *a2)
{
  HWND__ *v4; // rax

  operator delete(func[1].hwnd);
  v4 = (HWND__ *)operator new(0x10uLL, &std::nothrow);
  if ( v4 )
  {
    *(_QWORD *)v4 = DirectUI::SimpleTimer::InvokeHelper__lambda_1748e024aa5468a898ef84c132285dd8___::_vftable_;
    *((_QWORD *)v4 + 1) = *a2;
  }
  func[1].hwnd = v4;
  return v4 == 0LL ? 0x8007000E : 0;
}
