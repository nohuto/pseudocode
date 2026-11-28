/*
 * XREFs of ??1?$NativeString@V?$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAA@XZ @ 0x1800C6184
 * Callers:
 *     _SystemSettings::DataModel::FormatResourceMessageArgAlloc_::_1_::dtor$0 @ 0x1800C94C1 (_SystemSettings--DataModel--FormatResourceMessageArgAlloc_--_1_--dtor$0.c)
 *     _SystemSettings::DataModel::FormatMessageArgAlloc_::_1_::dtor$0 @ 0x180106664 (_SystemSettings--DataModel--FormatMessageArgAlloc_--_1_--dtor$0.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short>>::~NativeString<Windows::Internal::LocalMemPolicy<unsigned short>>()
{
  return Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short>>::_Free();
}
