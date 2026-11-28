/*
 * XREFs of ?get_Status@CFileUpdateRequest@@UEAAJPEAW4FileUpdateStatus@Provider@Storage@Windows@@@Z @ 0x1803306A0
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

  result = 0LL;
  *pValue = FileUpdateStatus_Incomplete;
  if ( this->_fCompleted )
    return 2147483662LL;
  *pValue = this->_status;
  return result;
}
