/*
 * XREFs of ?GetMany@?$IVectorView_impl@N$00@Collections@Foundation@Windows@@UEAAJIIPEANPEAI@Z @ 0x18024FF40
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 __fastcall Windows::Foundation::Collections::IVectorView_impl<double,1>::GetMany(
        Windows::Foundation::Collections::IVector_impl<double,1> *this,
        unsigned int startIndex,
        unsigned int capacity,
        long double *value,
        unsigned int *actual)
{
  return Windows::Foundation::Collections::Detail::_VectorGetMany<Windows::Foundation::Collections::IVectorView_impl<double,1>,double>(
           this,
           startIndex,
           capacity,
           value,
           actual);
}
