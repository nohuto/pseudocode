/*
 * XREFs of ??1DictUdx@TaihangCore@@UEAA@XZ @ 0x180254240
 * Callers:
 *     ??_EDictUdx@TaihangCore@@UEAAPEAXI@Z @ 0x180254290 (--_EDictUdx@TaihangCore@@UEAAPEAXI@Z.c)
 * Callees:
 *     ??1?$unique_ptr@VRWLockIPCReentrant@TaihangCore@@U?$default_delete@VRWLockIPCReentrant@TaihangCore@@@std@@@std@@QEAA@XZ @ 0x18007A860 (--1-$unique_ptr@VRWLockIPCReentrant@TaihangCore@@U-$default_delete@VRWLockIPCReentrant@TaihangCo.c)
 *     ?CleanUp@DictUdx@TaihangCore@@IEAAXXZ @ 0x180254978 (-CleanUp@DictUdx@TaihangCore@@IEAAXXZ.c)
 */

void __fastcall TaihangCore::DictUdx::~DictUdx(TaihangCore::DictUdx *this)
{
  *(_QWORD *)this = &TaihangCore::DictUdx::`vftable';
  TaihangCore::DictUdx::CleanUp(this);
  std::unique_ptr<TaihangCore::RWLockIPCReentrant>::~unique_ptr<TaihangCore::RWLockIPCReentrant>();
  *(_QWORD *)this = &TaihangCore::IDict::`vftable';
}
