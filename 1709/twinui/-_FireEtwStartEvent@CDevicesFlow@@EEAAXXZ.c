/*
 * XREFs of ?_FireEtwStartEvent@CDevicesFlow@@EEAAXXZ @ 0x1803C0120
 * Callers:
 *     <none>
 * Callees:
 *     McTemplateU0q @ 0x18005A378 (McTemplateU0q.c)
 *     McTemplateU0 @ 0x18005A3C8 (McTemplateU0.c)
 */

void __fastcall CDevicesFlow::_FireEtwStartEvent(CDevicesFlow *this)
{
  const _EVENT_DESCRIPTOR *v1; // rdx

  if ( LOBYTE(this->_spszApplicationId._pszStringData) )
  {
    if ( this->_hrPlatform == 255 )
    {
      if ( ((unsigned __int8)Microsoft_Windows_Immersive_ShellEnableBits & 4) == 0 )
        return;
      v1 = &ConnectCharm_DisplayHierarchyUI_Start;
      goto LABEL_8;
    }
    if ( ((unsigned __int8)Microsoft_Windows_Immersive_ShellEnableBits & 4) != 0 )
    {
      McTemplateU0q(&MICROSOFT_TWINUI_PUBLISHER_Context, &ConnectCharm_DisplayUI_Start, 0);
      if ( ((unsigned __int8)Microsoft_Windows_Immersive_ShellEnableBits & 4) != 0 )
      {
        v1 = &ConnectCharm_DisplayUI_EndToEnd_Start;
LABEL_8:
        McTemplateU0(&MICROSOFT_TWINUI_PUBLISHER_Context, v1);
      }
    }
  }
}
