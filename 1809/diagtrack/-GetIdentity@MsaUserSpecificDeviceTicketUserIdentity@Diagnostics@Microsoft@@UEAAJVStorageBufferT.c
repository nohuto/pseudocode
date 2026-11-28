/*
 * XREFs of ?GetIdentity@MsaUserSpecificDeviceTicketUserIdentity@Diagnostics@Microsoft@@UEAAJVStorageBufferType@23@AEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@1AEA_N@Z @ 0x18022A320
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180003B9C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x18000B530 (__security_check_cookie.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAXXZ @ 0x18003DE0C (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAXXZ.c)
 *     ??4?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x180040D9C (--4-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x180043ACC (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 *     _TlgKeywordOn @ 0x180046A8C (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x180046AB4 (_TlgWrite.c)
 *     ??4?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV01@AEBV01@@Z @ 0x18005F584 (--4-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV01@AEBV01@@Z.c)
 *     ??0DeviceTicket@Diagnostics@Microsoft@@QEAA@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0AEBU_GUID@@@Z @ 0x1800D4760 (--0DeviceTicket@Diagnostics@Microsoft@@QEAA@V-$basic_string_view@_WU-$char_traits@_W@std@@@std@@.c)
 *     ?GetTicket@DeviceTicket@Diagnostics@Microsoft@@QEAAJAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Z @ 0x1800D48F8 (-GetTicket@DeviceTicket@Diagnostics@Microsoft@@QEAAJAEAV-$basic_string@_WU-$char_traits@_W@std@@.c)
 *     ?GetTargetEndpointTicketUrl@AsimovUploadQueue@Diagnostics@Microsoft@@QEBA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@VStorageBufferType@23@@Z @ 0x180229F5C (-GetTargetEndpointTicketUrl@AsimovUploadQueue@Diagnostics@Microsoft@@QEBA-AV-$basic_string@_WU-$.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall Microsoft::Diagnostics::MsaUserSpecificDeviceTicketUserIdentity::GetIdentity(
        __int64 a1,
        char a2,
        __int64 a3,
        char *a4,
        _BYTE *a5)
{
  _QWORD *v6; // rax
  int Ticket; // eax
  unsigned int v8; // ebx
  const char *v9; // r9
  __int64 result; // rax
  const struct _TlgProvider_t *v11; // rcx
  const GUID *v12; // r8
  const GUID *v13; // r9
  unsigned int v14; // ebx
  __m128i v15; // [rsp+40h] [rbp-D8h] BYREF
  __int64 v16; // [rsp+50h] [rbp-C8h]
  __m128i v17; // [rsp+60h] [rbp-B8h] BYREF
  _QWORD v18[2]; // [rsp+70h] [rbp-A8h] BYREF
  __int64 v19; // [rsp+80h] [rbp-98h]
  unsigned __int64 v20; // [rsp+88h] [rbp-90h]
  _BYTE v21[32]; // [rsp+90h] [rbp-88h] BYREF
  _BYTE v22[48]; // [rsp+B0h] [rbp-68h] BYREF
  char pData[16]; // [rsp+E0h] [rbp-38h] BYREF
  __m128i si128; // [rsp+F0h] [rbp-28h]
  wil::details::in1diag3 *retaddr; // [rsp+118h] [rbp+0h]

  v16 = -2LL;
  *a5 = 1;
  LOBYTE(a3) = a2;
  try
  {
    Microsoft::Diagnostics::AsimovUploadQueue::GetTargetEndpointTicketUrl(
      (__int64)xmmword_180344FC0,
      (__int64)v18,
      a3,
      a4);
    if ( v19 )
    {
      v17 = *(__m128i *)&Microsoft::Diagnostics::SettingsManager::k_msaTicketPolicy;
      v6 = v18;
      if ( v20 >= 8 )
        v6 = (_QWORD *)v18[0];
      v15.m128i_i64[0] = (__int64)v6;
      v15.m128i_i64[1] = v19;
      Microsoft::Diagnostics::DeviceTicket::DeviceTicket((__int64)v21, &v15, &v17);
      si128 = _mm_load_si128((const __m128i *)&_xmm);
      *(_WORD *)pData = 0;
      Ticket = Microsoft::Diagnostics::DeviceTicket::GetTicket((__int64)v21, pData);
      v8 = Ticket;
      if ( Ticket >= 0 )
      {
        std::wstring::operator=(a4, (__int64)pData);
        std::wstring::_Tidy_deallocate((__int64)pData);
        std::wstring::_Tidy_deallocate((__int64)v22);
        std::wstring::_Tidy_deallocate((__int64)v21);
        std::wstring::_Tidy_deallocate((__int64)v18);
        result = 0LL;
      }
      else
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x26,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\identity\\msauserspecificdeviceticketuseridentity.cpp",
          (const char *)(unsigned int)Ticket);
        std::wstring::_Tidy_deallocate((__int64)pData);
        std::wstring::_Tidy_deallocate((__int64)v22);
        std::wstring::_Tidy_deallocate((__int64)v21);
        std::wstring::_Tidy_deallocate((__int64)v18);
        result = v8;
      }
    }
    else
    {
      if ( hProvider > 3u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x100uLL) )
        TlgWrite(v11, &unk_1802BC6EF, v12, v13, 2u, (EVENT_DATA_DESCRIPTOR *)pData);
      std::wstring::operator=(a4, qword_180345FB0);
      v14 = wil::details::in1diag3::Return_Win32(
              retaddr,
              50LL,
              (__int64)"onecore\\base\\telemetry\\utc\\service\\identity\\msauserspecificdeviceticketuseridentity.cpp",
              (const char *)0xD);
      std::wstring::_Tidy_deallocate((__int64)v18);
      result = v14;
    }
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x37,
                           (__int64)"onecore\\base\\telemetry\\utc\\service\\identity\\msauserspecificdeviceticketuseridentity.cpp",
                           v9);
  }
  return result;
}
