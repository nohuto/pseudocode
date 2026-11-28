/*
 * XREFs of ?Release@CControlPanelTasks@@QEAAKXZ @ 0x1800E1944
 * Callers:
 *     ??_GCControlPanelDataWorkItem@@MEAAPEAXI@Z @ 0x1800E1840 (--_GCControlPanelDataWorkItem@@MEAAPEAXI@Z.c)
 *     ??$SafeRelease@VCControlPanelTasks@@@@YAXPEAPEAVCControlPanelTasks@@@Z @ 0x180354790 (--$SafeRelease@VCControlPanelTasks@@@@YAXPEAPEAVCControlPanelTasks@@@Z.c)
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x180105C24 (--3@YAXPEAX_K@Z.c)
 *     ??1CControlPanelTasks@@AEAA@XZ @ 0x18041A494 (--1CControlPanelTasks@@AEAA@XZ.c)
 */

__int64 __fastcall CControlPanelTasks::Release(CControlPanelTasks *this)
{
  unsigned __int32 v2; // edi

  v2 = _InterlockedDecrement((volatile signed __int32 *)this + 31);
  if ( !v2 && this )
  {
    CControlPanelTasks::~CControlPanelTasks(this);
    operator delete(this, 0xB0uLL);
  }
  return v2;
}
