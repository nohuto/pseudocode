/*
 * XREFs of ?GetMany@?$IVectorView_impl@PEAUHSTRING__@@$00@Collections@Foundation@Windows@@UEAAJIIPEAPEAUHSTRING__@@PEAI@Z @ 0x18024FF50
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 __fastcall Windows::Foundation::Collections::IVectorView_impl<HSTRING__ *,1>::GetMany(
        Windows::Foundation::Collections::IVector_impl<HSTRING__ *,1> *this,
        unsigned int startIndex,
        unsigned int capacity,
        HSTRING__ **value,
        unsigned int *actual)
{
  return Windows::Foundation::Collections::Detail::_VectorGetMany<Windows::Foundation::Collections::IVectorView_impl<HSTRING__ *,1>,HSTRING__ *>(
           this,
           startIndex,
           capacity,
           value,
           actual);
}
