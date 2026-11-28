/*
 * XREFs of _CEnumLibrariesCommand::_EnsureCommandDPA_::_1_::dtor$2 @ 0x1804EF6CF
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall CEnumLibrariesCommand::_EnsureCommandDPA_::_1_::dtor_2(__int64 a1, __int64 a2)
{
  ATL::CComPtr<IShellItem>::~CComPtr<IShellItem>((__int64 *)(a2 + 72));
}
