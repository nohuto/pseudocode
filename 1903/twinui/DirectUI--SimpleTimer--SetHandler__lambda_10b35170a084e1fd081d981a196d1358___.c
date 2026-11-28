/*
 * XREFs of DirectUI::SimpleTimer::SetHandler__lambda_10b35170a084e1fd081d981a196d1358___ @ 0x1804570A0
 * Callers:
 *     ?_StartPopupDismissTimer@DevicesUI@@AEAAXM@Z @ 0x18045AE1C (-_StartPopupDismissTimer@DevicesUI@@AEAAXM@Z.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800AE598 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 */

__int64 __fastcall DirectUI::SimpleTimer::SetHandler__lambda_10b35170a084e1fd081d981a196d1358___(
        const DevicesUI::_StartPopupDismissTimer::__l8::<lambda_10b35170a084e1fd081d981a196d1358> *func,
        _QWORD *a2)
{
  HWND__ *v4; // rax

  operator delete(func[1].hwnd);
  v4 = (HWND__ *)operator new(0x10uLL, &std::nothrow);
  if ( v4 )
  {
    *(_QWORD *)v4 = DirectUI::SimpleTimer::InvokeHelper__lambda_10b35170a084e1fd081d981a196d1358___::_vftable_;
    *((_QWORD *)v4 + 1) = *a2;
  }
  func[1].hwnd = v4;
  return v4 == 0LL ? 0x8007000E : 0;
}
