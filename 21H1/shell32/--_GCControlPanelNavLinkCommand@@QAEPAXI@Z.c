/*
 * XREFs of ??_GCControlPanelNavLinkCommand@@QAEPAXI@Z @ 0x69B351CC
 * Callers:
 *     ?OnDestroy@CControlPanelLink@@UAEXXZ @ 0x698E2E80 (-OnDestroy@CControlPanelLink@@UAEXXZ.c)
 *     ?SetNavTaskCommand@CControlPanelLink@@QAEXPAVCControlPanelNavLinkCommand@@@Z @ 0x69B35716 (-SetNavTaskCommand@CControlPanelLink@@QAEXPAVCControlPanelNavLinkCommand@@@Z.c)
 *     ?_UpdateAppletModeLinks@CControlPanelNavModuleInner@@AAEXPAVCControlPanelNavLinks@@@Z @ 0x69B36091 (-_UpdateAppletModeLinks@CControlPanelNavModuleInner@@AAEXPAVCControlPanelNavLinks@@@Z.c)
 *     ?Copy@CControlPanelNavLinkCommand@@QAEPAV1@XZ @ 0x69CF24A6 (-Copy@CControlPanelNavLinkCommand@@QAEPAV1@XZ.c)
 * Callees:
 *     ??3@YAXPAXABUnothrow_t@std@@@Z @ 0x6997C4DC (--3@YAXPAXABUnothrow_t@std@@@Z.c)
 *     ??1CControlPanelNavLinkCommand@@QAE@XZ @ 0x69CF2358 (--1CControlPanelNavLinkCommand@@QAE@XZ.c)
 */

CControlPanelNavLinkCommand *__thiscall CControlPanelNavLinkCommand::`scalar deleting destructor'(
        CControlPanelNavLinkCommand *this,
        unsigned int a2)
{
  CControlPanelNavLinkCommand::~CControlPanelNavLinkCommand(this);
  operator delete(this);
  return this;
}
