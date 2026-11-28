/*
 * XREFs of ?v_OnCompleted@CPickerClosingOperation@@EEAAJXZ @ 0x1802A29B0
 * Callers:
 *     <none>
 * Callees:
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x180035ACC (-ResultFromKnownLastError@@YAJXZ.c)
 *     McTemplateU0 @ 0x180041AB0 (McTemplateU0.c)
 */

__int64 __fastcall CPickerClosingOperation::v_OnCompleted(HANDLE *this)
{
  BOOL v2; // eax
  unsigned int v3; // ecx

  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
    McTemplateU0((__int64)MICROSOFT_TWINUI_PUBLISHER_Context, (__int64)&Picker_FileOpenPickerUI_Closing_Stop);
  v2 = SetEvent(this[6]);
  v3 = 0;
  if ( !v2 )
    return (unsigned int)ResultFromKnownLastError();
  return v3;
}
