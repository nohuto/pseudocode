/*
 * XREFs of ?_FireEtwStartEvent@CDevicesFlow@@EEAAXXZ @ 0x18030FF20
 * Callers:
 *     <none>
 * Callees:
 *     McTemplateU0q @ 0x180014264 (McTemplateU0q.c)
 *     McTemplateU0 @ 0x180041AB0 (McTemplateU0.c)
 */

void __fastcall CDevicesFlow::_FireEtwStartEvent(CDevicesFlow *this)
{
  void *v1; // rdx

  if ( *((_BYTE *)this + 288) )
  {
    if ( *((_DWORD *)this + 12) == 255 )
    {
      if ( (Microsoft_Windows_Immersive_ShellEnableBits & 4) == 0 )
        return;
      v1 = &ConnectCharm_DisplayHierarchyUI_Start;
      goto LABEL_8;
    }
    if ( (Microsoft_Windows_Immersive_ShellEnableBits & 4) != 0 )
    {
      McTemplateU0q((__int64)MICROSOFT_TWINUI_PUBLISHER_Context, (__int64)&ConnectCharm_DisplayUI_Start, 0);
      if ( (Microsoft_Windows_Immersive_ShellEnableBits & 4) != 0 )
      {
        v1 = &ConnectCharm_DisplayUI_EndToEnd_Start;
LABEL_8:
        McTemplateU0((__int64)MICROSOFT_TWINUI_PUBLISHER_Context, (__int64)v1);
      }
    }
  }
}
