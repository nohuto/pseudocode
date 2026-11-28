/*
 * XREFs of ?GetCallerInformation@CFilePicker@@UEAAJPEAUPICKER_CALLER_INFORMATION@@@Z @ 0x18033F790
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CFilePicker::GetCallerInformation(CFilePicker *this, PICKER_CALLER_INFORMATION *pCallerInformation)
{
  return CCallerInformation::CopyTo(
           (const PICKER_CALLER_INFORMATION *)&this->_params.hstrCommitButtonText,
           pCallerInformation);
}
