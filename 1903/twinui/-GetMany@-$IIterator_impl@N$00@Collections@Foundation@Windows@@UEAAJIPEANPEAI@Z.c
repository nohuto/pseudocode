/*
 * XREFs of ?GetMany@?$IIterator_impl@N$00@Collections@Foundation@Windows@@UEAAJIPEANPEAI@Z @ 0x18024FF10
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 __fastcall Windows::Foundation::Collections::IIterator_impl<double,1>::GetMany(
        Windows::Foundation::Collections::IIterator_impl<double,1> *this,
        unsigned int capacity,
        long double *value,
        unsigned int *actual)
{
  return Windows::Foundation::Collections::Detail::_IteratorGetMany<Windows::Foundation::Collections::IIterator_impl<double,1>,double>(
           this,
           capacity,
           value,
           actual);
}
