/*
 * XREFs of ?CleanUp@DictUdx@TaihangCore@@IEAAXXZ @ 0x18025485C
 * Callers:
 *     ??1DictUdx@TaihangCore@@UEAA@XZ @ 0x18025417C (--1DictUdx@TaihangCore@@UEAA@XZ.c)
 *     ?Close@DictUdx@TaihangCore@@UEAAXXZ @ 0x1802548B0 (-Close@DictUdx@TaihangCore@@UEAAXXZ.c)
 *     ?LoadDataFromFile@DictUdx@TaihangCore@@IEAA_NPEBG@Z @ 0x180254E70 (-LoadDataFromFile@DictUdx@TaihangCore@@IEAA_NPEBG@Z.c)
 *     ?Open@DictUdx@TaihangCore@@UEAA_NPEBG@Z @ 0x1802551C0 (-Open@DictUdx@TaihangCore@@UEAA_NPEBG@Z.c)
 * Callees:
 *     ?reset@?$unique_ptr@VRWLockIPCReentrant@TaihangCore@@U?$default_delete@VRWLockIPCReentrant@TaihangCore@@@std@@@std@@QEAAXPEAVRWLockIPCReentrant@TaihangCore@@@Z @ 0x180077904 (-reset@-$unique_ptr@VRWLockIPCReentrant@TaihangCore@@U-$default_delete@VRWLockIPCReentrant@Taiha.c)
 */

void __fastcall TaihangCore::DictUdx::CleanUp(TaihangCore::DictUdx *this)
{
  const void *v2; // rcx
  void *v3; // rcx

  v2 = (const void *)*((_QWORD *)this + 1);
  if ( v2 )
    UnmapViewOfFile(v2);
  v3 = (void *)*((_QWORD *)this + 2);
  if ( v3 )
    CloseHandle(v3);
  std::unique_ptr<TaihangCore::RWLockIPCReentrant>::reset((TaihangCore::RWLockIPCReentrant **)this + 3, 0LL);
  *((_QWORD *)this + 1) = 0LL;
  *((_QWORD *)this + 2) = 0LL;
  *((_WORD *)this + 16) = 0;
}
