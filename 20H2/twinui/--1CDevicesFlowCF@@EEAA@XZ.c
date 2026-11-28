/*
 * XREFs of ??1CDevicesFlowCF@@EEAA@XZ @ 0x18036507C
 * Callers:
 *     ??_ECDevicesFlowCF@@EEAAPEAXI@Z @ 0x180365350 (--_ECDevicesFlowCF@@EEAAPEAXI@Z.c)
 * Callees:
 *     DllRelease @ 0x180112438 (DllRelease.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall CDevicesFlowCF::~CDevicesFlowCF(CDevicesFlowCF *this)
{
  *(_QWORD *)this = &CDevicesFlowCF::`vftable';
  DllRelease();
  *((_DWORD *)this + 3) = -1073741823;
}
