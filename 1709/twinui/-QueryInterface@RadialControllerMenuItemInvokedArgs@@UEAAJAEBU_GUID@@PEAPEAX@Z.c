/*
 * XREFs of ?QueryInterface@RadialControllerMenuItemInvokedArgs@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18029D890
 * Callers:
 *     ?QueryInterface@RadialControllerMenuItemInvokedArgs@@W7EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180105C50 (-QueryInterface@RadialControllerMenuItemInvokedArgs@@W7EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@RadialControllerMenuItemInvokedArgs@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180105C70 (-QueryInterface@RadialControllerMenuItemInvokedArgs@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 __fastcall RadialControllerMenuItemInvokedArgs::QueryInterface(
        RadialControllerMenuItemInvokedArgs *this,
        const _GUID *riid,
        void **ppvObject)
{
  return Microsoft::WRL::Details::RuntimeClassBaseT<1>::AsIID<Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,Windows::Internal::Shell::IRadialControllerMenuItemInvokedArgs,Microsoft::WRL::FtmBase>>(
           this,
           riid,
           ppvObject);
}
