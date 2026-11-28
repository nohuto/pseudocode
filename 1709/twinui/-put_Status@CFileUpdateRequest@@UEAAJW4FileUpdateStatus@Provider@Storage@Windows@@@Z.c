/*
 * XREFs of ?put_Status@CFileUpdateRequest@@UEAAJW4FileUpdateStatus@Provider@Storage@Windows@@@Z @ 0x180364B20
 * Callers:
 *     <none>
 * Callees:
 *     McTemplateU0q @ 0x18005A378 (McTemplateU0q.c)
 */

__int64 __fastcall CFileUpdateRequest::put_Status(CFileUpdateRequest *this, unsigned __int32 value)
{
  __int64 result; // rax

  if ( ((unsigned __int8)Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
    McTemplateU0q(&MICROSOFT_TWINUI_PUBLISHER_Context, &Picker_CachedFileUpdater_FileUpdateRequest_SetStatus, value);
  result = this->_fCompleted ? 0x8000000E : 0;
  if ( !this->_fCompleted )
    this->_status = value;
  return result;
}
