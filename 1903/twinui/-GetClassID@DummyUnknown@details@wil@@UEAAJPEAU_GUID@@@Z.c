/*
 * XREFs of ?GetClassID@DummyUnknown@details@wil@@UEAAJPEAU_GUID@@@Z @ 0x180092EC0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall wil::details::DummyUnknown::GetClassID(wil::details::DummyUnknown *this, _GUID *pclsid)
{
  __int64 result; // rax

  result = 0LL;
  *pclsid = this->m_clsid;
  return result;
}
