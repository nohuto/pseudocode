/*
 * XREFs of ?QueryInterface@VectorChangedEventArgs@Internal@Collections@Foundation@Windows@@W7EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180082640
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __fastcall Windows::Foundation::Collections::Internal::VectorChangedEventArgs::QueryInterface(
        __int64 a1,
        const struct _GUID *a2,
        void **a3)
{
  return Windows::Foundation::Collections::Internal::VectorChangedEventArgs::QueryInterface(
           (Windows::Foundation::Collections::Internal::VectorChangedEventArgs *)(a1 - 8),
           a2,
           a3);
}
