/*
 * XREFs of ?ReplaceAll@?$IVector_impl@N$00@Collections@Foundation@Windows@@UEAAJIPEAN@Z @ 0x180254AF0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 __fastcall Windows::Foundation::Collections::IVector_impl<double,1>::ReplaceAll(
        Windows::Foundation::Collections::IVector_impl<double,1> *this,
        unsigned int count,
        long double *value)
{
  return Windows::Foundation::Collections::Detail::_VectorReplaceAll<Windows::Foundation::Collections::IVector_impl<double,1>,double>(
           this,
           count,
           value);
}
