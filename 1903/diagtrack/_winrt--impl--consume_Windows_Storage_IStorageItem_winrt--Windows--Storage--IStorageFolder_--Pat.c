/*
 * XREFs of _winrt::impl::consume_Windows_Storage_IStorageItem_winrt::Windows::Storage::IStorageFolder_::Path_::_1_::dtor$0 @ 0x18027E336
 * Callers:
 *     <none>
 * Callees:
 *     ??1hstring@winrt@@QEAA@XZ @ 0x180030BA0 (--1hstring@winrt@@QEAA@XZ.c)
 */

void __fastcall winrt::impl::consume_Windows_Storage_IStorageItem_winrt::Windows::Storage::IStorageFolder_::Path_::_1_::dtor_0(
        __int64 a1,
        __int64 a2)
{
  if ( (*(_DWORD *)(a2 + 32) & 1) != 0 )
  {
    *(_DWORD *)(a2 + 32) &= ~1u;
    winrt::hstring::~hstring(*(winrt::hstring **)(a2 + 72));
  }
}
