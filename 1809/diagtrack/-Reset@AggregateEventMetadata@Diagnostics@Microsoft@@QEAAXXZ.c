/*
 * XREFs of ?Reset@AggregateEventMetadata@Diagnostics@Microsoft@@QEAAXXZ @ 0x1801C0B8C
 * Callers:
 *     ?OnBeginEvent@UtcJsonEtwReader@@MEAA?AVJsonConstIterator@@AEBU_EVENT_RECORD@@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@1I@Z @ 0x1801BD390 (-OnBeginEvent@UtcJsonEtwReader@@MEAA-AVJsonConstIterator@@AEBU_EVENT_RECORD@@AEBV-$basic_string_.c)
 * Callees:
 *     memset_0 @ 0x18000C78E (memset_0.c)
 *     ??1AggregateEventMetadata@Diagnostics@Microsoft@@QEAA@XZ @ 0x1801AFBC4 (--1AggregateEventMetadata@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??4AggregateEventMetadata@Diagnostics@Microsoft@@QEAAAEAU012@$$QEAU012@@Z @ 0x1801BA484 (--4AggregateEventMetadata@Diagnostics@Microsoft@@QEAAAEAU012@$$QEAU012@@Z.c)
 */

void __fastcall Microsoft::Diagnostics::AggregateEventMetadata::Reset(
        Microsoft::Diagnostics::AggregateEventMetadata *this)
{
  __int64 v2; // [rsp+20h] [rbp-60h] BYREF
  int v3; // [rsp+28h] [rbp-58h]
  int v4; // [rsp+2Ch] [rbp-54h]
  char v5; // [rsp+30h] [rbp-50h]
  __int128 v6; // [rsp+38h] [rbp-48h]
  __int128 v7; // [rsp+48h] [rbp-38h]
  __int128 v8; // [rsp+58h] [rbp-28h]
  __int128 v9; // [rsp+68h] [rbp-18h]
  __int64 v10; // [rsp+78h] [rbp-8h]

  memset_0(&v2, 0, 0x60uLL);
  v4 = -1;
  v2 = 0LL;
  v3 = 0;
  v5 = 0;
  v6 = 0LL;
  v10 = 0LL;
  v7 = 0LL;
  v8 = 0LL;
  v9 = 0LL;
  Microsoft::Diagnostics::AggregateEventMetadata::operator=((__int64)this, (__int64)&v2);
  Microsoft::Diagnostics::AggregateEventMetadata::~AggregateEventMetadata((Microsoft::Diagnostics::AggregateEventMetadata *)&v2);
}
