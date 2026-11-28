/*
 * XREFs of ?destroy@?$__func@V_lambda_249509923af87f6585b52fe2ec73553d_@@$$A6AJK@Z@__function@wistd@@UEAAXXZ @ 0x18009D9D0
 * Callers:
 *     _CGlobalRudeWindowManager::ForEachConnectedMonitor__lambda_d9dedd6544706c04615de72c6040cc00____::_1_::dtor$1 @ 0x1800D9B7E (_CGlobalRudeWindowManager--ForEachConnectedMonitor__lambda_d9dedd6544706c04615de72c6040cc00____-.c)
 *     _CGlobalRudeWindowManager::ForEachConnectedMonitor__lambda_d9dedd6544706c04615de72c6040cc00____::_1_::dtor$2 @ 0x1800D9B90 (_CGlobalRudeWindowManager--ForEachConnectedMonitor__lambda_d9dedd6544706c04615de72c_ea_1800D9B90.c)
 *     __lambda_398fb67699395cd942e813120536bcb8_::operator()_::_1_::dtor$1 @ 0x1800D9E3E (__lambda_398fb67699395cd942e813120536bcb8_--operator()_--_1_--dtor$1.c)
 *     __lambda_398fb67699395cd942e813120536bcb8_::operator()_::_1_::dtor$2 @ 0x1800D9E50 (__lambda_398fb67699395cd942e813120536bcb8_--operator()_--_1_--dtor$2.c)
 *     _CGlobalRudeWindowManager::ForEachConnectedMonitor__lambda_ec9e5c3622ce616cba2f09f680028545____::_1_::dtor$1 @ 0x1800DC5EF (_CGlobalRudeWindowManager--ForEachConnectedMonitor__lambda_ec9e5c3622ce616cba2f09f6_ea_1800DC5EF.c)
 *     _CPenWorkspaceExperienceManager::OnEventQueued_::_1_::dtor$38 @ 0x1801F874B (_CPenWorkspaceExperienceManager--OnEventQueued_--_1_--dtor$38.c)
 *     _ModalExperienceDialog::RuntimeClassInitialize_::_1_::dtor$5 @ 0x18029E39E (_ModalExperienceDialog--RuntimeClassInitialize_--_1_--dtor$5.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall wistd::__function::__func<_lambda_249509923af87f6585b52fe2ec73553d_,long (unsigned long)>::destroy(
        __int64 a1)
{
  return Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)(a1 + 8));
}
