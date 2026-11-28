/*
 * XREFs of _CEnumLibraryLocationsCommand::Next_::_1_::dtor$0 @ 0x1804EF35D
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall CEnumLibraryLocationsCommand::Next_::_1_::dtor_0(__int64 a1, __int64 a2)
{
  ATL::CComPtr<IShellItem>::~CComPtr<IShellItem>((__int64 *)(a2 + 64));
}
