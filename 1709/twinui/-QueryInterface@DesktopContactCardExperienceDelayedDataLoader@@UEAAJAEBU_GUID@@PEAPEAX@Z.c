/*
 * XREFs of ?QueryInterface@DesktopContactCardExperienceDelayedDataLoader@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180213360
 * Callers:
 *     ?QueryInterface@?$RuntimeClassImpl@U?$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@UIContactCardExperienceDelayedDataLoader@Internal@Contacts@ApplicationModel@Windows@@VFtmBase@23@@Details@WRL@Microsoft@@W7EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180102510 (-QueryInterface@-$RuntimeClassImpl@U-$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@UIContactCa.c)
 *     ?QueryInterface@DesktopContactCardExperienceDelayedDataLoader@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180102520 (-QueryInterface@DesktopContactCardExperienceDelayedDataLoader@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 __fastcall DesktopContactCardExperienceDelayedDataLoader::QueryInterface(
        DesktopContactCardExperienceDelayedDataLoader *this,
        const _GUID *riid,
        void **ppvObject)
{
  return Microsoft::WRL::Details::RuntimeClassBaseT<1>::AsIID<Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,Windows::ApplicationModel::Contacts::Internal::IContactCardExperienceDelayedDataLoader,Microsoft::WRL::FtmBase>>(
           this,
           riid,
           ppvObject);
}
