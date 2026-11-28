/*
 * XREFs of ?put_Status@CFileUpdateRequest@@UEAAJW4FileUpdateStatus@Provider@Storage@Windows@@@Z @ 0x180330840
 * Callers:
 *     <none>
 * Callees:
 *     McTemplateU0q @ 0x180087064 (McTemplateU0q.c)
 */

__int64 __fastcall CFileUpdateRequest::put_Status(
        CFileUpdateRequest *this,
        Windows::Storage::Provider::FileUpdateStatus value)
{
  __int64 result; // rax

  if ( (Microsoft_Windows_Immersive_ShellEnableBits[0] & 8) != 0 )
    McTemplateU0q(
      &MICROSOFT_TWINUI_PUBLISHER_Context,
      &Picker_CachedFileUpdater_FileUpdateRequest_SetStatus,
      (const _GUID *)(unsigned int)value);
  result = 0LL;
  if ( this->_fCompleted )
    return 2147483662LL;
  this->_status = value;
  return result;
}
