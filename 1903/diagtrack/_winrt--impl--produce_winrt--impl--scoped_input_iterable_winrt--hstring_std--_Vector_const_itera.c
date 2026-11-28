/*
 * XREFs of _winrt::impl::produce_winrt::impl::scoped_input_iterable_winrt::hstring_std::_Vector_const_iterator_std::_Vector_val_std::_Simple_types_winrt::hstring________winrt::Windows::Foundation::Collections::IIterable_winrt::hstring___::First_::_1_::dtor$3 @ 0x1801823D1
 * Callers:
 *     <none>
 * Callees:
 *     ??1IOnlineIdServiceTicketRequestFactory@OnlineId@Authentication@Security@Windows@winrt@@QEAA@XZ @ 0x180050420 (--1IOnlineIdServiceTicketRequestFactory@OnlineId@Authentication@Security@Windows@winrt@@QEAA@XZ.c)
 */

void __fastcall winrt::impl::produce_winrt::impl::scoped_input_iterable_winrt::hstring_std::_Vector_const_iterator_std::_Vector_val_std::_Simple_types_winrt::hstring________winrt::Windows::Foundation::Collections::IIterable_winrt::hstring___::First_::_1_::dtor_3(
        __int64 a1,
        __int64 a2)
{
  if ( (*(_DWORD *)(a2 + 80) & 2) != 0 )
  {
    *(_DWORD *)(a2 + 80) &= ~2u;
    winrt::Windows::Security::Authentication::OnlineId::IOnlineIdServiceTicketRequestFactory::~IOnlineIdServiceTicketRequestFactory((winrt::Windows::Security::Authentication::OnlineId::IOnlineIdServiceTicketRequestFactory *)(a2 + 88));
  }
}
