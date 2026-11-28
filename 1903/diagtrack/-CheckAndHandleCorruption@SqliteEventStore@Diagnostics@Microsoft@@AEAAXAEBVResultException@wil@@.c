/*
 * XREFs of ?CheckAndHandleCorruption@SqliteEventStore@Diagnostics@Microsoft@@AEAAXAEBVResultException@wil@@@Z @ 0x18022BDA8
 * Callers:
 *     ?AddData@SqliteEventStore@Diagnostics@Microsoft@@UEAA_NAEBUUploadData@23@@Z @ 0x18022BAE0 (-AddData@SqliteEventStore@Diagnostics@Microsoft@@UEAA_NAEBUUploadData@23@@Z.c)
 *     _Microsoft::Diagnostics::SqliteEventStore::ClearAllEvents_::_1_::catch$6 @ 0x18022BE66 (_Microsoft--Diagnostics--SqliteEventStore--ClearAllEvents_--_1_--catch$6.c)
 *     _Microsoft::Diagnostics::SqliteEventStore::ClearNormalEvents_::_1_::catch$6 @ 0x18022BF43 (_Microsoft--Diagnostics--SqliteEventStore--ClearNormalEvents_--_1_--catch$6.c)
 *     _Microsoft::Diagnostics::SqliteEventStore::DeleteData_::_1_::catch$6 @ 0x18022C099 (_Microsoft--Diagnostics--SqliteEventStore--DeleteData_--_1_--catch$6.c)
 *     _Microsoft::Diagnostics::SqliteEventStore::EnforceEventStoreMaxSize_::_1_::catch$14 @ 0x18022C29E (_Microsoft--Diagnostics--SqliteEventStore--EnforceEventStoreMaxSize_--_1_--catch$14.c)
 *     _Microsoft::Diagnostics::SqliteEventStore::GetDataByLatency_::_1_::catch$22 @ 0x18022C81A (_Microsoft--Diagnostics--SqliteEventStore--GetDataByLatency_--_1_--catch$22.c)
 *     _Microsoft::Diagnostics::SqliteEventStore::HasRemainingData_::_1_::catch$7 @ 0x18022CA4F (_Microsoft--Diagnostics--SqliteEventStore--HasRemainingData_--_1_--catch$7.c)
 *     _Microsoft::Diagnostics::SqliteEventStore::IncrementUploadFailCount_::_1_::catch$22 @ 0x18022CB93 (_Microsoft--Diagnostics--SqliteEventStore--IncrementUploadFailCount_--_1_--catch$22.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180023B60 (_guard_dispatch_icall_nop.c)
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
