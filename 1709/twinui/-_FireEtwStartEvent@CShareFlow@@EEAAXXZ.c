/*
 * XREFs of ?_FireEtwStartEvent@CShareFlow@@EEAAXXZ @ 0x1803D73F0
 * Callers:
 *     <none>
 * Callees:
 *     McTemplateU0 @ 0x18005A3C8 (McTemplateU0.c)
 */

void __fastcall CShareFlow::_FireEtwStartEvent(CShareFlow *this)
{
  if ( ((unsigned __int8)Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
    McTemplateU0(&MICROSOFT_TWINUI_PUBLISHER_Context, &Share_InitUI_Start);
}
