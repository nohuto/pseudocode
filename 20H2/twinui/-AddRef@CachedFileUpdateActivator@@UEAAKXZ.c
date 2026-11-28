/*
 * XREFs of ?AddRef@CachedFileUpdateActivator@@UEAAKXZ @ 0x180327650
 * Callers:
 *     ?AddRef@CachedFileUpdateActivator@@WBI@EAAKXZ @ 0x1800D7BE0 (-AddRef@CachedFileUpdateActivator@@WBI@EAAKXZ.c)
 *     ?AddRef@CachedFileUpdateActivator@@WCA@EAAKXZ @ 0x1800D7BF0 (-AddRef@CachedFileUpdateActivator@@WCA@EAAKXZ.c)
 *     ?AddRef@CachedFileUpdateActivator@@WEA@EAAKXZ @ 0x1800D7C00 (-AddRef@CachedFileUpdateActivator@@WEA@EAAKXZ.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 __fastcall CachedFileUpdateActivator::AddRef(__int64 this)
{
  return Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,ABI::Windows::Foundation::ITypedEventHandler<ABI::Windows::Devices::Input::PenDockListener *,ABI::Windows::Devices::Input::PenDockedEventArgs *>,Microsoft::WRL::FtmBase>>::AddRef(this);
}
