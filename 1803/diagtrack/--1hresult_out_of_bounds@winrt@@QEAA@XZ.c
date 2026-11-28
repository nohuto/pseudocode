/*
 * XREFs of ??1hresult_out_of_bounds@winrt@@QEAA@XZ @ 0x18004CB9C
 * Callers:
 *     <none>
 * Callees:
 *     ?unconditional_release_ref@?$com_ptr@UIAgileObject@@@winrt@@AEAAXXZ @ 0x180083354 (-unconditional_release_ref@-$com_ptr@UIAgileObject@@@winrt@@AEAAXXZ.c)
 */

void __fastcall winrt::hresult_out_of_bounds::~hresult_out_of_bounds(BSTR *this)
{
  _QWORD *v2; // rcx

  v2 = this + 2;
  if ( *v2 )
    winrt::com_ptr<IAgileObject>::unconditional_release_ref(v2);
  if ( *this )
  {
    SysFreeString(*this);
    *this = 0LL;
  }
}
