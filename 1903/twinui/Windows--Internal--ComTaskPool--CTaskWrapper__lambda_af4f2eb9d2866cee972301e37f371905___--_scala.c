/*
 * XREFs of Windows::Internal::ComTaskPool::CTaskWrapper__lambda_af4f2eb9d2866cee972301e37f371905___::_scalar_deleting_destructor_ @ 0x18020EB30
 * Callers:
 *     <none>
 * Callees:
 *     ??1WindowsTipPresentActivity@ShellPlacementTelemetry@Logging@CreativeFramework@@QEAA@XZ @ 0x18020E450 (--1WindowsTipPresentActivity@ShellPlacementTelemetry@Logging@CreativeFramework@@QEAA@XZ.c)
 */

void *__fastcall Windows::Internal::ComTaskPool::CTaskWrapper__lambda_af4f2eb9d2866cee972301e37f371905___::_scalar_deleting_destructor_(
        __int64 a1,
        char a2)
{
  CreativeFramework::Logging::ShellPlacementTelemetry::WindowsTipPresentActivity::~WindowsTipPresentActivity((CreativeFramework::Logging::ShellPlacementTelemetry::WindowsTipPresentActivity *)(a1 + 16));
  *(_DWORD *)(a1 + 12) = -1073741823;
  if ( (a2 & 1) != 0 )
    operator delete((void *)a1);
  return (void *)a1;
}
