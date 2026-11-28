/*
 * XREFs of _MountDiscImages_::_1_::dtor$1 @ 0x18039E70A
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall MountDiscImages_::_1_::dtor_1(__int64 a1, __int64 a2)
{
  ATL::CComPtr<IShellItem>::~CComPtr<IShellItem>((__int64 *)(a2 + 200));
}
