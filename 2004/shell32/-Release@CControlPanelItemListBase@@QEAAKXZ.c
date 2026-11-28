/*
 * XREFs of ?Release@CControlPanelItemListBase@@QEAAKXZ @ 0x1800F6310
 * Callers:
 *     ??_GCControlPanelDataWorkItem@@MEAAPEAXI@Z @ 0x1800F6280 (--_GCControlPanelDataWorkItem@@MEAAPEAXI@Z.c)
 *     ??$SafeRelease@VCControlPanelAppletList@@@@YAXPEAPEAVCControlPanelAppletList@@@Z @ 0x18038737C (--$SafeRelease@VCControlPanelAppletList@@@@YAXPEAPEAVCControlPanelAppletList@@@Z.c)
 *     ??1CControlPanelCategoryModuleInner@@MEAA@XZ @ 0x180413078 (--1CControlPanelCategoryModuleInner@@MEAA@XZ.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18012BF50 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CControlPanelItemListBase::Release(CControlPanelItemListBase *this)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 2);
  if ( !v1 && this )
    (**(void (__fastcall ***)(CControlPanelItemListBase *, __int64))this)(this, 1LL);
  return v1;
}
