/*
 * XREFs of ??_ESqliteEventStore@Diagnostics@Microsoft@@UEAAPEAXI@Z @ 0x1802691C0
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180155150 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1SqliteEventStore@Diagnostics@Microsoft@@UEAA@XZ @ 0x180269060 (--1SqliteEventStore@Diagnostics@Microsoft@@UEAA@XZ.c)
 */

Microsoft::Diagnostics::SqliteEventStore *__fastcall Microsoft::Diagnostics::SqliteEventStore::`vector deleting destructor'(
        Microsoft::Diagnostics::SqliteEventStore *this,
        char a2)
{
  Microsoft::Diagnostics::SqliteEventStore::~SqliteEventStore(this);
  if ( (a2 & 1) != 0 )
    operator delete(this, (const struct std::nothrow_t *)0xC0);
  return this;
}
