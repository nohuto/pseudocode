/*
 * XREFs of ?WalkComplete@CSendToMenu@@UEAAJJ@Z @ 0x180022850
 * Callers:
 *     <none>
 * Callees:
 *     McTemplateU0 @ 0x180102DDC (McTemplateU0.c)
 */

__int64 __fastcall CSendToMenu::WalkComplete(CSendToMenu *this)
{
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McTemplateU0(this, &SendTo_Populate_Stop);
  return 0LL;
}
