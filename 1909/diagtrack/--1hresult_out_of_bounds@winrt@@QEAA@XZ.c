/*
 * XREFs of ??1hresult_out_of_bounds@winrt@@QEAA@XZ @ 0x18003AF94
 * Callers:
 *     <none>
 * Callees:
 *     SysFreeString_0 @ 0x18000CFA8 (SysFreeString_0.c)
 *     ?unconditional_release_ref@?$com_ptr@UIAgileObject@impl@winrt@@@winrt@@AEAAXXZ @ 0x18003FEE4 (-unconditional_release_ref@-$com_ptr@UIAgileObject@impl@winrt@@@winrt@@AEAAXXZ.c)
 */

void __fastcall winrt::hresult_out_of_bounds::~hresult_out_of_bounds(BSTR *this)
{
  _QWORD *v2; // rcx

  v2 = this + 2;
  if ( *v2 )
    winrt::com_ptr<winrt::impl::IAgileObject>::unconditional_release_ref(v2);
  if ( *this )
  {
    SysFreeString_0(*this);
    *this = 0LL;
  }
}
