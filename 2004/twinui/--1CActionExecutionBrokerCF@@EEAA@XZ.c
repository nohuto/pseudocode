/*
 * XREFs of ??1CActionExecutionBrokerCF@@EEAA@XZ @ 0x180116158
 * Callers:
 *     ??_ECActionExecutionBrokerCF@@EEAAPEAXI@Z @ 0x180116510 (--_ECActionExecutionBrokerCF@@EEAAPEAXI@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x180013C04 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     DllRelease @ 0x18010FCA8 (DllRelease.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall CActionExecutionBrokerCF::~CActionExecutionBrokerCF(CActionExecutionBrokerCF *this)
{
  *(_QWORD *)this = &CActionExecutionBrokerCF::`vftable';
  DllRelease();
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)this + 3);
  *((_DWORD *)this + 3) = -1073741823;
}
