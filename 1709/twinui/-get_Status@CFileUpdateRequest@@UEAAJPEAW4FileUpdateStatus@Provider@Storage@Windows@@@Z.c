/*
 * XREFs of ?get_Status@CFileUpdateRequest@@UEAAJPEAW4FileUpdateStatus@Provider@Storage@Windows@@@Z @ 0x1803649B0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CFileUpdateRequest::get_Status(
        CFileUpdateRequest *this,
        Windows::Storage::Provider::FileUpdateStatus *pValue)
{
  __int64 result; // rax

  *pValue = FileUpdateStatus_Incomplete;
  result = this->_fCompleted ? 0x8000000E : 0;
  if ( !this->_fCompleted )
    *pValue = this->_status;
  return result;
}
