/*
 * XREFs of ?v_OnCompleted@CPickerClosingOperation@@EEAAJXZ @ 0x180329860
 * Callers:
 *     <none>
 * Callees:
 *     McTemplateU0 @ 0x1800231EC (McTemplateU0.c)
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x18003F61C (-ResultFromKnownLastError@@YAJXZ.c)
 */

__int64 __fastcall CPickerClosingOperation::v_OnCompleted(HANDLE *this, __int64 a2, __int64 a3)
{
  BOOL v4; // eax
  unsigned int v5; // ecx

  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
    McTemplateU0((__int64)MICROSOFT_TWINUI_PUBLISHER_Context, (__int64)&Picker_FileOpenPickerUI_Closing_Stop, a3);
  v4 = SetEvent(this[6]);
  v5 = 0;
  if ( !v4 )
    return (unsigned int)ResultFromKnownLastError();
  return v5;
}
