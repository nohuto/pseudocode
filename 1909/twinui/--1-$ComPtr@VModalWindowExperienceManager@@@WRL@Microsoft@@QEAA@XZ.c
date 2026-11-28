/*
 * XREFs of ??1?$ComPtr@VModalWindowExperienceManager@@@WRL@Microsoft@@QEAA@XZ @ 0x1802C7078
 * Callers:
 *     _ModalExperienceManagerCF::CreateInstance_::_1_::dtor$0 @ 0x1800DFF60 (_ModalExperienceManagerCF--CreateInstance_--_1_--dtor$0.c)
 *     _ModalExperienceManagerCF::CreateInstance_::_1_::dtor$3 @ 0x1800DFFA6 (_ModalExperienceManagerCF--CreateInstance_--_1_--dtor$3.c)
 *     _Windows::Internal::ComTaskPool::CTaskWrapper__lambda_b907ef0eb450037717f3afc88b7a619c___::CTaskWrapper__lambda_b907ef0eb450037717f3afc88b7a619c_____lambda_b907ef0eb450037717f3afc88b7a619c____::_1_::dtor$2 @ 0x1802C4190 (_Windows--Internal--ComTaskPool--CTaskWrapper__lambda_b907ef0eb450037717f3afc88b7a6_ea_1802C4190.c)
 *     __lambda_b907ef0eb450037717f3afc88b7a619c_::_lambda_b907ef0eb450037717f3afc88b7a619c__::_1_::dtor$0 @ 0x1802C620A (__lambda_b907ef0eb450037717f3afc88b7a619c_--_lambda_b907ef0eb450037717f3afc88b7a619c__--_1_--dto.c)
 *     _ModalWindowExperienceManager::ShowForContractByAppID_::_1_::dtor$5 @ 0x1802CE775 (_ModalWindowExperienceManager--ShowForContractByAppID_--_1_--dtor$5.c)
 *     _ModalWindowExperienceManager::ShowForContractWithPlugin_::_1_::dtor$5 @ 0x1802CEC40 (_ModalWindowExperienceManager--ShowForContractWithPlugin_--_1_--dtor$5.c)
 *     _ModalWindowExperienceManager::ShowForLaunch_::_1_::dtor$4 @ 0x1802CF087 (_ModalWindowExperienceManager--ShowForLaunch_--_1_--dtor$4.c)
 *     _ModalWindowExperienceManager::_ShowModalExperienceAsync_::_1_::dtor$26 @ 0x1802D55BF (_ModalWindowExperienceManager--_ShowModalExperienceAsync_--_1_--dtor$26.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 __fastcall Microsoft::WRL::ComPtr<ModalWindowExperienceManager>::~ComPtr<ModalWindowExperienceManager>(
        __int64 *a1)
{
  return Microsoft::WRL::ComPtr<ModalWindowExperienceManager>::InternalRelease(a1);
}
