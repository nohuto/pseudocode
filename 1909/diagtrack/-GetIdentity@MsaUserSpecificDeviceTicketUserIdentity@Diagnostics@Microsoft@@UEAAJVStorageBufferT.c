/*
 * XREFs of ?GetIdentity@MsaUserSpecificDeviceTicketUserIdentity@Diagnostics@Microsoft@@UEAAJVStorageBufferType@23@AEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@1AEA_N@Z @ 0x18024A240
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000406C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x18000B650 (__security_check_cookie.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAXXZ @ 0x18003F4EC (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAXXZ.c)
 *     ??4?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x180041FF0 (--4-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x180044320 (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 *     _TlgKeywordOn @ 0x180046C5C (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x180046C84 (_TlgWrite.c)
 *     ??4?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV01@AEBV01@@Z @ 0x18005A340 (--4-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV01@AEBV01@@Z.c)
 *     ??0DeviceTicket@Diagnostics@Microsoft@@QEAA@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0AEBU_GUID@@@Z @ 0x1800C8314 (--0DeviceTicket@Diagnostics@Microsoft@@QEAA@V-$basic_string_view@_WU-$char_traits@_W@std@@@std@@.c)
 *     ?GetTicket@DeviceTicket@Diagnostics@Microsoft@@QEAAJAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Z @ 0x1800C8434 (-GetTicket@DeviceTicket@Diagnostics@Microsoft@@QEAAJAEAV-$basic_string@_WU-$char_traits@_W@std@@.c)
 *     ?GetTargetEndpointTicketUrl@AsimovUploadQueue@Diagnostics@Microsoft@@QEBA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@VStorageBufferType@23@@Z @ 0x180249EAC (-GetTargetEndpointTicketUrl@AsimovUploadQueue@Diagnostics@Microsoft@@QEBA-AV-$basic_string@_WU-$.c)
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
  const void *v15[4]; // [rsp+40h] [rbp-D8h] BYREF
  __int128 v16; // [rsp+60h] [rbp-B8h] BYREF
  _QWORD v17[2]; // [rsp+70h] [rbp-A8h] BYREF
  const void *v18; // [rsp+80h] [rbp-98h]
  unsigned __int64 v19; // [rsp+88h] [rbp-90h]
  GUID v20[2]; // [rsp+90h] [rbp-88h] BYREF
  _BYTE v21[48]; // [rsp+B0h] [rbp-68h] BYREF
  char pData[16]; // [rsp+E0h] [rbp-38h] BYREF
  __m128i si128; // [rsp+F0h] [rbp-28h]
  wil::details::in1diag3 *retaddr; // [rsp+118h] [rbp+0h]

  v15[2] = (const void *)-2LL;
  *a5 = 1;
  LOBYTE(a3) = a2;
  try
  {
    Microsoft::Diagnostics::AsimovUploadQueue::GetTargetEndpointTicketUrl(
      (__int64)xmmword_1803863C0,
      (__int64)v17,
      a3,
      a4);
    if ( v18 )
    {
      v16 = *(_OWORD *)&Microsoft::Diagnostics::SettingsManager::k_msaTicketPolicy;
      v6 = v17;
      if ( v19 >= 8 )
        v6 = (_QWORD *)v17[0];
      v15[0] = v6;
      v15[1] = v18;
      Microsoft::Diagnostics::DeviceTicket::DeviceTicket(v20, v15, (const void **)&v16);
      si128 = _mm_load_si128((const __m128i *)&_xmm);
      *(_WORD *)pData = 0;
      Ticket = Microsoft::Diagnostics::DeviceTicket::GetTicket((__int64)v20, pData);
      v8 = Ticket;
      if ( Ticket >= 0 )
      {
        std::wstring::operator=(a4, (__int64)pData);
        std::wstring::_Tidy_deallocate((__int64)pData);
        std::wstring::_Tidy_deallocate((__int64)v21);
        std::wstring::_Tidy_deallocate((__int64)v20);
        std::wstring::_Tidy_deallocate((__int64)v17);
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
        std::wstring::_Tidy_deallocate((__int64)v21);
        std::wstring::_Tidy_deallocate((__int64)v20);
        std::wstring::_Tidy_deallocate((__int64)v17);
        result = v8;
      }
    }
    else
    {
      if ( hProvider > 3u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x100uLL) )
        TlgWrite(v11, &unk_1802EB7AB, v12, v13, 2u, (EVENT_DATA_DESCRIPTOR *)pData);
      std::wstring::operator=(a4, qword_180387650);
      v14 = wil::details::in1diag3::Return_Win32(
              retaddr,
              50LL,
              (__int64)"onecore\\base\\telemetry\\utc\\service\\identity\\msauserspecificdeviceticketuseridentity.cpp",
              (const char *)0xD);
      std::wstring::_Tidy_deallocate((__int64)v17);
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
