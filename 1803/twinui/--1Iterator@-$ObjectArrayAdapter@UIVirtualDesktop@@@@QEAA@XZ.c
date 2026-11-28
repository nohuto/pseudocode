/*
 * XREFs of ??1Iterator@?$ObjectArrayAdapter@UIVirtualDesktop@@@@QEAA@XZ @ 0x180097840
 * Callers:
 *     _CGlobalRudeWindowManager::ForEachConnectedMonitor__lambda_ca008d3c86cbd1a67f998a41f4d6af0c____::_1_::dtor$1 @ 0x1800773C9 (_CGlobalRudeWindowManager--ForEachConnectedMonitor__lambda_ca008d3c86cbd1a67f998a41_ea_1800773C9.c)
 *     _CGlobalRudeWindowManager::ForEachConnectedMonitor__lambda_ca008d3c86cbd1a67f998a41f4d6af0c____::_1_::dtor$2 @ 0x1800773D5 (_CGlobalRudeWindowManager--ForEachConnectedMonitor__lambda_ca008d3c86cbd1a67f998a41_ea_1800773D5.c)
 *     _CGlobalRudeWindowManager::ForEachConnectedMonitor__lambda_e22b493f9c92c6e7b284935d946973f0____::_1_::dtor$1 @ 0x180077405 (_CGlobalRudeWindowManager--ForEachConnectedMonitor__lambda_e22b493f9c92c6e7b284935d_ea_180077405.c)
 *     _CGlobalRudeWindowManager::ForEachConnectedMonitor__lambda_e22b493f9c92c6e7b284935d946973f0____::_1_::dtor$2 @ 0x180077411 (_CGlobalRudeWindowManager--ForEachConnectedMonitor__lambda_e22b493f9c92c6e7b284935d_ea_180077411.c)
 *     __lambda_398fb67699395cd942e813120536bcb8_::operator()_::_1_::dtor$1 @ 0x180077587 (__lambda_398fb67699395cd942e813120536bcb8_--operator()_--_1_--dtor$1.c)
 *     __lambda_398fb67699395cd942e813120536bcb8_::operator()_::_1_::dtor$2 @ 0x1800775A3 (__lambda_398fb67699395cd942e813120536bcb8_--operator()_--_1_--dtor$2.c)
 *     __lambda_9538244729f8296114e3973c16f93e07_::operator()_::_1_::dtor$2 @ 0x1800BD1D8 (__lambda_9538244729f8296114e3973c16f93e07_--operator()_--_1_--dtor$2.c)
 *     _CGlobalRudeWindowManager::ForEachConnectedMonitor__lambda_28558308745b8b68956af0725e07d355____::_1_::dtor$1 @ 0x1802DF98B (_CGlobalRudeWindowManager--ForEachConnectedMonitor__lambda_28558308745b8b68956af072_ea_1802DF98B.c)
 *     _CGlobalRudeWindowManager::ForEachConnectedMonitor__lambda_28558308745b8b68956af0725e07d355____::_1_::dtor$2 @ 0x1802DF997 (_CGlobalRudeWindowManager--ForEachConnectedMonitor__lambda_28558308745b8b68956af072_ea_1802DF997.c)
 *     _VirtualDesktopPersistence::VirtualDesktopCollectionChanged_::_1_::dtor$3 @ 0x18038335E (_VirtualDesktopPersistence--VirtualDesktopCollectionChanged_--_1_--dtor$3.c)
 *     _VirtualDesktopPersistence::VirtualDesktopCollectionChanged_::_1_::dtor$4 @ 0x18038336A (_VirtualDesktopPersistence--VirtualDesktopCollectionChanged_--_1_--dtor$4.c)
 *     _VirtualDesktopGestureContext::Initialize_::_1_::dtor$3 @ 0x18038FFCC (_VirtualDesktopGestureContext--Initialize_--_1_--dtor$3.c)
 *     _VirtualDesktopGestureContext::Initialize_::_1_::dtor$4 @ 0x18038FFD8 (_VirtualDesktopGestureContext--Initialize_--_1_--dtor$4.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall ObjectArrayAdapter<IVirtualDesktop>::Iterator::~Iterator(__int64 a1)
{
  return Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)(a1 + 8));
}
