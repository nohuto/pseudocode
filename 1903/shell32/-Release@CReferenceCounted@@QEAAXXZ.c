/*
 * XREFs of ?Release@CReferenceCounted@@QEAAXXZ @ 0x1800ECA44
 * Callers:
 *     _GetVolumeNameForVolumeMountPointWithTimeout @ 0x1800EC8FC (_GetVolumeNameForVolumeMountPointWithTimeout.c)
 *     _CallWithTimeoutThreadProc @ 0x1800EC9E0 (_CallWithTimeoutThreadProc.c)
 *     ?CallBOOLWithTimeout@@YAHPEAVCCallBOOLWithTimeoutParams@@@Z @ 0x1800ECA78 (-CallBOOLWithTimeout@@YAHPEAVCCallBOOLWithTimeoutParams@@@Z.c)
 *     _GetVolumeInformationWithTimeout @ 0x180320ED0 (_GetVolumeInformationWithTimeout.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180118FC0 (_guard_dispatch_icall_nop.c)
 */

void __fastcall CReferenceCounted::Release(CReferenceCounted *this)
{
  if ( _InterlockedExchangeAdd((volatile signed __int32 *)this + 2, 0xFFFFFFFF) == 1 )
  {
    if ( this )
      (**(void (__fastcall ***)(CReferenceCounted *, __int64))this)(this, 1LL);
  }
}
