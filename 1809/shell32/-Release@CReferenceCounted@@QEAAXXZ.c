/*
 * XREFs of ?Release@CReferenceCounted@@QEAAXXZ @ 0x1800F54D4
 * Callers:
 *     _GetVolumeNameForVolumeMountPointWithTimeout @ 0x1800F538C (_GetVolumeNameForVolumeMountPointWithTimeout.c)
 *     _CallWithTimeoutThreadProc @ 0x1800F5470 (_CallWithTimeoutThreadProc.c)
 *     ?CallBOOLWithTimeout@@YAHPEAVCCallBOOLWithTimeoutParams@@@Z @ 0x1800F5508 (-CallBOOLWithTimeout@@YAHPEAVCCallBOOLWithTimeoutParams@@@Z.c)
 *     _GetVolumeInformationWithTimeout @ 0x18031AC74 (_GetVolumeInformationWithTimeout.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180122960 (_guard_dispatch_icall_nop.c)
 */

void __fastcall CReferenceCounted::Release(CReferenceCounted *this)
{
  if ( _InterlockedExchangeAdd((volatile signed __int32 *)this + 2, 0xFFFFFFFF) == 1 )
  {
    if ( this )
      (**(void (__fastcall ***)(CReferenceCounted *, __int64))this)(this, 1LL);
  }
}
