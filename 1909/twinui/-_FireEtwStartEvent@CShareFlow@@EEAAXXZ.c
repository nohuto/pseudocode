/*
 * XREFs of ?_FireEtwStartEvent@CShareFlow@@EEAAXXZ @ 0x1803A9DA0
 * Callers:
 *     <none>
 * Callees:
 *     McTemplateU0 @ 0x1800231EC (McTemplateU0.c)
 */

void __fastcall CShareFlow::_FireEtwStartEvent(CShareFlow *this, __int64 a2, __int64 a3)
{
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
    McTemplateU0((__int64)MICROSOFT_TWINUI_PUBLISHER_Context, (__int64)&Share_InitUI_Start, a3);
}
