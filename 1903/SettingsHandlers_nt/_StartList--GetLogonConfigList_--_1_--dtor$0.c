/*
 * XREFs of _StartList::GetLogonConfigList_::_1_::dtor$0 @ 0x1801F763F
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall StartList::GetLogonConfigList_::_1_::dtor_0(__int64 a1, __int64 a2)
{
  ATL::CRegKey::~CRegKey((ATL::CRegKey *)(a2 + 40));
}
