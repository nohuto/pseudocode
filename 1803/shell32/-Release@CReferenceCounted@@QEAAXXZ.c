/*
 * XREFs of ?Release@CReferenceCounted@@QEAAXXZ @ 0x1800C02CC
 * Callers:
 *     _GetVolumeNameForVolumeMountPointWithTimeout @ 0x1800C00DC (_GetVolumeNameForVolumeMountPointWithTimeout.c)
 *     ?CallBOOLWithTimeout@@YAHPEAVCCallBOOLWithTimeoutParams@@@Z @ 0x1800C01B0 (-CallBOOLWithTimeout@@YAHPEAVCCallBOOLWithTimeoutParams@@@Z.c)
 *     _CallWithTimeoutThreadProc @ 0x1800C0260 (_CallWithTimeoutThreadProc.c)
 *     _GetVolumeInformationWithTimeout @ 0x1802BD02C (_GetVolumeInformationWithTimeout.c)
 * Callees:
 *     ??_ECGetVolumeNameForVolumeMountPointParams@@UEAAPEAXI@Z @ 0x1800C0310 (--_ECGetVolumeNameForVolumeMountPointParams@@UEAAPEAXI@Z.c)
 */

void __fastcall CReferenceCounted::Release(CReferenceCounted *this)
{
  void *(__fastcall *v1)(CGetVolumeNameForVolumeMountPointParams *__hidden, unsigned int); // rax

  if ( _InterlockedExchangeAdd((volatile signed __int32 *)this + 2, 0xFFFFFFFF) == 1 && this )
  {
    v1 = **(void *(__fastcall ***)(CGetVolumeNameForVolumeMountPointParams *__hidden, unsigned int))this;
    if ( v1 == CGetVolumeNameForVolumeMountPointParams::`vector deleting destructor' )
      CGetVolumeNameForVolumeMountPointParams::`vector deleting destructor'(this, 1u);
    else
      v1(this, 1u);
  }
}
