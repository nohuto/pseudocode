/*
 * XREFs of ?UploadEventBuffer@AsimovHttpClient@Diagnostics@Microsoft@@QEAAJAEBUUploadEventBufferHeaders@123@VNetworkCost@23@AEBV?$vector@EV?$allocator@E@std@@@std@@KVcancellation_token@Concurrency@@AEAV?$shared_ptr@UHttpResponse@Diagnostics@Microsoft@@@7@@Z @ 0x18006BE48
 * Callers:
 *     ?UploadBuffer@AsimovUploadWorkItem@Diagnostics@Microsoft@@AEAA_NAEAUEndpointTypeState@23@AEBUReadResult@23@VNetworkCost@23@Vcancellation_token@Concurrency@@AEAVHeartBeat@23@@Z @ 0x180065D84 (-UploadBuffer@AsimovUploadWorkItem@Diagnostics@Microsoft@@AEAA_NAEAUEndpointTypeState@23@AEBURea.c)
 * Callees:
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@AEBV01@@Z @ 0x180003BB0 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@AEBV01@@Z.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@QEBG@Z @ 0x180003CC0 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@QEBG@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180003EF0 (-_Tidy_deallocate@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180005364 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18000AF7C (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x18000B150 (__security_check_cookie.c)
 *     ?GetToken@TimedCancellationTokenSource@Diagnostics@Microsoft@@QEAA?AVTimedCancellationTokenUsage@123@K@Z @ 0x18000E04C (-GetToken@TimedCancellationTokenSource@Diagnostics@Microsoft@@QEAA-AVTimedCancellationTokenUsage.c)
 *     _TlgCreateSz @ 0x180038C58 (_TlgCreateSz.c)
 *     _TlgCreateWsz @ 0x180038C88 (_TlgCreateWsz.c)
 *     _TlgWrite @ 0x180038CC4 (_TlgWrite.c)
 *     ?CleanupThreadpoolTimer@OsEvents@Diagnostics@Microsoft@@CAXPEAU_TP_TIMER@@@Z @ 0x180039904 (-CleanupThreadpoolTimer@OsEvents@Diagnostics@Microsoft@@CAXPEAU_TP_TIMER@@@Z.c)
 *     ??$_UIntegral_to_buff@G_K@std@@YAPEAGPEAG_K@Z @ 0x18004B758 (--$_UIntegral_to_buff@G_K@std@@YAPEAGPEAG_K@Z.c)
 *     ?_Clear@cancellation_token@Concurrency@@AEAAXXZ @ 0x18005C464 (-_Clear@cancellation_token@Concurrency@@AEAAXXZ.c)
 *     ?_Release@_RefCounter@details@Concurrency@@QEAAJXZ @ 0x18005CA68 (-_Release@_RefCounter@details@Concurrency@@QEAAJXZ.c)
 *     ??$?0PEBGX@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@PEBG0AEBV?$allocator@G@1@@Z @ 0x18005FE00 (--$-0PEBGX@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@PEBG0AEBV-$allocato.c)
 *     ??0TimedCancellationTokenSource@Diagnostics@Microsoft@@QEAA@Vcancellation_token@Concurrency@@@Z @ 0x18006ACFC (--0TimedCancellationTokenSource@Diagnostics@Microsoft@@QEAA@Vcancellation_token@Concurrency@@@Z.c)
 *     ?AddRequestHeader@AsimovHttpClient@Diagnostics@Microsoft@@CAXAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEBV45@1@Z @ 0x18006AE78 (-AddRequestHeader@AsimovHttpClient@Diagnostics@Microsoft@@CAXAEAV-$basic_string@GU-$char_traits@.c)
 *     ?Backoff@AsimovHttpClient@Diagnostics@Microsoft@@AEAAXVNetworkCost@23@_N1K@Z @ 0x18006AF3C (-Backoff@AsimovHttpClient@Diagnostics@Microsoft@@AEAAXVNetworkCost@23@_N1K@Z.c)
 *     ?FileTimeToMillisecond8601@Time@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEBV56@@Z @ 0x18006B0A4 (-FileTimeToMillisecond8601@Time@Utils@Diagnostics@Microsoft@@SA-AV-$basic_string@GU-$char_traits.c)
 *     ?GenerateClientVersionString@AsimovHttpClient@Diagnostics@Microsoft@@CA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@XZ @ 0x18006B27C (-GenerateClientVersionString@AsimovHttpClient@Diagnostics@Microsoft@@CA-AV-$basic_string@GU-$cha.c)
 *     ?FreeNetworkAvailable@SystemStateManager@Diagnostics@Microsoft@@QEBA_NXZ @ 0x180087440 (-FreeNetworkAvailable@SystemStateManager@Diagnostics@Microsoft@@QEBA_NXZ.c)
 *     ?DoSynchronousHttpRequest@HttpSessionManager@Diagnostics@Microsoft@@QEAAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@0VNetworkCost@23@VHttpMethod@23@0AEBV?$vector@EV?$allocator@E@std@@@5@PEAUISequentialStream@@AEBVcancellation_token@Concurrency@@AEAV?$shared_ptr@UHttpResponse@Diagnostics@Microsoft@@@5@@Z @ 0x1800CB8DC (-DoSynchronousHttpRequest@HttpSessionManager@Diagnostics@Microsoft@@QEAAJAEBV-$basic_string@GU-$.c)
 *     ??4?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@QEAAAEAV01@AEBV01@@Z @ 0x18015E250 (--4-$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@QEAAAEAV01@AEBV01@@Z.c)
 */

// Hidden C++ exception states: #wind=24 #try_helpers=1
__int64 __fastcall Microsoft::Diagnostics::AsimovHttpClient::UploadEventBuffer(
        __int64 a1,
        unsigned __int64 *a2,
        const GUID *a3,
        const GUID *a4,
        char a5,
        Concurrency::details::_RefCounter **a6,
        __int64 a7)
{
  char v8; // bl
  Concurrency::details::_RefCounter **v11; // r12
  ULONGLONG v12; // r14
  _WORD *v14; // rax
  wchar_t *v15; // rdx
  unsigned __int64 *v16; // rax
  unsigned __int64 *ClientVersionString; // rax
  wchar_t *v18; // rdx
  wchar_t *v19; // rdx
  wchar_t *v20; // rdx
  unsigned __int64 *v21; // rsi
  wchar_t *v22; // rdx
  Concurrency::details::_RefCounter *v23; // rax
  char v24; // si
  volatile signed __int32 *v25; // rax
  int v26; // r9d
  const WCHAR *v27; // rdx
  const WCHAR *v28; // rdx
  int v29; // eax
  const CHAR *v30; // rdx
  LPCGUID v31; // r8
  LPCGUID v32; // r9
  unsigned int v33; // ebx
  int v34; // [rsp+50h] [rbp-2F8h] BYREF
  int v35; // [rsp+54h] [rbp-2F4h] BYREF
  Concurrency::details::_RefCounter *v36; // [rsp+58h] [rbp-2F0h] BYREF
  Concurrency::details::_RefCounter *v37; // [rsp+60h] [rbp-2E8h] BYREF
  Concurrency::details::_CancellationTokenState *v38; // [rsp+68h] [rbp-2E0h] BYREF
  std::_Ref_count_base *v39[2]; // [rsp+70h] [rbp-2D8h] BYREF
  _FILETIME SystemTimeAsFileTime; // [rsp+80h] [rbp-2C8h] BYREF
  __int64 v41; // [rsp+88h] [rbp-2C0h]
  Concurrency::cancellation_token *v42; // [rsp+90h] [rbp-2B8h]
  __int64 v43; // [rsp+98h] [rbp-2B0h]
  _TP_TIMER *v44; // [rsp+A0h] [rbp-2A8h] BYREF
  PTP_TIMER pti; // [rsp+A8h] [rbp-2A0h]
  LPCWSTR pwsz[4]; // [rsp+B0h] [rbp-298h] BYREF
  _QWORD v47[4]; // [rsp+D0h] [rbp-278h] BYREF
  _QWORD v48[4]; // [rsp+F0h] [rbp-258h] BYREF
  _QWORD v49[4]; // [rsp+110h] [rbp-238h] BYREF
  _QWORD v50[4]; // [rsp+130h] [rbp-218h] BYREF
  _QWORD v51[4]; // [rsp+150h] [rbp-1F8h] BYREF
  _QWORD v52[4]; // [rsp+170h] [rbp-1D8h] BYREF
  _QWORD v53[4]; // [rsp+190h] [rbp-1B8h] BYREF
  _QWORD v54[4]; // [rsp+1B0h] [rbp-198h] BYREF
  _QWORD v55[4]; // [rsp+1D0h] [rbp-178h] BYREF
  wchar_t v56[16]; // [rsp+1F0h] [rbp-158h] BYREF
  _BYTE v57[32]; // [rsp+210h] [rbp-138h] BYREF
  _BYTE v58[32]; // [rsp+230h] [rbp-118h] BYREF
  _BYTE v59[16]; // [rsp+250h] [rbp-F8h] BYREF
  int *v60; // [rsp+260h] [rbp-E8h]
  __int64 v61; // [rsp+268h] [rbp-E0h]
  _BYTE v62[16]; // [rsp+270h] [rbp-D8h] BYREF
  _BYTE v63[16]; // [rsp+280h] [rbp-C8h] BYREF
  char *v64; // [rsp+290h] [rbp-B8h]
  __int64 v65; // [rsp+298h] [rbp-B0h]
  int *v66; // [rsp+2A0h] [rbp-A8h]
  __int64 v67; // [rsp+2A8h] [rbp-A0h]
  _BYTE pData[74]; // [rsp+2B0h] [rbp-98h] BYREF
  _WORD v69[3]; // [rsp+2FAh] [rbp-4Eh] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+348h] [rbp+0h]

  v43 = -2LL;
  v8 = (char)a3;
  v11 = a6;
  v42 = (Concurrency::cancellation_token *)a6;
  v41 = a7;
  if ( (unsigned int)hProvider > 5 && (qword_1802D0100 & 0x1000) != 0 && (qword_1802D0108 & 0x1000) == qword_1802D0108 )
    TlgWrite((TraceLoggingHProvider)&hProvider, &unk_18022B8C3, a3, a4, 2u, (EVENT_DATA_DESCRIPTOR *)pData);
  if ( v8 == 1 )
    v12 = *(_QWORD *)(a1 + 152);
  else
    v12 = *(_QWORD *)(a1 + 144);
  if ( v12 <= GetTickCount64() )
  {
    std::wstring::wstring((__int64)pwsz, a1 + 104);
    GetSystemTimeAsFileTime(&SystemTimeAsFileTime);
    v14 = std::_UIntegral_to_buff<unsigned short,unsigned __int64>(v69, *(_QWORD *)&SystemTimeAsFileTime);
    std::wstring::wstring((__int64)v47, v14, v69);
    v15 = L"Upload-Time";
    if ( !*(_BYTE *)(a1 + 136) )
      v15 = L"X-UploadTime";
    std::wstring::wstring((char *)v48, v15);
    v16 = (unsigned __int64 *)Microsoft::Diagnostics::Utils::Time::FileTimeToMillisecond8601(v56, v47);
    Microsoft::Diagnostics::AsimovHttpClient::AddRequestHeader((const void **)pwsz, v48, v16);
    std::wstring::_Tidy_deallocate((__int64)v56);
    std::wstring::_Tidy_deallocate((__int64)v48);
    if ( *(_BYTE *)(a1 + 136) )
    {
      std::wstring::wstring((char *)v49, L"Reliability-Mode");
      Microsoft::Diagnostics::AsimovHttpClient::AddRequestHeader((const void **)pwsz, v49, a2 + 4);
      std::wstring::_Tidy_deallocate((__int64)v49);
      std::wstring::wstring((char *)v50, L"Client-Version");
      ClientVersionString = (unsigned __int64 *)Microsoft::Diagnostics::AsimovHttpClient::GenerateClientVersionString((__int64)v57);
      Microsoft::Diagnostics::AsimovHttpClient::AddRequestHeader((const void **)pwsz, v50, ClientVersionString);
      std::wstring::_Tidy_deallocate((__int64)v57);
      std::wstring::_Tidy_deallocate((__int64)v50);
      std::wstring::wstring((char *)v51, L"ApiKey");
      Microsoft::Diagnostics::AsimovHttpClient::AddRequestHeader((const void **)pwsz, v51, a2 + 8);
      std::wstring::_Tidy_deallocate((__int64)v51);
    }
    if ( a2[2] )
    {
      v18 = L"AuthMsaDeviceTicket";
      if ( !*(_BYTE *)(a1 + 136) )
        v18 = L"X-AuthMsaDeviceTicket";
      std::wstring::wstring((char *)v52, v18);
      Microsoft::Diagnostics::AsimovHttpClient::AddRequestHeader((const void **)pwsz, v52, a2);
      std::wstring::_Tidy_deallocate((__int64)v52);
    }
    if ( a2[18] )
    {
      v19 = L"AuthXToken";
      if ( !*(_BYTE *)(a1 + 136) )
        v19 = L"X-AuthXToken";
      std::wstring::wstring((char *)v53, v19);
      Microsoft::Diagnostics::AsimovHttpClient::AddRequestHeader((const void **)pwsz, v53, a2 + 16);
      std::wstring::_Tidy_deallocate((__int64)v53);
    }
    if ( a2[14] )
    {
      v20 = L"Tickets";
      if ( !*(_BYTE *)(a1 + 136) )
        v20 = L"X-Tickets";
      std::wstring::wstring((char *)v54, v20);
      Microsoft::Diagnostics::AsimovHttpClient::AddRequestHeader((const void **)pwsz, v54, a2 + 12);
      std::wstring::_Tidy_deallocate((__int64)v54);
    }
    v21 = a2 + 20;
    if ( v21[2] )
    {
      v22 = L"Aad-Token";
      if ( !*(_BYTE *)(a1 + 136) )
        v22 = L"X-Aad-Token";
      std::wstring::wstring((char *)v55, v22);
      Microsoft::Diagnostics::AsimovHttpClient::AddRequestHeader((const void **)pwsz, v55, v21);
      std::wstring::_Tidy_deallocate((__int64)v55);
    }
    v23 = *v11;
    if ( *v11 )
      _InterlockedIncrement((volatile signed __int32 *)v23 + 2);
    v38 = v23;
    Microsoft::Diagnostics::TimedCancellationTokenSource::TimedCancellationTokenSource(
      (Concurrency::cancellation_token_source *)&v37,
      &v38);
    v24 = Microsoft::Diagnostics::SystemStateManager::FreeNetworkAvailable(*((Microsoft::Diagnostics::SystemStateManager **)&xmmword_1802D6888
                                                                           + 1));
    *(_OWORD *)v39 = 0LL;
    v25 = *(volatile signed __int32 **)*Microsoft::Diagnostics::TimedCancellationTokenSource::GetToken(
                                          (_TP_TIMER *)&v37,
                                          &v44);
    v36 = (Concurrency::details::_RefCounter *)v25;
    if ( v25 == (volatile signed __int32 *)2 )
    {
      v36 = 0LL;
      v25 = 0LL;
    }
    if ( v25 )
      _InterlockedIncrement(v25 + 2);
    LOBYTE(v26) = v8;
    v34 = Microsoft::Diagnostics::HttpSessionManager::DoSynchronousHttpRequest(
            (int)a1 + 1968,
            (int)a1 + 72,
            (int)a1 + 40,
            v26,
            1,
            (__int64)pwsz,
            (__int64)a4,
            0,
            (__int64)&v36,
            (__int64)v39);
    Concurrency::cancellation_token::_Clear(&v36);
    if ( pti )
      Microsoft::Diagnostics::OsEvents::CleanupThreadpoolTimer(pti);
    if ( (unsigned int)hProvider > 5 && (qword_1802D0100 & 0x1000) != 0 && (qword_1802D0108 & 0x1000) == qword_1802D0108 )
    {
      v27 = (const WCHAR *)pwsz;
      if ( pwsz[3] >= (LPCWSTR)8 )
        v27 = pwsz[0];
      TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v59, v27);
      v28 = (const WCHAR *)v39[0];
      if ( v39[0] )
        v29 = *((_DWORD *)v39[0] + 16);
      else
        v29 = 0;
      v35 = v29;
      v60 = &v35;
      v61 = 4LL;
      if ( v39[0] )
      {
        if ( *((_QWORD *)v39[0] + 3) >= 8uLL )
          v28 = *(const WCHAR **)v39[0];
      }
      else
      {
        v28 = &::pwsz;
      }
      TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v62, v28);
      if ( v39[0] )
      {
        v30 = (char *)v39[0] + 32;
        if ( *((_QWORD *)v39[0] + 7) >= 0x10uLL )
          v30 = *(const CHAR **)v30;
      }
      else
      {
        v30 = psz;
      }
      TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v63, v30);
      v64 = &a5;
      v65 = 4LL;
      v66 = &v34;
      v67 = 4LL;
      TlgWrite((TraceLoggingHProvider)&hProvider, &unk_18022B84A, v31, v32, 8u, (EVENT_DATA_DESCRIPTOR *)v58);
    }
    if ( v34 >= 0 )
    {
      if ( *((_DWORD *)v39[0] + 26) )
        Microsoft::Diagnostics::AsimovHttpClient::Backoff(a1, 1, 0, 1, *((_DWORD *)v39[0] + 26));
      std::shared_ptr<Microsoft::Diagnostics::ITriggerInst>::operator=(v41, v39);
      if ( v39[1] )
        std::_Ref_count_base::_Decref(v39[1]);
      if ( v37 )
        Concurrency::details::_RefCounter::_Release(v37);
      std::wstring::_Tidy_deallocate((__int64)v47);
      std::wstring::_Tidy_deallocate((__int64)pwsz);
      Concurrency::cancellation_token::_Clear(v11);
      return 0LL;
    }
    else
    {
      Microsoft::Diagnostics::AsimovHttpClient::Backoff(a1, v8, 1, v24, 0);
      v33 = v34;
      if ( v39[1] )
        std::_Ref_count_base::_Decref(v39[1]);
      if ( v37 )
        Concurrency::details::_RefCounter::_Release(v37);
      std::wstring::_Tidy_deallocate((__int64)v47);
      std::wstring::_Tidy_deallocate((__int64)pwsz);
      Concurrency::cancellation_token::_Clear(v11);
      return v33;
    }
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x4A,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\asimov\\asimovhttpclient.cpp",
      (const char *)0x80070770LL);
    Concurrency::cancellation_token::_Clear(v11);
    return 2147944304LL;
  }
}
