/*
 * XREFs of ?Reset@AggregateEventMetadata@Diagnostics@Microsoft@@QEAAXXZ @ 0x1801C7920
 * Callers:
 *     ?OnBeginEvent@UtcJsonEtwReader@@MEAA?AVJsonConstIterator@@AEBU_EVENT_RECORD@@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@1I@Z @ 0x1801C4320 (-OnBeginEvent@UtcJsonEtwReader@@MEAA-AVJsonConstIterator@@AEBU_EVENT_RECORD@@AEBV-$basic_string_.c)
 * Callees:
 *     ??1AggregateEventMetadata@Diagnostics@Microsoft@@QEAA@XZ @ 0x1801AE3B0 (--1AggregateEventMetadata@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??4AggregateEventMetadata@Diagnostics@Microsoft@@QEAAAEAU012@$$QEAU012@@Z @ 0x1801C2638 (--4AggregateEventMetadata@Diagnostics@Microsoft@@QEAAAEAU012@$$QEAU012@@Z.c)
 */

void __fastcall Microsoft::Diagnostics::AggregateEventMetadata::Reset(
        Microsoft::Diagnostics::AggregateEventMetadata *this)
{
  __int64 v1; // [rsp+20h] [rbp-60h] BYREF
  int v2; // [rsp+28h] [rbp-58h]
  int v3; // [rsp+2Ch] [rbp-54h]
  char v4; // [rsp+30h] [rbp-50h]
  int v5; // [rsp+31h] [rbp-4Fh]
  __int16 v6; // [rsp+35h] [rbp-4Bh]
  char v7; // [rsp+37h] [rbp-49h]
  __int128 v8; // [rsp+38h] [rbp-48h]
  __int128 v9; // [rsp+48h] [rbp-38h]
  __int128 v10; // [rsp+58h] [rbp-28h]
  __int128 v11; // [rsp+68h] [rbp-18h]
  __int64 v12; // [rsp+78h] [rbp-8h]

  v3 = -1;
  v5 = 0;
  v6 = 0;
  v7 = 0;
  v1 = 0LL;
  v2 = 0;
  v4 = 0;
  v8 = 0LL;
  v12 = 0LL;
  v9 = 0LL;
  v10 = 0LL;
  v11 = 0LL;
  Microsoft::Diagnostics::AggregateEventMetadata::operator=((__int64)this, (__int64)&v1);
  Microsoft::Diagnostics::AggregateEventMetadata::~AggregateEventMetadata((Microsoft::Diagnostics::AggregateEventMetadata *)&v1);
}
