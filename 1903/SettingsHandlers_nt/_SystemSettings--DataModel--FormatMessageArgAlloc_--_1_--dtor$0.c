/*
 * XREFs of _SystemSettings::DataModel::FormatMessageArgAlloc_::_1_::dtor$0 @ 0x180137E34
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall SystemSettings::DataModel::FormatMessageArgAlloc_::_1_::dtor_0(__int64 a1, __int64 a2)
{
  return Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short>>::~NativeString<Windows::Internal::LocalMemPolicy<unsigned short>>(a2 + 80);
}
