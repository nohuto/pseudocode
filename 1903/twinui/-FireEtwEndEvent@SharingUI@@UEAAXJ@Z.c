/*
 * XREFs of ?FireEtwEndEvent@SharingUI@@UEAAXJ@Z @ 0x1803ACE10
 * Callers:
 *     <none>
 * Callees:
 *     McTemplateU0 @ 0x1800870C0 (McTemplateU0.c)
 */

void __fastcall SharingUI::FireEtwEndEvent(SharingUI *this, HRESULT __formal, const _GUID *a3)
{
  if ( (Microsoft_Windows_Immersive_ShellEnableBits[0] & 8) != 0 )
    McTemplateU0(&MICROSOFT_TWINUI_PUBLISHER_Context, &Share_InitUI_Stop, a3);
}
