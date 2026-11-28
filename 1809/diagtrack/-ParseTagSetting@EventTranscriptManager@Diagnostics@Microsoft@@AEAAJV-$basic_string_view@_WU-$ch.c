/*
 * XREFs of ?ParseTagSetting@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0AEAU?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@K@5@@Z @ 0x18020BAC8
 * Callers:
 *     ?ReceiveSetting@EventTranscriptManager@Diagnostics@Microsoft@@UEAA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@_K00_N0@Z @ 0x18020DAE0 (-ReceiveSetting@EventTranscriptManager@Diagnostics@Microsoft@@UEAA_NV-$basic_string_view@_WU-$ch.c)
 * Callees:
 *     ??0?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAA@QEBD@Z @ 0x180003570 (--0-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAA@QEBD@Z.c)
 *     __security_check_cookie @ 0x18000B530 (__security_check_cookie.c)
 *     ?substr@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEBA?AV12@_K0@Z @ 0x180013880 (-substr@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEBA-AV12@_K0@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAXXZ @ 0x18003DDD0 (-_Tidy_deallocate@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAXXZ.c)
 *     _TlgCreateSz @ 0x18004697C (_TlgCreateSz.c)
 *     _TlgKeywordOn @ 0x180046A8C (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x180046AB4 (_TlgWrite.c)
 *     ??4?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x180052708 (--4-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     ?WideStringToMultiByteString@String@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@6@K@Z @ 0x18005BCEC (-WideStringToMultiByteString@String@Utils@Diagnostics@Microsoft@@SA-AV-$basic_string@DU-$char_tr.c)
 *     ??0?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAA@AEBV01@@Z @ 0x1800648F0 (--0-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAA@AEBV01@@Z.c)
 *     ?substr@?$basic_string_view@_WU?$char_traits@_W@std@@@std@@QEBA?AV12@_K_K@Z @ 0x18006935C (-substr@-$basic_string_view@_WU-$char_traits@_W@std@@@std@@QEBA-AV12@_K_K@Z.c)
 *     ??$ToUIntT@K@String@Utils@Diagnostics@Microsoft@@SAKV?$basic_string_view@DU?$char_traits@D@std@@@std@@@Z @ 0x180203E40 (--$ToUIntT@K@String@Utils@Diagnostics@Microsoft@@SAKV-$basic_string_view@DU-$char_traits@D@std@@.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall Microsoft::Diagnostics::EventTranscriptManager::ParseTagSetting(
        __int64 a1,
        _QWORD *a2,
        _QWORD *a3,
        __int64 a4)
{
  void **v6; // rdi
  _BYTE *v7; // rax
  __int64 v8; // rbx
  _QWORD *v9; // rax
  __int64 *v10; // rax
  __int64 v11; // rcx
  __int64 v12; // rax
  int v13; // ecx
  __int64 v14; // rax
  const CHAR *v15; // rdx
  LPCGUID v16; // r8
  const char *v17; // r9
  __int64 result; // rax
  GUID pRelatedActivityId; // [rsp+30h] [rbp-128h] BYREF
  __m128i v20; // [rsp+40h] [rbp-118h] BYREF
  __int64 v21; // [rsp+50h] [rbp-108h]
  __int64 v22[4]; // [rsp+58h] [rbp-100h] BYREF
  unsigned int Data1; // [rsp+78h] [rbp-E0h]
  void *Buf[2]; // [rsp+80h] [rbp-D8h] BYREF
  size_t MaxCount; // [rsp+90h] [rbp-C8h]
  unsigned __int64 v26; // [rsp+98h] [rbp-C0h]
  LPCSTR psz[4]; // [rsp+A0h] [rbp-B8h] BYREF
  _BYTE pData[32]; // [rsp+C0h] [rbp-98h] BYREF
  _DWORD *v29; // [rsp+E0h] [rbp-78h]
  int v30; // [rsp+E8h] [rbp-70h]
  int v31; // [rsp+ECh] [rbp-6Ch]
  __int64 v32; // [rsp+F0h] [rbp-68h]
  _DWORD v33[2]; // [rsp+F8h] [rbp-60h] BYREF
  _BYTE v34[16]; // [rsp+100h] [rbp-58h] BYREF
  GUID *p_pRelatedActivityId; // [rsp+110h] [rbp-48h]
  int v36; // [rsp+118h] [rbp-40h]
  int v37; // [rsp+11Ch] [rbp-3Ch]
  wil::details::in1diag3 *retaddr; // [rsp+158h] [rbp+0h]

  v21 = -2LL;
  try
  {
    v20 = *(__m128i *)std::wstring_view::substr(a3, v22, a2[1] + 1LL, 0xFFFFFFFFFFFFFFFFuLL);
    Microsoft::Diagnostics::Utils::String::WideStringToMultiByteString((__int64)Buf, (__int64)&v20);
    std::string::string(psz, "en-US");
    v6 = Buf;
    if ( v26 >= 0x10 )
      v6 = (void **)Buf[0];
    if ( MaxCount && (v7 = memchr(v6, 46, MaxCount)) != 0LL )
      v8 = v7 - (_BYTE *)v6;
    else
      v8 = -1LL;
    if ( v8 != -1 )
    {
      v9 = std::string::substr((__int64)Buf, v22, 0LL);
      std::string::operator=(psz, (__int64)v9);
      std::string::_Tidy_deallocate((__int64)v22);
    }
    v10 = std::string::substr((__int64)Buf, v22, v8 + 1);
    v11 = (__int64)v10;
    if ( (unsigned __int64)v10[3] >= 0x10 )
      v11 = *v10;
    v12 = v10[2];
    v20.m128i_i64[0] = v11;
    v20.m128i_i64[1] = v12;
    pRelatedActivityId.Data1 = Microsoft::Diagnostics::Utils::String::ToUIntT<unsigned long>(&v20);
    std::string::_Tidy_deallocate((__int64)v22);
    std::string::string(v22, (__int64)psz);
    Data1 = pRelatedActivityId.Data1;
    std::string::operator=((_OWORD *)a4, (__int64)v22);
    *(_DWORD *)(a4 + 32) = Data1;
    std::string::_Tidy_deallocate((__int64)v22);
    if ( hProvider > 5u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x100000uLL) )
    {
      v13 = *((_DWORD *)a2 + 2);
      v14 = *a2;
      v29 = v33;
      v30 = 2;
      v31 = 0;
      v32 = v14;
      v33[0] = 2 * v13;
      v33[1] = 0;
      v15 = (const CHAR *)psz;
      if ( psz[3] >= (LPCSTR)0x10 )
        v15 = psz[0];
      TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v34, v15);
      p_pRelatedActivityId = &pRelatedActivityId;
      v36 = 4;
      v37 = 0;
      TlgWrite(
        (TraceLoggingHProvider)&hProvider,
        &unk_1802BB5C8,
        v16,
        &pRelatedActivityId,
        6u,
        (EVENT_DATA_DESCRIPTOR *)pData);
    }
    std::string::_Tidy_deallocate((__int64)psz);
    std::string::_Tidy_deallocate((__int64)Buf);
    result = 0LL;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x2F7,
                           (__int64)"onecore\\base\\telemetry\\utc\\service\\analysis\\eventtranscriptmanager.cpp",
                           v17);
  }
  return result;
}
