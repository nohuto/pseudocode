/*
 * XREFs of ?CheckAndHandleCorruption@SqliteEventStore@Diagnostics@Microsoft@@AEAAXAEBVResultException@wil@@@Z @ 0x18001B4F8
 * Callers:
 *     ?AddData@SqliteEventStore@Diagnostics@Microsoft@@UEAA_NAEBUUploadData@23@@Z @ 0x18001A5A0 (-AddData@SqliteEventStore@Diagnostics@Microsoft@@UEAA_NAEBUUploadData@23@@Z.c)
 *     _Microsoft::Diagnostics::SqliteEventStore::EnforceEventStoreMaxSize_::_1_::catch$0 @ 0x1802B06AE (_Microsoft--Diagnostics--SqliteEventStore--EnforceEventStoreMaxSize_--_1_--catch$0.c)
 *     _Microsoft::Diagnostics::SqliteEventStore::HasRemainingData_::_1_::catch$4 @ 0x1802B0774 (_Microsoft--Diagnostics--SqliteEventStore--HasRemainingData_--_1_--catch$4.c)
 *     _Microsoft::Diagnostics::SqliteEventStore::DeleteData_::_1_::catch$2 @ 0x1802B09C3 (_Microsoft--Diagnostics--SqliteEventStore--DeleteData_--_1_--catch$2.c)
 *     _Microsoft::Diagnostics::SqliteEventStore::GetDataByLatency_::_1_::catch$21 @ 0x1802B0A55 (_Microsoft--Diagnostics--SqliteEventStore--GetDataByLatency_--_1_--catch$21.c)
 *     _Microsoft::Diagnostics::SqliteEventStore::ClearAllEvents_::_1_::catch$2 @ 0x1802CA1E0 (_Microsoft--Diagnostics--SqliteEventStore--ClearAllEvents_--_1_--catch$2.c)
 *     _Microsoft::Diagnostics::SqliteEventStore::ClearNormalEvents_::_1_::catch$2 @ 0x1802CA212 (_Microsoft--Diagnostics--SqliteEventStore--ClearNormalEvents_--_1_--catch$2.c)
 *     _Microsoft::Diagnostics::SqliteEventStore::IncrementUploadFailCount_::_1_::catch$5 @ 0x1802CA295 (_Microsoft--Diagnostics--SqliteEventStore--IncrementUploadFailCount_--_1_--catch$5.c)
 * Callees:
 *     ?ResetDatabase@SqliteEventStore@Diagnostics@Microsoft@@UEAAXJ_N@Z @ 0x18008CC70 (-ResetDatabase@SqliteEventStore@Diagnostics@Microsoft@@UEAAXJ_N@Z.c)
 */

void __fastcall Microsoft::Diagnostics::SqliteEventStore::CheckAndHandleCorruption(
        Microsoft::Diagnostics::SqliteEventStore *this,
        const struct wil::ResultException *a2)
{
  if ( *((_DWORD *)a2 + 7) == -2018574325 )
    Microsoft::Diagnostics::SqliteEventStore::ResetDatabase(this, -2018574325, 0);
}
