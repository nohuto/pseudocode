/*
 * XREFs of ?QueryInterface@CFileRemovedEventArgs@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18034F1D0
 * Callers:
 *     ?QueryInterface@CFileRemovedEventArgs@@W7EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180109580 (-QueryInterface@CFileRemovedEventArgs@@W7EAAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 __fastcall CFileRemovedEventArgs::QueryInterface(
        CFileRemovedEventArgs *this,
        const _GUID *riid,
        void **ppvObject)
{
  return Microsoft::WRL::Details::RuntimeClassBaseT<1>::AsIID<Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,Windows::Storage::Pickers::Provider::IFileRemovedEventArgs>>(
           this,
           riid,
           ppvObject);
}
