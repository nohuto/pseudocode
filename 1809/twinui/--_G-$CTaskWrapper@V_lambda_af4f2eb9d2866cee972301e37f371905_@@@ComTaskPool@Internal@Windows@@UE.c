/*
 * XREFs of ??_G?$CTaskWrapper@V_lambda_af4f2eb9d2866cee972301e37f371905_@@@ComTaskPool@Internal@Windows@@UEAAPEAXI@Z @ 0x1801F5A20
 * Callers:
 *     <none>
 * Callees:
 *     ??1WindowsTipPresentActivity@ShellPlacementTelemetry@Logging@CreativeFramework@@QEAA@XZ @ 0x1801F53B4 (--1WindowsTipPresentActivity@ShellPlacementTelemetry@Logging@CreativeFramework@@QEAA@XZ.c)
 */

_DWORD *__fastcall Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_af4f2eb9d2866cee972301e37f371905_>::`scalar deleting destructor'(
        _DWORD *a1,
        char a2)
{
  CreativeFramework::Logging::ShellPlacementTelemetry::WindowsTipPresentActivity::~WindowsTipPresentActivity((CreativeFramework::Logging::ShellPlacementTelemetry::WindowsTipPresentActivity *)(a1 + 4));
  a1[3] = -1073741823;
  if ( (a2 & 1) != 0 )
    operator delete(a1);
  return a1;
}
