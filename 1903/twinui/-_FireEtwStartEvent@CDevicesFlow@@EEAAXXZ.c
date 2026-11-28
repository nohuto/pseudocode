/*
 * XREFs of ?_FireEtwStartEvent@CDevicesFlow@@EEAAXXZ @ 0x1803924D0
 * Callers:
 *     <none>
 * Callees:
 *     McTemplateU0q @ 0x180087064 (McTemplateU0q.c)
 *     McTemplateU0 @ 0x1800870C0 (McTemplateU0.c)
 */

void __fastcall CDevicesFlow::_FireEtwStartEvent(CDevicesFlow *this, __int64 a2, const _GUID *a3)
{
  const _EVENT_DESCRIPTOR *v3; // rdx

  if ( LOBYTE(this->_spszApplicationId._pszStringData) )
  {
    if ( this->_hrPlatform == 255 )
    {
      if ( (Microsoft_Windows_Immersive_ShellEnableBits[0] & 4) == 0 )
        return;
      v3 = &ConnectCharm_DisplayHierarchyUI_Start;
      goto LABEL_8;
    }
    if ( (Microsoft_Windows_Immersive_ShellEnableBits[0] & 4) != 0 )
    {
      McTemplateU0q(&MICROSOFT_TWINUI_PUBLISHER_Context, &ConnectCharm_DisplayUI_Start, 0LL);
      if ( (Microsoft_Windows_Immersive_ShellEnableBits[0] & 4) != 0 )
      {
        v3 = &ConnectCharm_DisplayUI_EndToEnd_Start;
LABEL_8:
        McTemplateU0(&MICROSOFT_TWINUI_PUBLISHER_Context, v3, a3);
      }
    }
  }
}
