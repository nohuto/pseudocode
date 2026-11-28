/*
 * XREFs of ??_ESqliteEventStore@Diagnostics@Microsoft@@UEAAPEAXI@Z @ 0x18022BAA0
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x18000BCDC (--3@YAXPEAX_K@Z.c)
 *     ??1SqliteEventStore@Diagnostics@Microsoft@@UEAA@XZ @ 0x18022B708 (--1SqliteEventStore@Diagnostics@Microsoft@@UEAA@XZ.c)
 */

Microsoft::Diagnostics::SqlConnection **__fastcall Microsoft::Diagnostics::SqliteEventStore::`vector deleting destructor'(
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
