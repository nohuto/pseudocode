/*
 * XREFs of ??1?$unique_ptr@Usqlite3_api_routines@@U?$default_delete@Usqlite3_api_routines@@@std@@@std@@QEAA@XZ @ 0x18020669C
 * Callers:
 *     _Microsoft::Diagnostics::EventTranscriptManager::EventTranscriptManager_::_1_::dtor$4 @ 0x1802060FE (_Microsoft--Diagnostics--EventTranscriptManager--EventTranscriptManager_--_1_--dtor$4.c)
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18000BDBC (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

void __fastcall std::unique_ptr<sqlite3_api_routines>::~unique_ptr<sqlite3_api_routines>(void **a1)
{
  void *v1; // rcx

  v1 = *a1;
  if ( v1 )
    operator delete(v1, (const struct std::nothrow_t *)0x8A8);
}
