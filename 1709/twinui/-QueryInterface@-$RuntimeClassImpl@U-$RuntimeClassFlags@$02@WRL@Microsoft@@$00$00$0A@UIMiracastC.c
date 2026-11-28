/*
 * XREFs of ?QueryInterface@?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@UIMiracastControllerExperienceManager@Experience@Shell@Internal@Windows@@UIClosable@Foundation@8@@Details@WRL@Microsoft@@W7EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1801052C0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,Windows::Internal::Shell::Experience::IMiracastControllerExperienceManager,Windows::Foundation::IClosable>::QueryInterface(
        __int64 a1,
        const _GUID *a2,
        void **a3)
{
  return CMiracastControllerExperienceManager::QueryInterface((CMiracastControllerExperienceManager *)(a1 - 8), a2, a3);
}
