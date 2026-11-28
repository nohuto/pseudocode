/*
 * XREFs of ?QueryInterface@VectorChangedEventArgs@Internal@Collections@Foundation@Windows@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18004AAE0
 * Callers:
 *     ?QueryInterface@VectorChangedEventArgs@Internal@Collections@Foundation@Windows@@W7EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18004AAF0 (-QueryInterface@VectorChangedEventArgs@Internal@Collections@Foundation@Windows@@W7EAAJAEBU_GUID@.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 __fastcall Windows::Foundation::Collections::Internal::VectorChangedEventArgs::QueryInterface(
        __int64 this,
        _DWORD *a2,
        _QWORD *a3)
{
  return Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,Windows::Foundation::Collections::IVectorChangedEventArgs>::QueryInterface(
           this,
           a2,
           a3);
}
