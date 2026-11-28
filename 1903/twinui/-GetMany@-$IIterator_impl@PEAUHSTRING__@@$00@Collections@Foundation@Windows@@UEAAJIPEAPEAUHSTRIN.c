/*
 * XREFs of ?GetMany@?$IIterator_impl@PEAUHSTRING__@@$00@Collections@Foundation@Windows@@UEAAJIPEAPEAUHSTRING__@@PEAI@Z @ 0x18024FF20
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 __fastcall Windows::Foundation::Collections::IIterator_impl<HSTRING__ *,1>::GetMany(
        Windows::Foundation::Collections::IIterator_impl<HSTRING__ *,1> *this,
        unsigned int capacity,
        HSTRING__ **value,
        unsigned int *actual)
{
  return Windows::Foundation::Collections::Detail::_IteratorGetMany<Windows::Foundation::Collections::IIterator_impl<HSTRING__ *,1>,HSTRING__ *>(
           this,
           capacity,
           value,
           actual);
}
