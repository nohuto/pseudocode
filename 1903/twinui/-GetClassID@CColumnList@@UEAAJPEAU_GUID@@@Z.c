/*
 * XREFs of ?GetClassID@CColumnList@@UEAAJPEAU_GUID@@@Z @ 0x180092E90
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CColumnList::GetClassID(CColumnList *this, _GUID *pclsid)
{
  __int64 result; // rax

  result = 2147500033LL;
  *pclsid = GUID_NULL;
  return result;
}
