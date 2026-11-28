/*
 * XREFs of ?FireEtwEndEvent@SharingUI@@UEAAXJ@Z @ 0x180328E30
 * Callers:
 *     <none>
 * Callees:
 *     McTemplateU0 @ 0x180041AB0 (McTemplateU0.c)
 */

void __fastcall SharingUI::FireEtwEndEvent(SharingUI *this)
{
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
    McTemplateU0((__int64)MICROSOFT_TWINUI_PUBLISHER_Context, (__int64)&Share_InitUI_Stop);
}
