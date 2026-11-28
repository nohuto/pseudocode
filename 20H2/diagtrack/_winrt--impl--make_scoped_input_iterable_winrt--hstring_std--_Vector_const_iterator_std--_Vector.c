/*
 * XREFs of _winrt::impl::make_scoped_input_iterable_winrt::hstring_std::_Vector_const_iterator_std::_Vector_val_std::_Simple_types_winrt::hstring________::_1_::dtor$0 @ 0x1802C2BE4
 * Callers:
 *     <none>
 * Callees:
 *     ??1IOnlineIdServiceTicketRequestFactory@OnlineId@Authentication@Security@Windows@winrt@@QEAA@XZ @ 0x180124D88 (--1IOnlineIdServiceTicketRequestFactory@OnlineId@Authentication@Security@Windows@winrt@@QEAA@XZ.c)
 */

void __fastcall winrt::impl::make_scoped_input_iterable_winrt::hstring_std::_Vector_const_iterator_std::_Vector_val_std::_Simple_types_winrt::hstring________::_1_::dtor_0(
        __int64 a1,
        __int64 a2)
{
  if ( (*(_DWORD *)(a2 + 32) & 1) != 0 )
  {
    *(_DWORD *)(a2 + 32) &= ~1u;
    winrt::Windows::Security::Authentication::OnlineId::IOnlineIdServiceTicketRequestFactory::~IOnlineIdServiceTicketRequestFactory(*(winrt::Windows::Security::Authentication::OnlineId::IOnlineIdServiceTicketRequestFactory **)(a2 + 80));
  }
}
