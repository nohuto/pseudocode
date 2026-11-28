/*
 * XREFs of ?GetTypeFlags@CFilterCondition@@UEAAJPEAW4FC_FLAGS@@@Z @ 0x180091840
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CFilterCondition::GetTypeFlags(CFilterCondition *this, FC_FLAGS *ptype)
{
  *ptype = this->_type;
  return 0LL;
}
