/*
 * XREFs of ?GetInProcOverride@CFilePicker@@UEAAJPEAH@Z @ 0x1800928D0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CFilePicker::GetInProcOverride(CFilePicker *this, int *pfInProcOverride)
{
  *pfInProcOverride = LOBYTE(this->_callerInformation.pszAppUserModelId);
  return 0LL;
}
