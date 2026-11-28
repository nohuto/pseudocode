/*
 * XREFs of ?Release@CControlPanelTasks@@QEAAKXZ @ 0x1800F638C
 * Callers:
 *     ??_GCControlPanelDataWorkItem@@MEAAPEAXI@Z @ 0x1800F6280 (--_GCControlPanelDataWorkItem@@MEAAPEAXI@Z.c)
 *     ??$SafeRelease@VCControlPanelTasks@@@@YAXPEAPEAVCControlPanelTasks@@@Z @ 0x1803873A0 (--$SafeRelease@VCControlPanelTasks@@@@YAXPEAPEAVCControlPanelTasks@@@Z.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAXAEBUnothrow_t@std@@@Z @ 0x180111FFC (--3CZeroInitNew@@SAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1CControlPanelTasks@@AEAA@XZ @ 0x18043CA64 (--1CControlPanelTasks@@AEAA@XZ.c)
 */

__int64 __fastcall CControlPanelTasks::Release(CControlPanelTasks *this)
{
  unsigned __int32 v2; // edi

  v2 = _InterlockedDecrement((volatile signed __int32 *)this + 31);
  if ( !v2 && this )
  {
    CControlPanelTasks::~CControlPanelTasks(this);
    CZeroInitNew::operator delete(this, (const struct std::nothrow_t *)0xB0);
  }
  return v2;
}
