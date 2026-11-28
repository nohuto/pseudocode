/*
 * XREFs of _wil::cloud_store::cloud_store_::_1_::dtor$5 @ 0x1802000D0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall wil::cloud_store::cloud_store_::_1_::dtor_5(__int64 a1, __int64 a2)
{
  bond::blob::deleter<std::shared_ptr<char const>>::~deleter<std::shared_ptr<char const>>(*(_QWORD *)(a2 + 144) + 24LL);
}
