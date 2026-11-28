/*
 * XREFs of ?_DPADestroyCallback@CAutoComplete@@KAHPEAX0@Z @ 0x1800F6B80
 * Callers:
 *     <none>
 * Callees:
 *     ?Release@CACString@@QEAAKXZ @ 0x1800F6B9C (-Release@CACString@@QEAAKXZ.c)
 */

__int64 __fastcall CAutoComplete::_DPADestroyCallback(CACString *p, void *pData)
{
  CACString::Release(p);
  return 1LL;
}
