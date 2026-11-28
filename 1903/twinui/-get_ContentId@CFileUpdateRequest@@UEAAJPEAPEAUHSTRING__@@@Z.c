/*
 * XREFs of ?get_ContentId@CFileUpdateRequest@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x180330620
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall CFileUpdateRequest::get_ContentId(CFileUpdateRequest *this, HSTRING__ **pValue)
{
  *pValue = 0LL;
  if ( this->_fCompleted )
    return -2147483634;
  else
    return WindowsDuplicateString(this->_strContentId._hstring, pValue);
}
