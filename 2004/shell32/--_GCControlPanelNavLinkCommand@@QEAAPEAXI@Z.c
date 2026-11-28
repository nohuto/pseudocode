/*
 * XREFs of ??_GCControlPanelNavLinkCommand@@QEAAPEAXI@Z @ 0x1803283E8
 * Callers:
 *     ?SetNavTaskCommand@CControlPanelLink@@QEAAXPEAVCControlPanelNavLinkCommand@@@Z @ 0x180328F70 (-SetNavTaskCommand@CControlPanelLink@@QEAAXPEAVCControlPanelNavLinkCommand@@@Z.c)
 *     ?_UpdateAppletModeLinks@CControlPanelNavModuleInner@@AEAAXPEAVCControlPanelNavLinks@@@Z @ 0x180329BD8 (-_UpdateAppletModeLinks@CControlPanelNavModuleInner@@AEAAXPEAVCControlPanelNavLinks@@@Z.c)
 *     ?OnDestroy@CControlPanelLink@@UEAAXXZ @ 0x180412CD0 (-OnDestroy@CControlPanelLink@@UEAAXXZ.c)
 *     ?Copy@CControlPanelNavLinkCommand@@QEAAPEAV1@XZ @ 0x18055F558 (-Copy@CControlPanelNavLinkCommand@@QEAAPEAV1@XZ.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAXAEBUnothrow_t@std@@@Z @ 0x180111FFC (--3CZeroInitNew@@SAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1CControlPanelNavLinkCommand@@QEAA@XZ @ 0x18055F3D4 (--1CControlPanelNavLinkCommand@@QEAA@XZ.c)
 */

CControlPanelNavLinkCommand *__fastcall CControlPanelNavLinkCommand::`scalar deleting destructor'(
        CControlPanelNavLinkCommand *this)
{
  CControlPanelNavLinkCommand::~CControlPanelNavLinkCommand(this);
  CZeroInitNew::operator delete(this, (const struct std::nothrow_t *)0x30);
  return this;
}
