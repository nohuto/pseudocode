/*
 * XREFs of ?OnPlaceModeMoveToInitialPosition@CDragVisualAcc@@UEAAXXZ @ 0x18045F7F0
 * Callers:
 *     <none>
 * Callees:
 *     ?SetDropEffect@CDragVisualAcc@@UEAAXPEBG@Z @ 0x18045F970 (-SetDropEffect@CDragVisualAcc@@UEAAXPEBG@Z.c)
 */

void __fastcall CDragVisualAcc::OnPlaceModeMoveToInitialPosition(CDragVisualAcc *this)
{
  IRecordInfo *pRecInfo; // rdx

  pRecInfo = this->_varEmpty.pRecInfo;
  if ( pRecInfo )
    CDragVisualAcc::SetDropEffect(this, (const wchar_t *)pRecInfo);
}
