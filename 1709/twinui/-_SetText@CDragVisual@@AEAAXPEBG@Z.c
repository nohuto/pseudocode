/*
 * XREFs of ?_SetText@CDragVisual@@AEAAXPEBG@Z @ 0x18045AD64
 * Callers:
 *     ?SetAppLayout@CDragVisual@@UEAAJPEAUIAppLayout@@PEAUtagRECT@@@Z @ 0x180458A70 (-SetAppLayout@CDragVisual@@UEAAJPEAUIAppLayout@@PEAUtagRECT@@@Z.c)
 * Callees:
 *     McTemplateU0 @ 0x18005A3C8 (McTemplateU0.c)
 */

void __fastcall CDragVisual::_SetText(CDragVisual *this, const wchar_t *pszTitle)
{
  SetWindowTextW(this->_hwnd, pszTitle);
  if ( this->_fIsAccessible && ((unsigned __int8)Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
    McTemplateU0(&MICROSOFT_TWINUI_PUBLISHER_Context, &DragVisual_AppChange_Info);
}
