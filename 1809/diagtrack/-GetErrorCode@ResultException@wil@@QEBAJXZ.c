/*
 * XREFs of ?GetErrorCode@ResultException@wil@@QEBAJXZ @ 0x18003A658
 * Callers:
 *     _Microsoft::Diagnostics::SqliteEventStore::DeleteData_::_1_::catch$7 @ 0x18004D659 (_Microsoft--Diagnostics--SqliteEventStore--DeleteData_--_1_--catch$7.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall wil::ResultException::GetErrorCode(wil::ResultException *this)
{
  return *((unsigned int *)this + 7);
}
