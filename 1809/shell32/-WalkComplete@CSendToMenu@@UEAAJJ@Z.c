/*
 * XREFs of ?WalkComplete@CSendToMenu@@UEAAJJ@Z @ 0x18048FFC0
 * Callers:
 *     <none>
 * Callees:
 *     McTemplateU0 @ 0x1800969AC (McTemplateU0.c)
 */

__int64 __fastcall CSendToMenu::WalkComplete(CSendToMenu *this, __int64 a2, __int64 a3)
{
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McTemplateU0((__int64)this, (__int64)&SendTo_Populate_Stop, a3);
  return 0LL;
}
