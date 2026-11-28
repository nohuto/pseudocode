/*
 * XREFs of ?CheckAndHandleCorruption@SqliteEventStore@Diagnostics@Microsoft@@AEAAXAEBVResultException@wil@@@Z @ 0x18008A1F8
 * Callers:
 *     ?AddData@SqliteEventStore@Diagnostics@Microsoft@@UEAA_NAEBUUploadData@23@@Z @ 0x1800892A0 (-AddData@SqliteEventStore@Diagnostics@Microsoft@@UEAA_NAEBUUploadData@23@@Z.c)
 *     _Microsoft::Diagnostics::SqliteEventStore::DeleteData_::_1_::catch$2 @ 0x1802B14F3 (_Microsoft--Diagnostics--SqliteEventStore--DeleteData_--_1_--catch$2.c)
 *     _Microsoft::Diagnostics::SqliteEventStore::GetDataByLatency_::_1_::catch$21 @ 0x1802B1585 (_Microsoft--Diagnostics--SqliteEventStore--GetDataByLatency_--_1_--catch$21.c)
 *     _Microsoft::Diagnostics::SqliteEventStore::EnforceEventStoreMaxSize_::_1_::catch$0 @ 0x1802B2FC3 (_Microsoft--Diagnostics--SqliteEventStore--EnforceEventStoreMaxSize_--_1_--catch$0.c)
 *     _Microsoft::Diagnostics::SqliteEventStore::HasRemainingData_::_1_::catch$4 @ 0x1802B420B (_Microsoft--Diagnostics--SqliteEventStore--HasRemainingData_--_1_--catch$4.c)
 *     _Microsoft::Diagnostics::SqliteEventStore::ClearAllEvents_::_1_::catch$2 @ 0x1802C7250 (_Microsoft--Diagnostics--SqliteEventStore--ClearAllEvents_--_1_--catch$2.c)
 *     _Microsoft::Diagnostics::SqliteEventStore::ClearNormalEvents_::_1_::catch$2 @ 0x1802C7282 (_Microsoft--Diagnostics--SqliteEventStore--ClearNormalEvents_--_1_--catch$2.c)
 *     _Microsoft::Diagnostics::SqliteEventStore::IncrementUploadFailCount_::_1_::catch$5 @ 0x1802C7305 (_Microsoft--Diagnostics--SqliteEventStore--IncrementUploadFailCount_--_1_--catch$5.c)
 * Callees:
 *     ?ResetDatabase@SqliteEventStore@Diagnostics@Microsoft@@UEAAXJ_N@Z @ 0x180013230 (-ResetDatabase@SqliteEventStore@Diagnostics@Microsoft@@UEAAXJ_N@Z.c)
 */

void __fastcall Microsoft::Diagnostics::SqliteEventStore::CheckAndHandleCorruption(
        Microsoft::Diagnostics::SqliteEventStore *this,
        const struct wil::ResultException *a2)
{
  if ( *((_DWORD *)a2 + 7) == -2018574325 )
    Microsoft::Diagnostics::SqliteEventStore::ResetDatabase(this, -2018574325, 0);
}
