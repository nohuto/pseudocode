/*
 * XREFs of _Microsoft::Diagnostics::EventTranscriptManager::GetResolvedBinaryInfo_::_1_::dtor$13 @ 0x18021A1D4
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAA@XZ @ 0x1800042E0 (--1-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAA@XZ.c)
 */

void __fastcall Microsoft::Diagnostics::EventTranscriptManager::GetResolvedBinaryInfo_::_1_::dtor_13(
        __int64 a1,
        __int64 a2)
{
  if ( (*(_DWORD *)(a2 + 48) & 4) != 0 )
  {
    *(_DWORD *)(a2 + 48) &= ~4u;
    std::string::~string((void **)(a2 + 688));
  }
}
