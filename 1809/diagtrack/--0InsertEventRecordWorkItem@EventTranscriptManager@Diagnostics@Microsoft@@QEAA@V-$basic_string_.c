/*
 * XREFs of ??0InsertEventRecordWorkItem@EventTranscriptManager@Diagnostics@Microsoft@@QEAA@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@V?$basic_string_view@DU?$char_traits@D@std@@@5@0_K2_NJ@Z @ 0x180206294
 * Callers:
 *     ??$make_unique@VInsertEventRecordWorkItem@EventTranscriptManager@Diagnostics@Microsoft@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAV?$basic_string_view@DU?$char_traits@D@std@@@6@V56@_K_K_NAEAH$0A@@std@@YA?AV?$unique_ptr@VInsertEventRecordWorkItem@EventTranscriptManager@Diagnostics@Microsoft@@U?$default_delete@VInsertEventRecordWorkItem@EventTranscriptManager@Diagnostics@Microsoft@@@std@@@0@$$QEAV?$basic_string_view@_WU?$char_traits@_W@std@@@0@AEAV?$basic_string_view@DU?$char_traits@D@std@@@0@0$$QEA_K2$$QEA_NAEAH@Z @ 0x180205918 (--$make_unique@VInsertEventRecordWorkItem@EventTranscriptManager@Diagnostics@Microsoft@@V-$basic.c)
 * Callees:
 *     __security_check_cookie @ 0x18000B530 (__security_check_cookie.c)
 *     ?_Tidy_deallocate@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAXXZ @ 0x18003DDD0 (-_Tidy_deallocate@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAXXZ.c)
 *     ?assign@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAAEAV12@QEBD_K@Z @ 0x18003DE64 (-assign@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAAEAV12@QEBD_K@Z.c)
 *     ?assign@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV12@QEB_W_K@Z @ 0x18003DEC4 (-assign@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV12@QEB_W_K@Z.c)
 *     ??4?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x180052708 (--4-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     ?WideStringToMultiByteString@String@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@6@K@Z @ 0x18005BCEC (-WideStringToMultiByteString@String@Utils@Diagnostics@Microsoft@@SA-AV-$basic_string@DU-$char_tr.c)
 */

// Hidden C++ exception states: #wind=6
__int64 __fastcall Microsoft::Diagnostics::EventTranscriptManager::InsertEventRecordWorkItem::InsertEventRecordWorkItem(
        __int64 a1,
        __m128i *a2,
        __m128i *a3,
        __int128 *a4,
        __int64 a5,
        __int64 a6,
        char a7,
        int a8)
{
  __m128i v11; // xmm1
  __int64 v12; // rcx
  __m128i v13; // xmm1
  __int64 v14; // rax
  __int128 v16; // [rsp+20h] [rbp-78h] BYREF
  __int64 v17; // [rsp+30h] [rbp-68h]
  __int64 v18; // [rsp+38h] [rbp-60h]
  _BYTE v19[32]; // [rsp+40h] [rbp-58h] BYREF

  v17 = -2LL;
  v18 = a1;
  *(_WORD *)(a1 + 8) = 0;
  *(_QWORD *)a1 = &Microsoft::Diagnostics::EventTranscriptManager::InsertEventRecordWorkItem::`vftable';
  v11 = *a2;
  v12 = a1 + 16;
  *(_QWORD *)&v16 = v12;
  *(_QWORD *)(v12 + 16) = 0LL;
  *(_QWORD *)(v12 + 24) = 7LL;
  *(_WORD *)v12 = 0;
  std::wstring::assign((char *)v12, (const void *)v11.m128i_i64[0], _mm_srli_si128(v11, 8).m128i_u64[0]);
  v13 = *a3;
  *(_QWORD *)&v16 = a1 + 48;
  *(_QWORD *)(a1 + 64) = 0LL;
  *(_QWORD *)(a1 + 72) = 15LL;
  *(_BYTE *)(a1 + 48) = 0;
  std::string::assign((void **)(a1 + 48), (const void *)v13.m128i_i64[0], _mm_srli_si128(v13, 8).m128i_u64[0]);
  *(_QWORD *)(a1 + 96) = 0LL;
  *(_QWORD *)(a1 + 104) = 15LL;
  *(_BYTE *)(a1 + 80) = 0;
  *(_QWORD *)(a1 + 112) = a5;
  *(_QWORD *)(a1 + 120) = a6;
  *(_BYTE *)(a1 + 128) = a7;
  *(_DWORD *)(a1 + 132) = a8;
  v16 = *a4;
  v14 = Microsoft::Diagnostics::Utils::String::WideStringToMultiByteString((__int64)v19, (__int64)&v16);
  std::string::operator=((_OWORD *)(a1 + 80), v14);
  std::string::_Tidy_deallocate((__int64)v19);
  return a1;
}
