/*
 * XREFs of ?ParseTagSetting@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0AEAU?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@K@5@@Z @ 0x180220AB0
 * Callers:
 *     ?ReceiveSetting@EventTranscriptManager@Diagnostics@Microsoft@@UEAA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@_K00_N0@Z @ 0x180224230 (-ReceiveSetting@EventTranscriptManager@Diagnostics@Microsoft@@UEAA_NV-$basic_string_view@_WU-$ch.c)
 * Callees:
 *     ??0?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAA@QEBD@Z @ 0x180003690 (--0-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAA@QEBD@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000406C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x18000B650 (__security_check_cookie.c)
 *     ?substr@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEBA?AV12@_K0@Z @ 0x180013BC8 (-substr@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEBA-AV12@_K0@Z.c)
 *     memchr_0 @ 0x18002E163 (memchr_0.c)
 *     ?_Tidy_deallocate@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAXXZ @ 0x18003F4B0 (-_Tidy_deallocate@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAXXZ.c)
 *     _TlgCreateSz @ 0x180046B50 (_TlgCreateSz.c)
 *     _TlgKeywordOn @ 0x180046C5C (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x180046C84 (_TlgWrite.c)
 *     ??4?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x18004C744 (--4-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     ??0?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAA@AEBV01@@Z @ 0x18005280C (--0-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAA@AEBV01@@Z.c)
 *     ?WideStringToMultiByteString@String@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@6@K@Z @ 0x180064090 (-WideStringToMultiByteString@String@Utils@Diagnostics@Microsoft@@SA-AV-$basic_string@DU-$char_tr.c)
 *     ?substr@?$basic_string_view@_WU?$char_traits@_W@std@@@std@@QEBA?AV12@_K_K@Z @ 0x180064560 (-substr@-$basic_string_view@_WU-$char_traits@_W@std@@@std@@QEBA-AV12@_K_K@Z.c)
 *     ??$ToUIntTStrict@K@String@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@DU?$char_traits@D@std@@@std@@AEAKE_N@Z @ 0x180212D28 (--$ToUIntTStrict@K@String@Utils@Diagnostics@Microsoft@@SAJV-$basic_string_view@DU-$char_traits@D.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall Microsoft::Diagnostics::EventTranscriptManager::ParseTagSetting(
        __int64 a1,
        __int64 *a2,
        _QWORD *a3,
        __int64 a4)
{
  __int64 v6; // r15
  void **v7; // rdi
  _BYTE *v8; // rax
  __int64 v9; // rbx
  _QWORD *v10; // rax
  _QWORD *v11; // rax
  _QWORD *v12; // rcx
  __int64 v13; // rax
  int v14; // ebx
  const char *v15; // r9
  __int64 result; // rax
  __int64 v17; // rax
  const CHAR *v18; // rdx
  LPCGUID v19; // r8
  GUID pRelatedActivityId; // [rsp+30h] [rbp-128h] BYREF
  __int128 v21; // [rsp+40h] [rbp-118h] BYREF
  __int64 v22; // [rsp+50h] [rbp-108h]
  void *Buf[2]; // [rsp+58h] [rbp-100h] BYREF
  size_t MaxCount; // [rsp+68h] [rbp-F0h]
  unsigned __int64 v25; // [rsp+70h] [rbp-E8h]
  __int64 v26[4]; // [rsp+78h] [rbp-E0h] BYREF
  unsigned int Data1; // [rsp+98h] [rbp-C0h]
  LPCSTR psz[4]; // [rsp+A0h] [rbp-B8h] BYREF
  _BYTE pData[32]; // [rsp+C0h] [rbp-98h] BYREF
  _DWORD *v30; // [rsp+E0h] [rbp-78h]
  int v31; // [rsp+E8h] [rbp-70h]
  int v32; // [rsp+ECh] [rbp-6Ch]
  __int64 v33; // [rsp+F0h] [rbp-68h]
  _DWORD v34[2]; // [rsp+F8h] [rbp-60h] BYREF
  _BYTE v35[16]; // [rsp+100h] [rbp-58h] BYREF
  GUID *p_pRelatedActivityId; // [rsp+110h] [rbp-48h]
  int v37; // [rsp+118h] [rbp-40h]
  int v38; // [rsp+11Ch] [rbp-3Ch]
  wil::details::in1diag3 *retaddr; // [rsp+158h] [rbp+0h]

  v22 = -2LL;
  v6 = a2[1];
  try
  {
    v21 = *(_OWORD *)std::wstring_view::substr(a3, v26, v6 + 1, 0xFFFFFFFFFFFFFFFFuLL);
    Microsoft::Diagnostics::Utils::String::WideStringToMultiByteString((__int64)Buf, (__int64)&v21);
    std::string::string(psz, "en-US");
    v7 = Buf;
    if ( v25 >= 0x10 )
      v7 = (void **)Buf[0];
    if ( MaxCount && (v8 = memchr_0(v7, 46, MaxCount)) != 0LL )
      v9 = v8 - (_BYTE *)v7;
    else
      v9 = -1LL;
    if ( v9 != -1 )
    {
      v10 = std::string::substr((__int64)Buf, v26, 0LL);
      std::string::operator=(psz, (__int64)v10);
      std::string::_Tidy_deallocate((__int64)v26);
    }
    pRelatedActivityId.Data1 = 0;
    v11 = std::string::substr((__int64)Buf, v26, v9 + 1);
    v12 = v11;
    if ( v11[3] >= 0x10uLL )
      v12 = (_QWORD *)*v11;
    v13 = v11[2];
    *(_QWORD *)&v21 = v12;
    *((_QWORD *)&v21 + 1) = v13;
    v14 = Microsoft::Diagnostics::Utils::String::ToUIntTStrict<unsigned long>((const void **)&v21, &pRelatedActivityId);
    std::string::_Tidy_deallocate((__int64)v26);
    if ( v14 >= 0 )
    {
      std::string::string(v26, (__int64)psz);
      Data1 = pRelatedActivityId.Data1;
      std::string::operator=((_OWORD *)a4, (__int64)v26);
      *(_DWORD *)(a4 + 32) = Data1;
      std::string::_Tidy_deallocate((__int64)v26);
      if ( hProvider > 5u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x100000uLL) )
      {
        v17 = *a2;
        v30 = v34;
        v31 = 2;
        v32 = 0;
        v33 = v17;
        v34[0] = 2 * v6;
        v34[1] = 0;
        v18 = (const CHAR *)psz;
        if ( psz[3] >= (LPCSTR)0x10 )
          v18 = psz[0];
        TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v35, v18);
        p_pRelatedActivityId = &pRelatedActivityId;
        v37 = 4;
        v38 = 0;
        TlgWrite(
          (TraceLoggingHProvider)&hProvider,
          &unk_1802EA2F2,
          v19,
          &pRelatedActivityId,
          6u,
          (EVENT_DATA_DESCRIPTOR *)pData);
      }
      std::string::_Tidy_deallocate((__int64)psz);
      std::string::_Tidy_deallocate((__int64)Buf);
      result = 0LL;
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x43E,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\analysis\\eventtranscriptmanager.cpp",
        (const char *)(unsigned int)v14);
      std::string::_Tidy_deallocate((__int64)psz);
      std::string::_Tidy_deallocate((__int64)Buf);
      result = (unsigned int)v14;
    }
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x44A,
                           (__int64)"onecore\\base\\telemetry\\utc\\service\\analysis\\eventtranscriptmanager.cpp",
                           v15);
  }
  return result;
}
