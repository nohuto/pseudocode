/*
 * XREFs of ?Release@CControlPanelTasks@@QEAAKXZ @ 0x1800E2484
 * Callers:
 *     ??_GCControlPanelDataWorkItem@@MEAAPEAXI@Z @ 0x1800E2380 (--_GCControlPanelDataWorkItem@@MEAAPEAXI@Z.c)
 *     ??$SafeRelease@VCControlPanelTasks@@@@YAXPEAPEAVCControlPanelTasks@@@Z @ 0x180353FA0 (--$SafeRelease@VCControlPanelTasks@@@@YAXPEAPEAVCControlPanelTasks@@@Z.c)
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x180106094 (--3@YAXPEAX_K@Z.c)
 *     ??1CControlPanelTasks@@AEAA@XZ @ 0x180419DF4 (--1CControlPanelTasks@@AEAA@XZ.c)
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
