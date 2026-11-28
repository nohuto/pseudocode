/*
 * XREFs of _wil::cloud_store::buffer_to_blob_::_1_::dtor$12 @ 0x180046E0B
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall wil::cloud_store::buffer_to_blob_::_1_::dtor_12(__int64 a1, __int64 a2)
{
  bond::blob::deleter<std::shared_ptr<char const>>::~deleter<std::shared_ptr<char const>>(*(_QWORD *)(a2 + 88));
}
