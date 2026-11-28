/*
 * XREFs of ?QueryInterface@CMiracastControllerExperienceManager@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180258640
 * Callers:
 *     ?QueryInterface@CMiracastControllerExperienceManager@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1801052B0 (-QueryInterface@CMiracastControllerExperienceManager@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@UIMiracastControllerExperienceManager@Experience@Shell@Internal@Windows@@UIClosable@Foundation@8@@Details@WRL@Microsoft@@W7EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1801052C0 (-QueryInterface@-$RuntimeClassImpl@U-$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@UIMiracastC.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 __fastcall CMiracastControllerExperienceManager::QueryInterface(
        CMiracastControllerExperienceManager *this,
        const _GUID *riid,
        void **ppvObject)
{
  return Microsoft::WRL::Details::RuntimeClassBaseT<3>::AsIID<Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,Windows::Internal::Shell::Experience::IMiracastControllerExperienceManager,Windows::Foundation::IClosable>>(
           this,
           riid,
           ppvObject);
}
