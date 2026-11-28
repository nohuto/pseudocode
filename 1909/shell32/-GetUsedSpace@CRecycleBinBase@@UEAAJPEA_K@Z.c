/*
 * XREFs of ?GetUsedSpace@CRecycleBinBase@@UEAAJPEA_K@Z @ 0x180470A60
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CRecycleBinBase::GetUsedSpace(CRecycleBinBase *this, unsigned __int64 *a2)
{
  return CRecycleBinBase::_CountItemsAndSpace(this, 0LL, a2);
}
