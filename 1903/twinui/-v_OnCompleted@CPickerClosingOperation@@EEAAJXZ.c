/*
 * XREFs of ?v_OnCompleted@CPickerClosingOperation@@EEAAJXZ @ 0x18032A6F0
 * Callers:
 *     <none>
 * Callees:
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x18006491C (-ResultFromKnownLastError@@YAJXZ.c)
 *     McTemplateU0 @ 0x1800870C0 (McTemplateU0.c)
 */

__int64 __fastcall CPickerClosingOperation::v_OnCompleted(CPickerClosingOperation *this, __int64 a2, const _GUID *a3)
{
  BOOL v4; // eax
  unsigned int v5; // ecx

  if ( (Microsoft_Windows_Immersive_ShellEnableBits[0] & 8) != 0 )
    McTemplateU0(&MICROSOFT_TWINUI_PUBLISHER_Context, &Picker_FileOpenPickerUI_Closing_Stop, a3);
  v4 = SetEvent(*(HANDLE *)&this->gap30);
  v5 = 0;
  if ( !v4 )
    return (unsigned int)ResultFromKnownLastError();
  return v5;
}
