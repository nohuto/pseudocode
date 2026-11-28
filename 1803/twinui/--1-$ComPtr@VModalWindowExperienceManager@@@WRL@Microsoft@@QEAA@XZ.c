/*
 * XREFs of ??1?$ComPtr@VModalWindowExperienceManager@@@WRL@Microsoft@@QEAA@XZ @ 0x18023D454
 * Callers:
 *     _Windows::Internal::ComTaskPool::CTaskWrapper__lambda_2e65af918980dba5b69be6ba8db03fd1___::CTaskWrapper__lambda_2e65af918980dba5b69be6ba8db03fd1_____lambda_2e65af918980dba5b69be6ba8db03fd1____::_1_::dtor$2 @ 0x18023A4E4 (_Windows--Internal--ComTaskPool--CTaskWrapper__lambda_2e65af918980dba5b69be6ba8db03_ea_18023A4E4.c)
 *     __lambda_2e65af918980dba5b69be6ba8db03fd1_::_lambda_2e65af918980dba5b69be6ba8db03fd1__::_1_::dtor$0 @ 0x18023C1E6 (__lambda_2e65af918980dba5b69be6ba8db03fd1_--_lambda_2e65af918980dba5b69be6ba8db03fd1__--_1_--dto.c)
 *     _ModalExperienceManagerCF::CreateInstance_::_1_::dtor$0 @ 0x18023F5A3 (_ModalExperienceManagerCF--CreateInstance_--_1_--dtor$0.c)
 *     _ModalExperienceManagerCF::CreateInstance_::_1_::dtor$3 @ 0x18023F5D7 (_ModalExperienceManagerCF--CreateInstance_--_1_--dtor$3.c)
 *     _ModalWindowExperienceManager::ShowForContractByAppID_::_1_::dtor$5 @ 0x18024447B (_ModalWindowExperienceManager--ShowForContractByAppID_--_1_--dtor$5.c)
 *     _ModalWindowExperienceManager::ShowForContractByExtensionID_::_1_::dtor$6 @ 0x180244A33 (_ModalWindowExperienceManager--ShowForContractByExtensionID_--_1_--dtor$6.c)
 *     _ModalWindowExperienceManager::ShowForLaunch_::_1_::dtor$4 @ 0x180244E6D (_ModalWindowExperienceManager--ShowForLaunch_--_1_--dtor$4.c)
 *     _ModalWindowExperienceManager::_ShowModalExperienceAsync_::_1_::dtor$25 @ 0x18024BA7E (_ModalWindowExperienceManager--_ShowModalExperienceAsync_--_1_--dtor$25.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 __fastcall Microsoft::WRL::ComPtr<ModalWindowExperienceManager>::~ComPtr<ModalWindowExperienceManager>(
        __int64 a1)
{
  return Microsoft::WRL::ComPtr<ModalWindowExperienceManager>::InternalRelease(a1);
}
