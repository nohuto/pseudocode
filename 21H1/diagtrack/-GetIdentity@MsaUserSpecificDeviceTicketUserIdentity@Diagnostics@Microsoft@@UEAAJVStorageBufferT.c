/*
 * XREFs of ?GetIdentity@MsaUserSpecificDeviceTicketUserIdentity@Diagnostics@Microsoft@@UEAAJVStorageBufferType@23@AEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@1AEA_N@Z @ 0x18026C910
 * Callers:
 *     <none>
 * Callees:
 *     _tlgKeywordOn @ 0x180001010 (_tlgKeywordOn.c)
 *     ??$Write@$$V@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2@Z @ 0x180003888 (--$Write@$$V@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESC.c)
 *     ??1?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@$$CBV12@@std@@QEAA@XZ @ 0x180015BB0 (--1-$pair@$$CBV-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@$$CBV12@@std@@QEA.c)
 *     ??4?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV01@AEBV01@@Z @ 0x180040180 (--4-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV01@AEBV01@@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180059B20 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x180079740 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     ??4?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x18007DBD0 (--4-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     ?GetTicket@DeviceTicket@Diagnostics@Microsoft@@QEAAJAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Z @ 0x1800B2808 (-GetTicket@DeviceTicket@Diagnostics@Microsoft@@QEAAJAEAV-$basic_string@_WU-$char_traits@_W@std@@.c)
 *     ?GetTargetEndpointTicketUrl@AsimovUploadQueue@Diagnostics@Microsoft@@QEBA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@VStorageBufferType@23@@Z @ 0x1800C0B74 (-GetTargetEndpointTicketUrl@AsimovUploadQueue@Diagnostics@Microsoft@@QEBA-AV-$basic_string@_WU-$.c)
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x1800CE830 (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 *     __security_check_cookie @ 0x180163610 (__security_check_cookie.c)
 *     ??0DeviceTicket@Diagnostics@Microsoft@@QEAA@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0AEBU_GUID@@@Z @ 0x1801B65D0 (--0DeviceTicket@Diagnostics@Microsoft@@QEAA@V-$basic_string_view@_WU-$char_traits@_W@std@@@std@@.c)
 */

// Hidden C++ exception states: #wind=3 #try_helpers=1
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
  unsigned int v10; // ebx
  __m128i v11; // [rsp+30h] [rbp-C8h] BYREF
  __m128i v12; // [rsp+40h] [rbp-B8h] BYREF
  _QWORD v13[2]; // [rsp+50h] [rbp-A8h] BYREF
  __int64 v14; // [rsp+60h] [rbp-98h]
  unsigned __int64 v15; // [rsp+68h] [rbp-90h]
  _WORD v16[8]; // [rsp+70h] [rbp-88h] BYREF
  __m128i si128; // [rsp+80h] [rbp-78h]
  char v18[80]; // [rsp+90h] [rbp-68h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+F8h] [rbp+0h]

  *a5 = 1;
  LOBYTE(a3) = a2;
  Microsoft::Diagnostics::AsimovUploadQueue::GetTargetEndpointTicketUrl(
    (__int64)*(&xmmword_180380850 + 1),
    (__int64)v13,
    a3,
    a4);
  if ( v14 )
  {
    v12 = *(__m128i *)&Microsoft::Diagnostics::SettingsManager::k_msaTicketPolicy;
    v6 = v13;
    if ( v15 >= 8 )
      v6 = (_QWORD *)v13[0];
    v11.m128i_i64[0] = (__int64)v6;
    v11.m128i_i64[1] = v14;
    Microsoft::Diagnostics::DeviceTicket::DeviceTicket((__int64)v18, &v11, &v12);
    si128 = _mm_load_si128((const __m128i *)&_xmm);
    v16[0] = 0;
    Ticket = Microsoft::Diagnostics::DeviceTicket::GetTicket((__int64)v18, v16);
    v8 = Ticket;
    if ( Ticket >= 0 )
    {
      std::wstring::operator=((__int64)a4, (__int64)v16);
      std::wstring::_Tidy_deallocate((__int64)v16);
      std::pair<std::wstring const,std::wstring const>::~pair<std::wstring const,std::wstring const>(v18);
      std::wstring::_Tidy_deallocate((__int64)v13);
      return 0LL;
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x26,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\identity\\msauserspecificdeviceticketuseridentity.cpp",
        (const char *)(unsigned int)Ticket);
      std::wstring::_Tidy_deallocate((__int64)v16);
      std::pair<std::wstring const,std::wstring const>::~pair<std::wstring const,std::wstring const>(v18);
      std::wstring::_Tidy_deallocate((__int64)v13);
      return v8;
    }
  }
  else
  {
    if ( *(_DWORD *)&CallbackContext > 3u && tlgKeywordOn((__int64)&CallbackContext, 256LL) )
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<>(
        (int)&CallbackContext,
        (int)&unk_180331BD1);
    std::wstring::operator=(a4, byte_18037EC10);
    v10 = wil::details::in1diag3::Return_Win32(
            retaddr,
            (void *)0x32,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\identity\\msauserspecificdeviceticketuseridentity.cpp",
            (const char *)0xD);
    std::wstring::_Tidy_deallocate((__int64)v13);
    return v10;
  }
}
