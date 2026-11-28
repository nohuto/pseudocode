/*
 * XREFs of _PopulateHostShellExecuteRequest_::_1_::dtor$0 @ 0x1801DE754
 * Callers:
 *     <none>
 * Callees:
 *     ??1IInspectable@Foundation@Windows@winrt@@QEAA@XZ @ 0x18011F50C (--1IInspectable@Foundation@Windows@winrt@@QEAA@XZ.c)
 */

void __fastcall PopulateHostShellExecuteRequest_::_1_::dtor_0(__int64 a1, __int64 a2)
{
  if ( (*(_DWORD *)(a2 + 32) & 1) != 0 )
  {
    *(_DWORD *)(a2 + 32) &= ~1u;
    winrt::Windows::Foundation::IInspectable::~IInspectable(*(winrt::Windows::Foundation::IInspectable **)(a2 + 48));
  }
}
