/*
 * XREFs of ?ParseTagSetting@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@0AEAU?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@K@5@@Z @ 0x1801B072C
 * Callers:
 *     ?ReceiveSetting@EventTranscriptManager@Diagnostics@Microsoft@@UEAA_NAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@_K00_N0@Z @ 0x1801B2550 (-ReceiveSetting@EventTranscriptManager@Diagnostics@Microsoft@@UEAA_NAEBV-$basic_string@GU-$char_.c)
 * Callees:
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180003EF0 (-_Tidy_deallocate@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 *     ?c_str@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEBAPEBGXZ @ 0x180003F2C (-c_str@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEBAPEBGXZ.c)
 *     ??0?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAA@QEBD@Z @ 0x1800059C0 (--0-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAA@QEBD@Z.c)
 *     __security_check_cookie @ 0x18000B150 (__security_check_cookie.c)
 *     ?substr@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEBA?AV12@_K0@Z @ 0x18000D798 (-substr@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEBA-AV12@_K0@Z.c)
 *     ?substr@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEBA?AV12@_K0@Z @ 0x18000DAD4 (-substr@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEBA-AV12@_K0@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAXXZ @ 0x18002D334 (-_Tidy_deallocate@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAXXZ.c)
 *     _TlgCreateSz @ 0x180038C58 (_TlgCreateSz.c)
 *     _TlgCreateWsz @ 0x180038C88 (_TlgCreateWsz.c)
 *     _TlgWrite @ 0x180038CC4 (_TlgWrite.c)
 *     ??4?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x18004122C (--4-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     ?WideStringToMultiByteString@String@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@6@K@Z @ 0x180049560 (-WideStringToMultiByteString@String@Utils@Diagnostics@Microsoft@@SA-AV-$basic_string@DU-$char_tr.c)
 *     ??0?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAA@AEBV01@@Z @ 0x1800514F8 (--0-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAA@AEBV01@@Z.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall Microsoft::Diagnostics::EventTranscriptManager::ParseTagSetting(
        __int64 a1,
        _QWORD *a2,
        _QWORD *a3,
        __int64 a4)
{
  __int64 *v6; // rax
  void **v7; // rdi
  _BYTE *v8; // rax
  __int64 v9; // rbx
  _QWORD *v10; // rax
  _QWORD *v11; // rax
  const WCHAR *v12; // rax
  const CHAR *v13; // rdx
  LPCGUID v14; // r8
  LPCGUID v15; // r9
  const char *v16; // r9
  int v18; // [rsp+30h] [rbp-D8h] BYREF
  __int64 v19; // [rsp+38h] [rbp-D0h]
  void *Buf[2]; // [rsp+40h] [rbp-C8h] BYREF
  size_t MaxCount; // [rsp+50h] [rbp-B8h]
  unsigned __int64 v22; // [rsp+58h] [rbp-B0h]
  LPCSTR psz[4]; // [rsp+60h] [rbp-A8h] BYREF
  _QWORD pData[4]; // [rsp+80h] [rbp-88h] BYREF
  _DWORD v25[4]; // [rsp+A0h] [rbp-68h] BYREF
  _BYTE v26[16]; // [rsp+B0h] [rbp-58h] BYREF
  int *v27; // [rsp+C0h] [rbp-48h]
  int v28; // [rsp+C8h] [rbp-40h]
  int v29; // [rsp+CCh] [rbp-3Ch]
  wil::details::in1diag3 *retaddr; // [rsp+108h] [rbp+0h]

  v19 = -2LL;
  try
  {
    v6 = (__int64 *)std::wstring::substr(a3, (__int64)pData, a2[2] + 1LL, 0xFFFFFFFFFFFFFFFFuLL);
    Microsoft::Diagnostics::Utils::String::WideStringToMultiByteString((__int64)Buf, v6, 0xFDE9u);
    std::wstring::_Tidy_deallocate((__int64)pData);
    std::string::string(psz, "en-US");
    v7 = Buf;
    if ( v22 >= 0x10 )
      v7 = (void **)Buf[0];
    if ( MaxCount && (v8 = memchr(v7, 46, MaxCount)) != 0LL )
      v9 = v8 - (_BYTE *)v7;
    else
      v9 = -1LL;
    if ( v9 != -1 )
    {
      v10 = std::string::substr((__int64)Buf, pData, 0LL);
      std::string::operator=(psz, (__int64)v10);
      std::string::_Tidy_deallocate((__int64)pData);
    }
    v11 = std::string::substr((__int64)Buf, pData, v9 + 1);
    if ( v11[3] >= 0x10uLL )
      v11 = (_QWORD *)*v11;
    v18 = _o__strtoui64(v11, 0LL, 0LL);
    std::string::_Tidy_deallocate((__int64)pData);
    std::string::string(pData, (__int64)psz);
    v25[0] = v18;
    std::string::operator=((_OWORD *)a4, (__int64)pData);
    *(_DWORD *)(a4 + 32) = v25[0];
    std::string::_Tidy_deallocate((__int64)pData);
    if ( (unsigned int)hProvider > 5
      && (qword_1802D0100 & 0x100000) != 0
      && (qword_1802D0108 & 0x100000) == qword_1802D0108 )
    {
      v12 = (const WCHAR *)std::wstring::c_str(a2);
      TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v25, v12);
      v13 = (const CHAR *)psz;
      if ( psz[3] >= (LPCSTR)0x10 )
        v13 = psz[0];
      TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v26, v13);
      v27 = &v18;
      v28 = 4;
      v29 = 0;
      TlgWrite((TraceLoggingHProvider)&hProvider, &unk_180239368, v14, v15, 5u, (EVENT_DATA_DESCRIPTOR *)pData);
    }
    std::string::_Tidy_deallocate((__int64)psz);
    std::string::_Tidy_deallocate((__int64)Buf);
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x2E3,
                           (__int64)"onecore\\base\\telemetry\\utc\\service\\analysis\\eventtranscriptmanager.cpp",
                           v16);
  }
  return 0LL;
}
