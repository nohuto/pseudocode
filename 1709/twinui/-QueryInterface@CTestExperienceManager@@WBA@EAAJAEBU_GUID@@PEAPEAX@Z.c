/*
 * XREFs of ?QueryInterface@CTestExperienceManager@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180104820
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall CTestExperienceManager::QueryInterface(__int64 a1, const _GUID *a2, void **a3)
{
  return Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,Windows::Internal::Shell::Experience::ITestExperienceManager,Windows::Foundation::IClosable,Microsoft::WRL::FtmBase>::QueryInterface(
           (CTestExperienceManager *)(a1 - 16),
           a2,
           a3);
}
