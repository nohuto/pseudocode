/*
 * XREFs of ?_PrintHandleEnumerationComplete@DevicesUI@@AEAAXKII@Z @ 0x1804B5A10
 * Callers:
 *     ?EnumerationComplete@DevicesUI@@UEAAJKII@Z @ 0x1804B2F10 (-EnumerationComplete@DevicesUI@@UEAAJKII@Z.c)
 * Callees:
 *     McTemplateU0q @ 0x18005A378 (McTemplateU0q.c)
 */

void __fastcall DevicesUI::_PrintHandleEnumerationComplete(
        DevicesUI *this,
        unsigned int cVisibleDevices,
        unsigned int cHiddenDevices,
        int a4)
{
  if ( ((unsigned __int8)Microsoft_Windows_Immersive_ShellEnableBits & 4) != 0 )
    McTemplateU0q(&MICROSOFT_TWINUI_PUBLISHER_Context, &ConnectCharm_PrintTargetsEnum_Stop, a4 + cHiddenDevices);
  if ( cHiddenDevices + a4 )
    this->_fFocusSet = 0;
}
