/*
 * XREFs of ?CheckAndHandleCorruption@SqliteEventStore@Diagnostics@Microsoft@@QEAAXAEBVResultException@wil@@@Z @ 0x180012F9C
 * Callers:
 *     _Microsoft::Diagnostics::SqliteEventStore::DeleteData_::_1_::catch$7 @ 0x18004D659 (_Microsoft--Diagnostics--SqliteEventStore--DeleteData_--_1_--catch$7.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18002C400 (_guard_dispatch_icall_nop.c)
 */

void __fastcall Microsoft::Diagnostics::SqliteEventStore::CheckAndHandleCorruption(
        Microsoft::Diagnostics::SqliteEventStore *this,
        const struct wil::ResultException *a2)
{
  if ( *((_DWORD *)a2 + 7) == -2018574325 )
    (*(void (__fastcall **)(Microsoft::Diagnostics::SqliteEventStore *, __int64, _QWORD))(*(_QWORD *)this + 112LL))(
      this,
      2276392971LL,
      0LL);
}
