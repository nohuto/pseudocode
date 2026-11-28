/*
 * XREFs of ?SetNavTaskCommand@CControlPanelLink@@QEAAXPEAVCControlPanelNavLinkCommand@@@Z @ 0x180328F70
 * Callers:
 *     ?_UpdateAppletModeLinks@CControlPanelNavModuleInner@@AEAAXPEAVCControlPanelNavLinks@@@Z @ 0x180329BD8 (-_UpdateAppletModeLinks@CControlPanelNavModuleInner@@AEAAXPEAVCControlPanelNavLinks@@@Z.c)
 * Callees:
 *     ??_GCControlPanelNavLinkCommand@@QEAAPEAXI@Z @ 0x1803283E8 (--_GCControlPanelNavLinkCommand@@QEAAPEAXI@Z.c)
 *     ?Copy@CControlPanelNavLinkCommand@@QEAAPEAV1@XZ @ 0x18055F558 (-Copy@CControlPanelNavLinkCommand@@QEAAPEAV1@XZ.c)
 */

void __fastcall CControlPanelLink::SetNavTaskCommand(CControlPanelLink *this, struct CControlPanelNavLinkCommand *a2)
{
  CControlPanelNavLinkCommand *v4; // rcx

  v4 = (CControlPanelNavLinkCommand *)*((_QWORD *)this + 45);
  if ( v4 )
    CControlPanelNavLinkCommand::`scalar deleting destructor'(v4);
  *((_QWORD *)this + 45) = CControlPanelNavLinkCommand::Copy(a2);
}
