/*
 * XREFs of ??1Iterator@?$ObjectArrayAdapterImpl@UIGlobalRudeWindowNotifications@@V?$ComPtr@UIGlobalRudeWindowNotifications@@@WRL@Microsoft@@@details@@QEAA@XZ @ 0x18008D8A0
 * Callers:
 *     __lambda_398fb67699395cd942e813120536bcb8_::operator()_::_1_::dtor$1 @ 0x1800DF341 (__lambda_398fb67699395cd942e813120536bcb8_--operator()_--_1_--dtor$1.c)
 *     __lambda_398fb67699395cd942e813120536bcb8_::operator()_::_1_::dtor$2 @ 0x1800DF353 (__lambda_398fb67699395cd942e813120536bcb8_--operator()_--_1_--dtor$2.c)
 *     _CGlobalRudeWindowManager::ForEachConnectedMonitor__lambda_39e38249e29d251299260812f130a1e7____::_1_::dtor$1 @ 0x1800DFEBC (_CGlobalRudeWindowManager--ForEachConnectedMonitor__lambda_39e38249e29d251299260812f130a1e7____-.c)
 *     _CGlobalRudeWindowManager::ForEachConnectedMonitor__lambda_39e38249e29d251299260812f130a1e7____::_1_::dtor$2 @ 0x1800DFECE (_CGlobalRudeWindowManager--ForEachConnectedMonitor__lambda_39e38249e29d251299260812_ea_1800DFECE.c)
 *     _CGlobalRudeWindowManager::ForEachConnectedMonitor__lambda_ec9e5c3622ce616cba2f09f680028545____::_1_::dtor$1 @ 0x1800E07FC (_CGlobalRudeWindowManager--ForEachConnectedMonitor__lambda_ec9e5c3622ce616cba2f09f6_ea_1800E07FC.c)
 *     _CGlobalRudeWindowManager::ForEachConnectedMonitor__lambda_d9dedd6544706c04615de72c6040cc00____::_1_::dtor$2 @ 0x1800E080E (_CGlobalRudeWindowManager--ForEachConnectedMonitor__lambda_d9dedd6544706c04615de72c6040cc00____-.c)
 *     _ModalExperienceDialog::RuntimeClassInitialize_::_1_::dtor$5 @ 0x1802CDCBD (_ModalExperienceDialog--RuntimeClassInitialize_--_1_--dtor$5.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall details::ObjectArrayAdapterImpl<IGlobalRudeWindowNotifications,Microsoft::WRL::ComPtr<IGlobalRudeWindowNotifications>>::Iterator::~Iterator(
        __int64 a1)
{
  return Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)(a1 + 8));
}
