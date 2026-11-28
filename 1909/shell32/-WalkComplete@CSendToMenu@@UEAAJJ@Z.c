/*
 * XREFs of ?WalkComplete@CSendToMenu@@UEAAJJ@Z @ 0x1800171C0
 * Callers:
 *     <none>
 * Callees:
 *     McTemplateU0 @ 0x18010318C (McTemplateU0.c)
 */

__int64 __fastcall CSendToMenu::WalkComplete(CSendToMenu *this)
{
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McTemplateU0(this, &SendTo_Populate_Stop);
  return 0LL;
}
