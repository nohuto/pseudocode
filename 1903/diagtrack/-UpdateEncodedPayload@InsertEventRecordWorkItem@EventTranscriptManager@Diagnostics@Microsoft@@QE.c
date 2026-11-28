/*
 * XREFs of ?UpdateEncodedPayload@InsertEventRecordWorkItem@EventTranscriptManager@Diagnostics@Microsoft@@QEAAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x1800208A8
 * Callers:
 *     ?DecodeEventPayload@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJAEAVInsertEventRecordWorkItem@123@@Z @ 0x18001FD58 (-DecodeEventPayload@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJAEAVInsertEventRecordWork.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180003EBC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAA@XZ @ 0x1800042E0 (--1-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x18000B450 (__security_check_cookie.c)
 *     ?substr@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEBA?AV12@_K0@Z @ 0x1800138B8 (-substr@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEBA-AV12@_K0@Z.c)
 *     ??B?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEBA?AV?$basic_string_view@_WU?$char_traits@_W@std@@@1@XZ @ 0x180037CE0 (--B-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEBA-AV-$basic_string_view@_W.c)
 *     ?append@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAAEAV12@QEBD_K@Z @ 0x18004CFD8 (-append@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAAEAV12@QEBD_K@Z.c)
 *     ?WideStringToMultiByteString@String@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@6@K@Z @ 0x18005A250 (-WideStringToMultiByteString@String@Utils@Diagnostics@Microsoft@@SA-AV-$basic_string@DU-$char_tr.c)
 *     ?resize@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAX_KD@Z @ 0x18005A6AC (-resize@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAX_KD@Z.c)
 *     ??$?HDU?$char_traits@D@std@@V?$allocator@D@1@@std@@YA?AV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@0@$$QEAV10@QEBD@Z @ 0x18005AF10 (--$-HDU-$char_traits@D@std@@V-$allocator@D@1@@std@@YA-AV-$basic_string@DU-$char_traits@D@std@@V-.c)
 *     ??$?HDU?$char_traits@D@std@@V?$allocator@D@1@@std@@YA?AV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@0@QEBDAEBV10@@Z @ 0x18005B0A0 (--$-HDU-$char_traits@D@std@@V-$allocator@D@1@@std@@YA-AV-$basic_string@DU-$char_tra_ea_18005B0A0.c)
 *     ?reserve@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAX_K@Z @ 0x1800667E0 (-reserve@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAX_K@Z.c)
 *     ?find@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEBA_KAEBV12@_K@Z @ 0x1800AB478 (-find@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEBA_KAEBV12@_K@Z.c)
 *     ?find@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEBA_KD_K@Z @ 0x180223234 (-find@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEBA_KD_K@Z.c)
 */

// Hidden C++ exception states: #wind=6
__int64 __fastcall Microsoft::Diagnostics::EventTranscriptManager::InsertEventRecordWorkItem::UpdateEncodedPayload(
        __int64 a1,
        __int128 *a2)
{
  __int64 result; // rax
  __int128 *v5; // rax
  __int64 v6; // rax
  void *v7; // rbx
  __int64 v8; // rax
  __int64 v9; // rdx
  const char *v10; // r9
  __int64 v11; // rdi
  __int64 v12; // rax
  unsigned __int64 v13; // rsi
  void **v14; // rax
  void **v15; // rcx
  __int64 v16; // r14
  __int128 v17; // [rsp+30h] [rbp-E8h] BYREF
  __int64 v18; // [rsp+40h] [rbp-D8h]
  _BYTE v19[16]; // [rsp+48h] [rbp-D0h] BYREF
  void *v20[2]; // [rsp+58h] [rbp-C0h] BYREF
  __int64 v21; // [rsp+68h] [rbp-B0h]
  unsigned __int64 v22; // [rsp+70h] [rbp-A8h]
  void *v23[2]; // [rsp+78h] [rbp-A0h] BYREF
  void *v24[2]; // [rsp+98h] [rbp-80h] BYREF
  __int64 v25; // [rsp+A8h] [rbp-70h]
  void *v26[4]; // [rsp+B8h] [rbp-60h] BYREF
  void *Src[4]; // [rsp+D8h] [rbp-40h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+118h] [rbp+0h]

  v18 = -2LL;
  if ( *((_QWORD *)a2 + 1) )
  {
    v5 = (__int128 *)std::wstring::operator std::wstring_view(a1 + 432, v19);
    v17 = *v5;
    try
    {
      Microsoft::Diagnostics::Utils::String::WideStringToMultiByteString(v26, &v17);
      v6 = std::operator+<char>(Src);
      std::operator+<char>(v24, v6, "\":\"");
      std::string::~string(Src);
      v7 = (void *)(a1 + 48);
      v8 = std::string::find(a1 + 48, v24, 0LL);
      if ( ((v8 + 1) & 0xFFFFFFFFFFFFFFFEuLL) != 0 )
      {
        v11 = v25 + v8;
        LOBYTE(v9) = 34;
        v12 = std::string::find(a1 + 48, v9, v25 + v8);
        v13 = v12;
        if ( v12 == -1 || v12 == *(_QWORD *)(a1 + 64) - 1LL )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x117,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\EventTranscriptManager.h",
            (const char *)0x80070057LL);
          std::string::~string(v24);
          std::string::~string(v26);
          result = 2147942487LL;
        }
        else
        {
          v17 = *a2;
          Microsoft::Diagnostics::Utils::String::WideStringToMultiByteString(v20, &v17);
          v14 = v20;
          if ( v22 >= 0x10 )
            v14 = (void **)v20[0];
          if ( *(_BYTE *)v14 == 123 )
          {
            v15 = v20;
            if ( v22 >= 0x10 )
              v15 = (void **)v20[0];
            if ( *((_BYTE *)v15 + v21 - 1) == 125 )
            {
              --v11;
              ++v13;
            }
          }
          std::string::substr(a1 + 48, v23, v13);
          v16 = v11 + *(_QWORD *)(a1 + 64) + v21 - v13;
          std::string::resize(v7, v11);
          std::string::reserve(v7, v16);
          std::string::append(v7);
          std::string::append(v7);
          std::string::~string(v23);
          std::string::~string(v20);
          std::string::~string(v24);
          std::string::~string(v26);
          result = 0LL;
        }
      }
      else
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x113,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\EventTranscriptManager.h",
          (const char *)0x80070057LL);
        std::string::~string(v24);
        std::string::~string(v26);
        result = 2147942487LL;
      }
    }
    catch ( ... )
    {
      return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                             retaddr,
                             (void *)0x129,
                             (unsigned int)"onecore\\base\\telemetry\\utc\\service\\include\\EventTranscriptManager.h",
                             v10);
    }
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x10B,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\EventTranscriptManager.h",
      (const char *)0x80070057LL);
    return 2147942487LL;
  }
  return result;
}
