/*
 * XREFs of ??_EDefaultSqliteEventStore@Diagnostics@Microsoft@@UEAAPEAXI@Z @ 0x18003D900
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18000B828 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1SqliteEventStore@Diagnostics@Microsoft@@UEAA@XZ @ 0x18003D4AC (--1SqliteEventStore@Diagnostics@Microsoft@@UEAA@XZ.c)
 */

Microsoft::Diagnostics::SqlConnection **__fastcall Microsoft::Diagnostics::DefaultSqliteEventStore::`vector deleting destructor'(
        Microsoft::Diagnostics::SqlConnection **this,
        __int64 a2)
{
  char v2; // bl

  v2 = a2;
  Microsoft::Diagnostics::SqliteEventStore::~SqliteEventStore(this, a2);
  if ( (v2 & 1) != 0 )
    operator delete(this);
  return this;
}
