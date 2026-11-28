/*
 * XREFs of ?reset@?$unique_ptr@VRWLockIPCReentrant@TaihangCore@@U?$default_delete@VRWLockIPCReentrant@TaihangCore@@@std@@@std@@QEAAXPEAVRWLockIPCReentrant@TaihangCore@@@Z @ 0x180077904
 * Callers:
 *     ?CleanUp@DictUdx@TaihangCore@@IEAAXXZ @ 0x18025485C (-CleanUp@DictUdx@TaihangCore@@IEAAXXZ.c)
 *     ?Open@DictUdx@TaihangCore@@UEAA_NPEBG@Z @ 0x1802551C0 (-Open@DictUdx@TaihangCore@@UEAA_NPEBG@Z.c)
 * Callees:
 *     ?_Delete@?$unique_ptr@VRWLockIPCReentrant@TaihangCore@@U?$default_delete@VRWLockIPCReentrant@TaihangCore@@@std@@@std@@AEAAXXZ @ 0x1800778DC (-_Delete@-$unique_ptr@VRWLockIPCReentrant@TaihangCore@@U-$default_delete@VRWLockIPCReentrant@Tai.c)
 */

void __fastcall std::unique_ptr<TaihangCore::RWLockIPCReentrant>::reset(
        TaihangCore::RWLockIPCReentrant **a1,
        TaihangCore::RWLockIPCReentrant *a2)
{
  if ( a2 != *a1 )
  {
    std::unique_ptr<TaihangCore::RWLockIPCReentrant>::_Delete(a1);
    *a1 = a2;
  }
}
