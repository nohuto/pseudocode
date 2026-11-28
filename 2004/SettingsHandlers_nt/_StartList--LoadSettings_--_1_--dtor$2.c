/*
 * XREFs of _StartList::LoadSettings_::_1_::dtor$2 @ 0x180257680
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall StartList::LoadSettings_::_1_::dtor_2(__int64 a1, __int64 a2)
{
  ATL::CRegKey::~CRegKey((HKEY *)(a2 + 112));
}
