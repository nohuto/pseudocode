/*
 * XREFs of ?put_Status@CFileUpdateRequest@@UEAAJW4FileUpdateStatus@Provider@Storage@Windows@@@Z @ 0x1802A90E0
 * Callers:
 *     <none>
 * Callees:
 *     McTemplateU0q @ 0x180014264 (McTemplateU0q.c)
 */

__int64 __fastcall CFileUpdateRequest::put_Status(__int64 a1, int a2)
{
  __int64 result; // rax

  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
    McTemplateU0q(
      (__int64)MICROSOFT_TWINUI_PUBLISHER_Context,
      (__int64)&Picker_CachedFileUpdater_FileUpdateRequest_SetStatus,
      a2);
  result = *(_BYTE *)(a1 + 40) != 0 ? 0x8000000E : 0;
  if ( !*(_BYTE *)(a1 + 40) )
    *(_DWORD *)(a1 + 104) = a2;
  return result;
}
