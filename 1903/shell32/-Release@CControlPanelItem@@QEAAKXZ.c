/*
 * XREFs of ?Release@CControlPanelItem@@QEAAKXZ @ 0x1803F0B3C
 * Callers:
 *     ??1CControlPanelIconWorkItem@@MEAA@XZ @ 0x1803EFD9C (--1CControlPanelIconWorkItem@@MEAA@XZ.c)
 *     ?_StandardDestroyCB@?$CDPA_Base@VCControlPanelItem@@V?$CTContainer_PolicyRelease@VCControlPanelItem@@@@@@CAHPEAVCControlPanelItem@@PEAX@Z @ 0x1803F1590 (-_StandardDestroyCB@-$CDPA_Base@VCControlPanelItem@@V-$CTContainer_PolicyRelease@VCControlPanelI.c)
 * Callees:
 *     ??_GCControlPanelItem@@AEAAPEAXI@Z @ 0x1800FED38 (--_GCControlPanelItem@@AEAAPEAXI@Z.c)
 */

__int64 __fastcall CControlPanelItem::Release(CControlPanelItem *this)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 528);
  if ( !v1 && this )
    CControlPanelItem::`scalar deleting destructor'(this);
  return v1;
}
