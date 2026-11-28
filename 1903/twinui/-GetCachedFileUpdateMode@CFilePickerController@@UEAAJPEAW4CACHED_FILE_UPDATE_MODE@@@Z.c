/*
 * XREFs of ?GetCachedFileUpdateMode@CFilePickerController@@UEAAJPEAW4CACHED_FILE_UPDATE_MODE@@@Z @ 0x180092960
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CFilePickerController::GetCachedFileUpdateMode(
        CFilePickerController *this,
        CACHED_FILE_UPDATE_MODE *pUpdateMode)
{
  __int64 result; // rax

  result = 0LL;
  *pUpdateMode = this->_pParams->fileUpdateMode;
  return result;
}
