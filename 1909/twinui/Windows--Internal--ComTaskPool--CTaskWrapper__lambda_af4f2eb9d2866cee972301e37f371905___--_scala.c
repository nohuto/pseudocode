/*
 * XREFs of Windows::Internal::ComTaskPool::CTaskWrapper__lambda_af4f2eb9d2866cee972301e37f371905___::_scalar_deleting_destructor_ @ 0x18021A220
 * Callers:
 *     <none>
 * Callees:
 *     ??1WindowsTipPresentActivity@ShellPlacementTelemetry@Logging@CreativeFramework@@QEAA@XZ @ 0x180219B24 (--1WindowsTipPresentActivity@ShellPlacementTelemetry@Logging@CreativeFramework@@QEAA@XZ.c)
 */

_DWORD *__fastcall Windows::Internal::ComTaskPool::CTaskWrapper__lambda_af4f2eb9d2866cee972301e37f371905___::_scalar_deleting_destructor_(
        _DWORD *a1,
        char a2)
{
  CreativeFramework::Logging::ShellPlacementTelemetry::WindowsTipPresentActivity::~WindowsTipPresentActivity((CreativeFramework::Logging::ShellPlacementTelemetry::WindowsTipPresentActivity *)(a1 + 4));
  a1[3] = -1073741823;
  if ( (a2 & 1) != 0 )
    operator delete(a1);
  return a1;
}
