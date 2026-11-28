/*
 * XREFs of ?UpdateEncodedPayload@InsertEventRecordWorkItem@EventTranscriptManager@Diagnostics@Microsoft@@QEAAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x18026491C
 * Callers:
 *     ?DecodeEventPayload@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJAEAVInsertEventRecordWorkItem@123@@Z @ 0x18025A048 (-DecodeEventPayload@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJAEAVInsertEventRecordWork.c)
 * Callees:
 *     ?WideStringToMultiByteString@String@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@6@K@Z @ 0x18003B060 (-WideStringToMultiByteString@String@Utils@Diagnostics@Microsoft@@SA-AV-$basic_string@DU-$char_tr.c)
 *     ?_Tidy_deallocate@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@AEAAXXZ @ 0x18003C1C0 (-_Tidy_deallocate@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@AEAAXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800530C8 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?reserve@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAX_K@Z @ 0x1800596B8 (-reserve@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAX_K@Z.c)
 *     ?append@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAAEAV12@QEBD_K@Z @ 0x18005FFF4 (-append@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAAEAV12@QEBD_K@Z.c)
 *     ?assign@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAAEAV12@QEBD_K@Z @ 0x1800F0D50 (-assign@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAAEAV12@QEBD_K@Z.c)
 *     ?find@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEBA_KAEBV12@_K@Z @ 0x1800F2AD0 (-find@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEBA_KAEBV12@_K@Z.c)
 *     ??$?HDU?$char_traits@D@std@@V?$allocator@D@1@@std@@YA?AV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@0@QEBDAEBV10@@Z @ 0x1800F2D80 (--$-HDU-$char_traits@D@std@@V-$allocator@D@1@@std@@YA-AV-$basic_string@DU-$char_tra_ea_1800F2D80.c)
 *     ?_Check_offset@?$_String_val@U?$_Simple_types@D@std@@@std@@QEBAX_K@Z @ 0x1800F38C4 (-_Check_offset@-$_String_val@U-$_Simple_types@D@std@@@std@@QEBAX_K@Z.c)
 *     ??$?HDU?$char_traits@D@std@@V?$allocator@D@1@@std@@YA?AV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@0@$$QEAV10@QEBD@Z @ 0x18014062C (--$-HDU-$char_traits@D@std@@V-$allocator@D@1@@std@@YA-AV-$basic_string@DU-$char_tra_ea_18014062C.c)
 *     ?resize@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAX_KD@Z @ 0x180146D7C (-resize@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAX_KD@Z.c)
 *     __security_check_cookie @ 0x180154900 (__security_check_cookie.c)
 *     ?find@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEBA_KD_K@Z @ 0x180265D94 (-find@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEBA_KD_K@Z.c)
 */

// Hidden C++ exception states: #wind=6 #try_helpers=1
__int64 __fastcall Microsoft::Diagnostics::EventTranscriptManager::InsertEventRecordWorkItem::UpdateEncodedPayload(
        _QWORD *a1,
        __int128 *a2)
{
  _QWORD *v5; // rax
  __int64 v6; // rcx
  __int64 v7; // r9
  const void **v8; // rax
  const void **v9; // rbx
  __int64 v10; // rax
  __int64 v11; // rdx
  unsigned __int64 v12; // r14
  __int64 v13; // rax
  unsigned __int64 v14; // rdi
  size_t v15; // r15
  char **v16; // rax
  char **v17; // rcx
  _QWORD *v18; // rax
  unsigned __int64 v19; // rsi
  __int64 v20; // r8
  __int64 v21; // r9
  char **v22; // rdx
  __int128 *v23; // rdx
  __int128 v24; // [rsp+30h] [rbp-D8h] BYREF
  __m128i si128; // [rsp+40h] [rbp-C8h]
  char *v26[2]; // [rsp+50h] [rbp-B8h] BYREF
  size_t v27; // [rsp+60h] [rbp-A8h]
  unsigned __int64 v28; // [rsp+68h] [rbp-A0h]
  char *v29[2]; // [rsp+70h] [rbp-98h] BYREF
  __int64 v30; // [rsp+80h] [rbp-88h]
  char *v31[4]; // [rsp+90h] [rbp-78h] BYREF
  char *Src[4]; // [rsp+B0h] [rbp-58h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+108h] [rbp+0h]

  if ( *((_QWORD *)a2 + 1) )
  {
    v5 = a1 + 54;
    v6 = a1[56];
    if ( v5[3] >= 8uLL )
      v5 = (_QWORD *)*v5;
    *(_QWORD *)&v24 = v5;
    *((_QWORD *)&v24 + 1) = v6;
    Microsoft::Diagnostics::Utils::String::WideStringToMultiByteString((__int64)v31, (__int64)&v24);
    v8 = std::operator+<char>((const void **)Src, "\"", (__int64)v31, v7);
    std::operator+<char>((__int64)v29, v8, "\":\"");
    std::string::_Tidy_deallocate(Src);
    v9 = (const void **)(a1 + 6);
    v10 = std::string::find(a1 + 6, v29, 0LL);
    if ( ((v10 + 1) & 0xFFFFFFFFFFFFFFFEuLL) != 0 )
    {
      v12 = v30 + v10;
      LOBYTE(v11) = 34;
      v13 = std::string::find(a1 + 6, v11, v30 + v10);
      v14 = v13;
      v15 = -1LL;
      if ( v13 == -1 || v13 == a1[8] - 1LL )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x14C,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\EventTranscriptManager.h",
          (const char *)0x80070057LL);
        std::string::_Tidy_deallocate(v29);
        std::string::_Tidy_deallocate(v31);
        return 2147942487LL;
      }
      else
      {
        v24 = *a2;
        Microsoft::Diagnostics::Utils::String::WideStringToMultiByteString((__int64)v26, (__int64)&v24);
        v16 = v26;
        if ( v28 >= 0x10 )
          v16 = (char **)v26[0];
        if ( *(_BYTE *)v16 == 123 )
        {
          v17 = v26;
          if ( v28 >= 0x10 )
            v17 = (char **)v26[0];
          if ( *((_BYTE *)v17 + v27 - 1) == 125 )
          {
            --v12;
            ++v14;
          }
        }
        si128 = _mm_load_si128((const __m128i *)&_xmm);
        LOBYTE(v24) = 0;
        std::_String_val<std::_Simple_types<char>>::_Check_offset((__int64)(a1 + 6), v14);
        if ( a1[8] - v14 != -1LL )
          v15 = a1[8] - v14;
        v18 = a1 + 6;
        if ( a1[9] >= 0x10uLL )
          v18 = *v9;
        std::string::assign((char **)&v24, (char *)v18 + v14, v15);
        v19 = v12 + a1[8] + v27 - v14;
        std::string::resize(v9, v12);
        std::string::reserve(v9, v19, v20, v21);
        v22 = v26;
        if ( v28 >= 0x10 )
          v22 = (char **)v26[0];
        std::string::append(v9, v22, v27);
        v23 = &v24;
        if ( si128.m128i_i64[1] >= 0x10uLL )
          v23 = (__int128 *)v24;
        std::string::append(v9, v23, si128.m128i_u64[0]);
        std::string::_Tidy_deallocate((char **)&v24);
        std::string::_Tidy_deallocate(v26);
        std::string::_Tidy_deallocate(v29);
        std::string::_Tidy_deallocate(v31);
        return 0LL;
      }
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x148,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\EventTranscriptManager.h",
        (const char *)0x80070057LL);
      std::string::_Tidy_deallocate(v29);
      std::string::_Tidy_deallocate(v31);
      return 2147942487LL;
    }
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x142,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\EventTranscriptManager.h",
      (const char *)0x80070057LL);
    return 2147942487LL;
  }
}
