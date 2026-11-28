/*
 * XREFs of ?QueryInterface@CHostExperienceManager@@W7EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800D4E30
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CHostExperienceManager::QueryInterface(__int64 a1, __int64 a2, _QWORD *a3)
{
  return Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,Windows::Internal::Shell::Experience::IHostExperienceManager,Windows::Internal::Shell::Experience::IExperienceManagerPriorityManipulator,IImmersiveWindowMessageNotification,Windows::Foundation::IClosable,Microsoft::WRL::FtmBase>::QueryInterface(
           a1 - 8,
           a2,
           a3);
}
