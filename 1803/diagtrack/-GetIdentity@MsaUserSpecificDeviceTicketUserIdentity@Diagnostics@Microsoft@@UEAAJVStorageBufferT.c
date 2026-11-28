/*
 * XREFs of ?GetIdentity@MsaUserSpecificDeviceTicketUserIdentity@Diagnostics@Microsoft@@UEAAJVStorageBufferType@23@AEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@1AEA_N@Z @ 0x1801CBF90
 * Callers:
 *     <none>
 * Callees:
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@QEBG@Z @ 0x180003CC0 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@QEBG@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180003EF0 (-_Tidy_deallocate@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 *     ??4?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x180003F3C (--4-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180005364 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x18000B150 (__security_check_cookie.c)
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x1800368AC (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 *     _TlgWrite @ 0x180038CC4 (_TlgWrite.c)
 *     ??4?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV01@AEBV01@@Z @ 0x1800396D0 (--4-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV01@AEBV01@@Z.c)
 *     ??0DeviceTicket@Diagnostics@Microsoft@@QEAA@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@0AEBU_GUID@@@Z @ 0x1800B21DC (--0DeviceTicket@Diagnostics@Microsoft@@QEAA@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@.c)
 *     ?GetTicket@DeviceTicket@Diagnostics@Microsoft@@QEAAJAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x1800B2430 (-GetTicket@DeviceTicket@Diagnostics@Microsoft@@QEAAJAEAV-$basic_string@GU-$char_traits@G@std@@V-.c)
 *     ?GetTargetEndpointTicketUrl@AsimovUploadQueue@Diagnostics@Microsoft@@QEBA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@VStorageBufferType@23@@Z @ 0x1801CB878 (-GetTargetEndpointTicketUrl@AsimovUploadQueue@Diagnostics@Microsoft@@QEBA-AV-$basic_string@GU-$c.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall Microsoft::Diagnostics::MsaUserSpecificDeviceTicketUserIdentity::GetIdentity(
        __int64 a1,
        char a2,
        _QWORD *a3,
        char *a4,
        _BYTE *a5)
{
  const GUID *v6; // r8
  const GUID *v7; // r9
  char *v8; // rbx
  void **v9; // rdx
  char *v10; // rax
  int Ticket; // eax
  unsigned int v12; // ebx
  const char *v13; // r9
  __int64 result; // rax
  unsigned int v15; // ebx
  char v16[32]; // [rsp+48h] [rbp-F0h] BYREF
  void *Src[4]; // [rsp+68h] [rbp-D0h] BYREF
  char v18[16]; // [rsp+88h] [rbp-B0h] BYREF
  __m128i si128; // [rsp+98h] [rbp-A0h]
  _BYTE v20[32]; // [rsp+B0h] [rbp-88h] BYREF
  _BYTE v21[48]; // [rsp+D0h] [rbp-68h] BYREF
  char pData[32]; // [rsp+100h] [rbp-38h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+138h] [rbp+0h]

  try
  {
    a3[2] = 0LL;
    if ( a3[3] >= 8uLL )
      a3 = (_QWORD *)*a3;
    *(_WORD *)a3 = 0;
    *a5 = 1;
    LOBYTE(a3) = a2;
    Microsoft::Diagnostics::AsimovUploadQueue::GetTargetEndpointTicketUrl(
      (__int64)xmmword_1802D6858,
      (char *)Src,
      (__int64)a3,
      a4);
    if ( Src[2] )
    {
      v8 = std::wstring::wstring(v16, L"NFS_1wk_compact_SSL");
      v9 = Src;
      if ( Src[3] >= (void *)8 )
        v9 = (void **)Src[0];
      v10 = std::wstring::wstring(pData, v9);
      Microsoft::Diagnostics::DeviceTicket::DeviceTicket((__int64)v20, (__int64)v10, (__int64)v8);
      si128 = _mm_load_si128((const __m128i *)&_xmm);
      *(_WORD *)v18 = 0;
      Ticket = Microsoft::Diagnostics::DeviceTicket::GetTicket((__int64)v20, v18);
      v12 = Ticket;
      if ( Ticket >= 0 )
      {
        std::wstring::operator=(a4, (__int64)v18);
        std::wstring::_Tidy_deallocate((__int64)v18);
        std::wstring::_Tidy_deallocate((__int64)v21);
        std::wstring::_Tidy_deallocate((__int64)v20);
        std::wstring::_Tidy_deallocate((__int64)Src);
        result = 0LL;
      }
      else
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x25,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\identity\\msauserspecificdeviceticketuseridentity.cpp",
          (const char *)(unsigned int)Ticket);
        std::wstring::_Tidy_deallocate((__int64)v18);
        std::wstring::_Tidy_deallocate((__int64)v21);
        std::wstring::_Tidy_deallocate((__int64)v20);
        std::wstring::_Tidy_deallocate((__int64)Src);
        result = v12;
      }
    }
    else
    {
      if ( (unsigned int)hProvider > 3 && (qword_1802D0100 & 0x100) != 0 && (qword_1802D0108 & 0x100) == qword_1802D0108 )
        TlgWrite((TraceLoggingHProvider)&hProvider, &unk_18023A1D5, v6, v7, 2u, (EVENT_DATA_DESCRIPTOR *)pData);
      std::wstring::operator=(a4, qword_1802D6AB0);
      v15 = wil::details::in1diag3::Return_Win32(
              retaddr,
              49LL,
              (__int64)"onecore\\base\\telemetry\\utc\\service\\identity\\msauserspecificdeviceticketuseridentity.cpp",
              (const char *)0xD);
      std::wstring::_Tidy_deallocate((__int64)Src);
      result = v15;
    }
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x36,
                           (__int64)"onecore\\base\\telemetry\\utc\\service\\identity\\msauserspecificdeviceticketuseridentity.cpp",
                           v13);
  }
  return result;
}
