/*
 * XREFs of ??1DictUdx@TaihangCore@@UEAA@XZ @ 0x18025417C
 * Callers:
 *     ??_EDictUdx@TaihangCore@@UEAAPEAXI@Z @ 0x1802541C0 (--_EDictUdx@TaihangCore@@UEAAPEAXI@Z.c)
 * Callees:
 *     ??1?$unique_ptr@VRWLockIPCReentrant@TaihangCore@@U?$default_delete@VRWLockIPCReentrant@TaihangCore@@@std@@@std@@QEAA@XZ @ 0x1800778D4 (--1-$unique_ptr@VRWLockIPCReentrant@TaihangCore@@U-$default_delete@VRWLockIPCReentrant@TaihangCo.c)
 *     ?CleanUp@DictUdx@TaihangCore@@IEAAXXZ @ 0x18025485C (-CleanUp@DictUdx@TaihangCore@@IEAAXXZ.c)
 */

void __fastcall TaihangCore::DictUdx::~DictUdx(TaihangCore::DictUdx *this)
{
  *(_QWORD *)this = &TaihangCore::DictUdx::`vftable';
  TaihangCore::DictUdx::CleanUp(this);
  std::unique_ptr<TaihangCore::RWLockIPCReentrant>::~unique_ptr<TaihangCore::RWLockIPCReentrant>();
  *(_QWORD *)this = &TaihangCore::IDict::`vftable';
}
