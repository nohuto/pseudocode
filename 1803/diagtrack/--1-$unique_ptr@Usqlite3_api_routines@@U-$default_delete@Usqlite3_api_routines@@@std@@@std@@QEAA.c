/*
 * XREFs of ??1?$unique_ptr@Usqlite3_api_routines@@U?$default_delete@Usqlite3_api_routines@@@std@@@std@@QEAA@XZ @ 0x1801AB1A0
 * Callers:
 *     _Microsoft::Diagnostics::EventTranscriptManager::EventTranscriptManager_::_1_::dtor$3 @ 0x1801AAA23 (_Microsoft--Diagnostics--EventTranscriptManager--EventTranscriptManager_--_1_--dtor$3.c)
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18000B828 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

void __fastcall std::unique_ptr<sqlite3_api_routines>::~unique_ptr<sqlite3_api_routines>(void **a1)
{
  void *v1; // rcx

  v1 = *a1;
  if ( v1 )
    operator delete(v1);
}
