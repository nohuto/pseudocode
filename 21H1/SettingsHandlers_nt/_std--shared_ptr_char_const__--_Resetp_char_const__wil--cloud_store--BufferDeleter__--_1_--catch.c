/*
 * XREFs of _std::shared_ptr_char_const__::_Resetp_char_const__wil::cloud_store::BufferDeleter__::_1_::catch$7 @ 0x18024023B
 * Callers:
 *     <none>
 * Callees:
 *     ??RBufferDeleter@cloud_store@wil@@QEAAXPEBX@Z @ 0x18004D53C (--RBufferDeleter@cloud_store@wil@@QEAAXPEBX@Z.c)
 *     _CxxThrowException_0 @ 0x1802358CC (_CxxThrowException_0.c)
 */

void __fastcall __noreturn std::shared_ptr_char_const__::_Resetp_char_const__wil::cloud_store::BufferDeleter__::_1_::catch_7(
        __int64 a1,
        __int64 a2)
{
  wil::cloud_store::BufferDeleter::operator()(*(__int64 **)(a2 + 96));
  throw;
}
