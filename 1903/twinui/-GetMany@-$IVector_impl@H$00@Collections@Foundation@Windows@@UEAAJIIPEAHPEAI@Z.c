/*
 * XREFs of ?GetMany@?$IVector_impl@H$00@Collections@Foundation@Windows@@UEAAJIIPEAHPEAI@Z @ 0x18024FF30
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 __fastcall Windows::Foundation::Collections::IVector_impl<int,1>::GetMany(
        Windows::Foundation::Collections::IVector_impl<int,1> *this,
        unsigned int startIndex,
        unsigned int capacity,
        int *value,
        unsigned int *actual)
{
  return Windows::Foundation::Collections::Detail::_VectorGetMany<Windows::Foundation::Collections::IVectorView_impl<int,1>,int>(
           this,
           startIndex,
           capacity,
           value,
           actual);
}
