/*
 * XREFs of ?get_DropEffects@CDragVisualAcc@@UEAAJPEAPEAUtagSAFEARRAY@@@Z @ 0x18045FD60
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CDragVisualAcc::get_DropEffects(CDragVisualAcc *this, tagSAFEARRAY **ppDropEffects)
{
  wchar_t *pszStringData; // rax
  const wchar_t *v3; // rcx

  pszStringData = this->_spszPlaceModeText._pszStringData;
  v3 = pszStatus;
  if ( pszStringData )
    v3 = pszStringData;
  return AccessibilityHelpers::GetBSTRSafeArray(v3, ppDropEffects);
}
