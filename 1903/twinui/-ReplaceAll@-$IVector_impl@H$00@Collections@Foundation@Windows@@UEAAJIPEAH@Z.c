/*
 * XREFs of ?ReplaceAll@?$IVector_impl@H$00@Collections@Foundation@Windows@@UEAAJIPEAH@Z @ 0x180254AE0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 __fastcall Windows::Foundation::Collections::IVector_impl<int,1>::ReplaceAll(
        Windows::Foundation::Collections::IVector_impl<int,1> *this,
        unsigned int count,
        int *value)
{
  return Windows::Foundation::Collections::Detail::_VectorReplaceAll<Windows::Foundation::Collections::IVector_impl<int,1>,int>(
           this,
           count,
           value);
}
