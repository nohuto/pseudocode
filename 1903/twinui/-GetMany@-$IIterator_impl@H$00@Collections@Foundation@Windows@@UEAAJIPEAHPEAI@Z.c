/*
 * XREFs of ?GetMany@?$IIterator_impl@H$00@Collections@Foundation@Windows@@UEAAJIPEAHPEAI@Z @ 0x18024FF00
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 __fastcall Windows::Foundation::Collections::IIterator_impl<int,1>::GetMany(
        Windows::Foundation::Collections::IIterator_impl<int,1> *this,
        unsigned int capacity,
        int *value,
        unsigned int *actual)
{
  return Windows::Foundation::Collections::Detail::_IteratorGetMany<Windows::Foundation::Collections::IIterator_impl<int,1>,int>(
           this,
           capacity,
           value,
           actual);
}
