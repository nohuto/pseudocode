/*
 * XREFs of ?_Delete@?$unique_ptr@VRWLockIPCReentrant@TaihangCore@@U?$default_delete@VRWLockIPCReentrant@TaihangCore@@@std@@@std@@AEAAXXZ @ 0x1800778DC
 * Callers:
 *     ??1?$unique_ptr@VRWLockIPCReentrant@TaihangCore@@U?$default_delete@VRWLockIPCReentrant@TaihangCore@@@std@@@std@@QEAA@XZ @ 0x1800778D4 (--1-$unique_ptr@VRWLockIPCReentrant@TaihangCore@@U-$default_delete@VRWLockIPCReentrant@TaihangCo.c)
 *     ?reset@?$unique_ptr@VRWLockIPCReentrant@TaihangCore@@U?$default_delete@VRWLockIPCReentrant@TaihangCore@@@std@@@std@@QEAAXPEAVRWLockIPCReentrant@TaihangCore@@@Z @ 0x180077904 (-reset@-$unique_ptr@VRWLockIPCReentrant@TaihangCore@@U-$default_delete@VRWLockIPCReentrant@Taiha.c)
 * Callees:
 *     ??1RWLockIPCReentrant@TaihangCore@@QEAA@XZ @ 0x180077B70 (--1RWLockIPCReentrant@TaihangCore@@QEAA@XZ.c)
 */

void __fastcall std::unique_ptr<TaihangCore::RWLockIPCReentrant>::_Delete(TaihangCore::RWLockIPCReentrant **a1)
{
  TaihangCore::RWLockIPCReentrant *v1; // rbx

  v1 = *a1;
  if ( *a1 )
  {
    TaihangCore::RWLockIPCReentrant::~RWLockIPCReentrant(*a1);
    operator delete(v1);
  }
}
