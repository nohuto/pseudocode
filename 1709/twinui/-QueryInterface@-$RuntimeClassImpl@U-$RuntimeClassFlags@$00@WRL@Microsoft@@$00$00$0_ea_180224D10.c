/*
 * XREFs of ?QueryInterface@?$RuntimeClassImpl@U?$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@VCCustomPropertyProviderWithMapImpl@@UIContactActionControl@Internal@Contacts@ApplicationModel@Windows@@@Details@WRL@Microsoft@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180224D10
 * Callers:
 *     ?QueryInterface@?$RuntimeClassImpl@U?$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@VCCustomPropertyProviderWithMapImpl@@UIContactActionControl@Internal@Contacts@ApplicationModel@Windows@@@Details@WRL@Microsoft@@W7EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180103850 (-QueryInterface@-$RuntimeClassImpl@U-$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@VCCustomPro.c)
 *     ?QueryInterface@ContactActionControlBase@Internal@Contacts@ApplicationModel@Windows@@WCI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180103860 (-QueryInterface@ContactActionControlBase@Internal@Contacts@ApplicationModel@Windows@@WCI@EAAJAEB.c)
 *     ?QueryInterface@?$RuntimeClassImpl@U?$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@VCCustomPropertyProviderWithMapImpl@@UIContactActionControl@Internal@Contacts@ApplicationModel@Windows@@@Details@WRL@Microsoft@@WDA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180103910 (-QueryInterface@-$RuntimeClassImpl@U-$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0_ea_180103910.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 __fastcall Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,CCustomPropertyProviderWithMapImpl,Windows::ApplicationModel::Contacts::Internal::IContactActionControl>::QueryInterface(
        Windows::ApplicationModel::Contacts::Internal::ContactActionControlBase *this,
        const _GUID *riid,
        void **ppvObject)
{
  return Microsoft::WRL::Details::RuntimeClassBaseT<1>::AsIID<Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,CCustomPropertyProviderWithMapImpl,Windows::ApplicationModel::Contacts::Internal::IContactActionControl>>(
           this,
           riid,
           ppvObject);
}
