/*
 * XREFs of ?ReportPenAttached@PenSignalManagerImpl@@UEAAJXZ @ 0x180343A10
 * Callers:
 *     <none>
 * Callees:
 *     ?CloseInkWorkspace@PenSignalManagerImpl@@AEAAJXZ @ 0x180342798 (-CloseInkWorkspace@PenSignalManagerImpl@@AEAAJXZ.c)
 *     _anonymous_namespace_::IsPenWorkSpaceLaunchOnPenDetachEnabled @ 0x180342B08 (_anonymous_namespace_--IsPenWorkSpaceLaunchOnPenDetachEnabled.c)
 *     ?PenAttached@PenSignalManagerTelemetry@@SAXXZ @ 0x18034383C (-PenAttached@PenSignalManagerTelemetry@@SAXXZ.c)
 */

__int64 __fastcall PenSignalManagerImpl::ReportPenAttached(PenSignalManagerImpl *this)
{
  PenSignalManagerTelemetry::PenAttached((__int64)this);
  if ( anonymous_namespace_::IsPenWorkSpaceLaunchOnPenDetachEnabled() )
    PenSignalManagerImpl::CloseInkWorkspace((PenSignalManagerImpl *)((char *)this - 104));
  return 0LL;
}
