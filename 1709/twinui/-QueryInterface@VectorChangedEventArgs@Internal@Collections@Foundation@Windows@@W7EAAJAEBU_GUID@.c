/*
 * XREFs of ?QueryInterface@VectorChangedEventArgs@Internal@Collections@Foundation@Windows@@W7EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1801029F0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall Windows::Foundation::Collections::Internal::VectorChangedEventArgs::QueryInterface(
        __int64 a1,
        const _GUID *a2,
        void **a3)
{
  return Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,Windows::Foundation::Collections::IVectorChangedEventArgs>::QueryInterface(
           (Windows::Foundation::Collections::Internal::VectorChangedEventArgs *)(a1 - 8),
           a2,
           a3);
}
