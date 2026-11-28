/*
 * XREFs of ??1CDevicesFlowCF@@EEAA@XZ @ 0x1803644EC
 * Callers:
 *     ??_ECDevicesFlowCF@@EEAAPEAXI@Z @ 0x1803647C0 (--_ECDevicesFlowCF@@EEAAPEAXI@Z.c)
 * Callees:
 *     DllRelease @ 0x18010FCA8 (DllRelease.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall CDevicesFlowCF::~CDevicesFlowCF(CDevicesFlowCF *this)
{
  *(_QWORD *)this = &CDevicesFlowCF::`vftable';
  DllRelease();
  *((_DWORD *)this + 3) = -1073741823;
}
