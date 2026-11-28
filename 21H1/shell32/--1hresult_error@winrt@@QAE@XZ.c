/*
 * XREFs of ??1hresult_error@winrt@@QAE@XZ @ 0x69981A20
 * Callers:
 *     ??1hresult_no_interface@winrt@@QAE@XZ @ 0x69981A10 (--1hresult_no_interface@winrt@@QAE@XZ.c)
 * Callees:
 *     _SysFreeString@4 @ 0x6997D07A (_SysFreeString@4.c)
 *     ?unconditional_release_ref@IUnknown@Foundation@Windows@winrt@@AAEXXZ @ 0x6998261E (-unconditional_release_ref@IUnknown@Foundation@Windows@winrt@@AAEXXZ.c)
 */

void __thiscall winrt::hresult_error::~hresult_error(BSTR *this)
{
  winrt::Windows::Foundation::IUnknown *v2; // ecx

  v2 = (winrt::Windows::Foundation::IUnknown *)(this + 3);
  if ( *(_DWORD *)v2 )
    winrt::Windows::Foundation::IUnknown::unconditional_release_ref(v2);
  if ( *this )
  {
    SysFreeString(*this);
    *this = 0;
  }
}
