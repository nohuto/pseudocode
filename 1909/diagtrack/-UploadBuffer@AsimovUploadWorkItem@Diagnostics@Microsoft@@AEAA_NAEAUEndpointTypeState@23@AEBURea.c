/*
 * XREFs of ?UploadBuffer@AsimovUploadWorkItem@Diagnostics@Microsoft@@AEAA_NAEAUEndpointTypeState@23@AEBUReadResult@23@VNetworkCost@23@Vcancellation_token@Concurrency@@PEAVTenant@23@@Z @ 0x18006DD78
 * Callers:
 *     ?Execute@AsimovUploadWorkItem@Diagnostics@Microsoft@@QEAAXVcancellation_token@Concurrency@@@Z @ 0x180069B64 (-Execute@AsimovUploadWorkItem@Diagnostics@Microsoft@@QEAAXVcancellation_token@Concurrency@@@Z.c)
 * Callees:
 *     ??1?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@XZ @ 0x180002A50 (--1-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@XZ.c)
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@QEB_W@Z @ 0x180003810 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@QEB_W@Z.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18000B554 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x18000B650 (__security_check_cookie.c)
 *     ?GetAadDeviceToken@EnterpriseData@Diagnostics@Microsoft@@QEBA?AV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@XZ @ 0x180014698 (-GetAadDeviceToken@EnterpriseData@Diagnostics@Microsoft@@QEBA-AV-$basic_string_view@_WU-$char_tr.c)
 *     ?IsEnterpriseDataReady@LifetimeManager@Diagnostics@Microsoft@@QEBA_NXZ @ 0x1800146C8 (-IsEnterpriseDataReady@LifetimeManager@Diagnostics@Microsoft@@QEBA_NXZ.c)
 *     ?TryToUpdateSevilleCustomRequestField@AsimovUploadWorkItem@Diagnostics@Microsoft@@AEAAXAEAUEndpointTypeState@23@PEA_N@Z @ 0x18001476C (-TryToUpdateSevilleCustomRequestField@AsimovUploadWorkItem@Diagnostics@Microsoft@@AEAAXAEAUEndpo.c)
 *     ?PopulateAadDeviceToken@EnterpriseData@Diagnostics@Microsoft@@QEAAXXZ @ 0x18001D484 (-PopulateAadDeviceToken@EnterpriseData@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ??$?0Vsz_wstring_view@@X@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@AEBVsz_wstring_view@@AEBV?$allocator@_W@1@@Z @ 0x180040D48 (--$-0Vsz_wstring_view@@X@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@AE.c)
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@AEBV01@@Z @ 0x180041B78 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@AEBV01@@Z.c)
 *     ??4?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x180041FF0 (--4-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     _TlgKeywordOn @ 0x180046C5C (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x180046C84 (_TlgWrite.c)
 *     ?MultiByteStringToWideString@String@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$basic_string_view@DU?$char_traits@D@std@@@6@K@Z @ 0x18004D214 (-MultiByteStringToWideString@String@Utils@Diagnostics@Microsoft@@SA-AV-$basic_string@_WU-$char_t.c)
 *     ??1cancellation_token@Concurrency@@QEAA@XZ @ 0x180053F3C (--1cancellation_token@Concurrency@@QEAA@XZ.c)
 *     ??1UploadEventBufferHeaders@AsimovHttpClient@Diagnostics@Microsoft@@QEAA@XZ @ 0x180068E58 (--1UploadEventBufferHeaders@AsimovHttpClient@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??8Diagnostics@Microsoft@@YA_NAEBVUploadEndpointType@01@0@Z @ 0x180069170 (--8Diagnostics@Microsoft@@YA_NAEBVUploadEndpointType@01@0@Z.c)
 *     ?HandleNetworkError@AsimovUploadWorkItem@Diagnostics@Microsoft@@AEAAXAEBVAsimovHttpClient@23@AEAVHeartBeat@23@J@Z @ 0x18006AAD4 (-HandleNetworkError@AsimovUploadWorkItem@Diagnostics@Microsoft@@AEAAXAEBVAsimovHttpClient@23@AEA.c)
 *     ?HandleNetworkSuccess@AsimovUploadWorkItem@Diagnostics@Microsoft@@AEAA_NAEAUEndpointTypeState@23@_KAEBUReadResult@23@AEBUHttpResponse@23@PEAVTenant@23@@Z @ 0x18006AEA0 (-HandleNetworkSuccess@AsimovUploadWorkItem@Diagnostics@Microsoft@@AEAA_NAEAUEndpointTypeState@23.c)
 *     ?TryToUpdateDeviceTicket@AsimovUploadWorkItem@Diagnostics@Microsoft@@AEAAXAEAUEndpointTypeState@23@@Z @ 0x18006DAAC (-TryToUpdateDeviceTicket@AsimovUploadWorkItem@Diagnostics@Microsoft@@AEAAXAEAUEndpointTypeState@.c)
 *     ?Backoff@AsimovHttpClient@Diagnostics@Microsoft@@AEAAXVNetworkCost@23@_N1K@Z @ 0x1800734A0 (-Backoff@AsimovHttpClient@Diagnostics@Microsoft@@AEAAXVNetworkCost@23@_N1K@Z.c)
 *     ?UploadEventBuffer@AsimovHttpClient@Diagnostics@Microsoft@@QEAAJAEBUUploadEventBufferHeaders@123@VNetworkCost@23@AEBV?$vector@W4byte@gsl@@V?$allocator@W4byte@gsl@@@std@@@std@@KVcancellation_token@Concurrency@@AEAV?$shared_ptr@UHttpResponse@Diagnostics@Microsoft@@@7@@Z @ 0x1800744AC (-UploadEventBuffer@AsimovHttpClient@Diagnostics@Microsoft@@QEAAJAEBUUploadEventBufferHeaders@123.c)
 *     ?GetHeartBeat@HeartbeatManager@Diagnostics@Microsoft@@QEAAPEAVHeartBeat@23@PEAVTenant@23@@Z @ 0x1800BD7A4 (-GetHeartBeat@HeartbeatManager@Diagnostics@Microsoft@@QEAAPEAVHeartBeat@23@PEAVTenant@23@@Z.c)
 *     ?GetAuthenticationIdentity@XTokenIdentityProvider@Diagnostics@Microsoft@@QEAA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@5@@Z @ 0x1800C78E8 (-GetAuthenticationIdentity@XTokenIdentityProvider@Diagnostics@Microsoft@@QEAA-AV-$basic_string@_.c)
 *     ?IncreaseVortexHttpAttempts@HeartBeat@Diagnostics@Microsoft@@QEAAXXZ @ 0x180205C40 (-IncreaseVortexHttpAttempts@HeartBeat@Diagnostics@Microsoft@@QEAAXXZ.c)
 */

// Hidden C++ exception states: #wind=16
char __fastcall Microsoft::Diagnostics::AsimovUploadWorkItem::UploadBuffer(
        Microsoft::Diagnostics::AsimovUploadWorkItem *a1,
        __int64 a2,
        __int64 a3,
        char a4,
        Concurrency::cancellation_token *a5,
        struct Microsoft::Diagnostics::Tenant *a6)
{
  int v10; // esi
  char v11; // di
  __m128i si128; // xmm6
  Microsoft::Diagnostics::AsimovUploadWorkItem *v13; // rcx
  __int64 v14; // rdi
  _QWORD *v15; // rax
  __int64 AuthenticationIdentity; // rax
  Microsoft::Diagnostics::AsimovUploadWorkItem *v17; // rcx
  const GUID *v18; // r8
  const GUID *v19; // r9
  Concurrency::cancellation_token *v20; // r15
  Microsoft::Diagnostics::AsimovUploadQueue *v21; // r15
  ULONGLONG TickCount64; // rax
  __int64 v23; // rdx
  const GUID *v24; // r8
  const GUID *v25; // r9
  char v26; // bl
  bool IsEnterpriseDataReady; // r15
  bool v28; // al
  wchar_t *v29; // rdx
  __int64 v30; // rcx
  __int64 v31; // rax
  __int64 v32; // rcx
  __int64 v33; // rax
  Concurrency::cancellation_token *v34; // rcx
  Concurrency::cancellation_token *v35; // rax
  const void **AadDeviceToken; // rdx
  int v37; // esi
  int v38; // r8d
  __int64 v39; // rcx
  __int64 v40; // rax
  int v41; // edi
  struct Microsoft::Diagnostics::Tenant *v42; // rsi
  Microsoft::Diagnostics::HeartBeat *HeartBeat; // rax
  const struct Microsoft::Diagnostics::AsimovHttpClient *v44; // rbx
  struct Microsoft::Diagnostics::HeartBeat *v45; // rax
  bool v47[8]; // [rsp+48h] [rbp-C0h] BYREF
  Concurrency::cancellation_token *v48; // [rsp+50h] [rbp-B8h]
  Concurrency::cancellation_token *v49[2]; // [rsp+58h] [rbp-B0h] BYREF
  __int64 v50; // [rsp+68h] [rbp-A0h] BYREF
  struct Microsoft::Diagnostics::Tenant *v51; // [rsp+70h] [rbp-98h]
  unsigned __int64 v52; // [rsp+78h] [rbp-90h]
  __int128 v53; // [rsp+88h] [rbp-80h]
  __int128 v54; // [rsp+98h] [rbp-70h]
  __int128 v55; // [rsp+A8h] [rbp-60h]
  __int64 v56; // [rsp+B8h] [rbp-50h]
  Concurrency::cancellation_token *v57; // [rsp+C0h] [rbp-48h]
  __int128 v58; // [rsp+C8h] [rbp-40h]
  __int128 v59; // [rsp+D8h] [rbp-30h] BYREF
  __int128 v60; // [rsp+E8h] [rbp-20h] BYREF
  __int128 v61; // [rsp+F8h] [rbp-10h] BYREF
  __int128 v62; // [rsp+118h] [rbp+10h] BYREF
  __m128i v63; // [rsp+128h] [rbp+20h] BYREF
  _QWORD v64[4]; // [rsp+138h] [rbp+30h] BYREF
  _BYTE v65[32]; // [rsp+158h] [rbp+50h] BYREF
  _BYTE v66[32]; // [rsp+178h] [rbp+70h] BYREF
  _BYTE v67[32]; // [rsp+198h] [rbp+90h] BYREF
  int v68[8]; // [rsp+1B8h] [rbp+B0h] BYREF
  char v69[32]; // [rsp+1D8h] [rbp+D0h] BYREF
  char v70[32]; // [rsp+1F8h] [rbp+F0h] BYREF
  char v71[32]; // [rsp+218h] [rbp+110h] BYREF
  __int128 v72; // [rsp+238h] [rbp+130h]
  __m128i v73; // [rsp+248h] [rbp+140h]
  char v74[32]; // [rsp+258h] [rbp+150h] BYREF
  char v75[32]; // [rsp+278h] [rbp+170h] BYREF
  char v76[32]; // [rsp+298h] [rbp+190h] BYREF
  char pData[32]; // [rsp+2B8h] [rbp+1B0h] BYREF
  char v78[32]; // [rsp+2D8h] [rbp+1D0h] BYREF

  v56 = -2LL;
  v48 = a5;
  v57 = a5;
  v51 = a6;
  v10 = 0;
  *(_DWORD *)&v47[4] = 0;
  if ( *((_BYTE *)a1 + 128) )
  {
    v11 = 1;
LABEL_14:
    v20 = v48;
    goto LABEL_56;
  }
  si128 = _mm_load_si128((const __m128i *)&_xmm);
  v63 = si128;
  LOWORD(v62) = 0;
  if ( *(_BYTE *)a3 || (unsigned int)XblaIsConsole(a1) )
  {
    v14 = qword_180386368;
    std::wstring::wstring((__int64)v64);
    v10 = 4;
    *(_DWORD *)&v47[4] = 4;
    v15 = v64;
    if ( v64[3] >= 8uLL )
      v15 = (_QWORD *)v64[0];
    *(_QWORD *)&v53 = v15;
    *((_QWORD *)&v53 + 1) = v64[2];
    v58 = v53;
    AuthenticationIdentity = Microsoft::Diagnostics::XTokenIdentityProvider::GetAuthenticationIdentity(
                               (Microsoft::Diagnostics::XTokenIdentityProvider *)(v14 + 600),
                               v65);
    std::wstring::operator=(&v62, AuthenticationIdentity);
    std::wstring::~wstring((__int64)v65);
    std::wstring::~wstring((__int64)v64);
    si128 = _mm_loadu_si128(&v63);
  }
  Microsoft::Diagnostics::AsimovUploadWorkItem::TryToUpdateDeviceTicket(
    v13,
    (struct Microsoft::Diagnostics::EndpointTypeState *)a2);
  v47[0] = 1;
  Microsoft::Diagnostics::AsimovUploadWorkItem::TryToUpdateSevilleCustomRequestField(
    v17,
    (struct Microsoft::Diagnostics::EndpointTypeState *)a2,
    v47);
  v47[1] = 1;
  if ( Microsoft::Diagnostics::operator==((_BYTE *)(a2 + 1), &v47[1]) && !v47[0] )
  {
    *((_BYTE *)a1 + 64) = 1;
    if ( hProvider > 4u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x1000uLL) )
      TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1802D9B4D, v18, v19, 2u, (EVENT_DATA_DESCRIPTOR *)pData);
    std::wstring::~wstring((__int64)&v62);
    v11 = 0;
    goto LABEL_14;
  }
  v21 = xmmword_1803863C0;
  if ( *(_DWORD *)(a2 + 136) != -2147023834 )
  {
    *((_QWORD *)xmmword_1803863C0 + 54) = 0LL;
    TickCount64 = 0LL;
LABEL_19:
    if ( !TickCount64 )
      goto LABEL_26;
    goto LABEL_20;
  }
  if ( !*((_QWORD *)xmmword_1803863C0 + 54) )
  {
    TickCount64 = GetTickCount64();
    *((_QWORD *)v21 + 54) = TickCount64;
    goto LABEL_19;
  }
LABEL_20:
  if ( GetTickCount64() < *((_QWORD *)v21 + 54) + *((_QWORD *)v21 + 53) )
  {
    if ( hProvider <= 3u )
    {
      v26 = 0;
    }
    else
    {
      v26 = 0;
      if ( TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x1000uLL) )
        TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1802D9B09, v24, v25, 2u, (EVENT_DATA_DESCRIPTOR *)v78);
    }
    LOBYTE(v25) = 1;
    LOBYTE(v24) = 1;
    LOBYTE(v23) = 1;
    Microsoft::Diagnostics::AsimovHttpClient::Backoff(*(_QWORD *)(a2 + 8), v23, v24, v25, 0);
    std::wstring::~wstring((__int64)&v62);
    v20 = v48;
LABEL_55:
    v11 = v26;
    goto LABEL_56;
  }
LABEL_26:
  IsEnterpriseDataReady = Microsoft::Diagnostics::LifetimeManager::IsEnterpriseDataReady((Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager);
  if ( IsEnterpriseDataReady )
    Microsoft::Diagnostics::EnterpriseData::PopulateAadDeviceToken(*(&xmmword_1803863B0 + 1));
  v52 = GetTickCount64();
  std::wstring::wstring((__int64)v68);
  v47[2] = 1;
  v28 = Microsoft::Diagnostics::operator==((_BYTE *)(a2 + 1), &v47[2]);
  v29 = L"medium";
  if ( !v28 )
    v29 = L"standard";
  std::wstring::wstring(v69, v29);
  v30 = a3 + 40;
  if ( *(_QWORD *)(a3 + 64) >= 0x10uLL )
    v30 = *(_QWORD *)(a3 + 40);
  v31 = *(_QWORD *)(a3 + 56);
  *(_QWORD *)&v54 = v30;
  *((_QWORD *)&v54 + 1) = v31;
  v59 = v54;
  Microsoft::Diagnostics::Utils::String::MultiByteStringToWideString((__int64)v70, (__int64)&v59);
  v32 = a3 + 8;
  if ( *(_QWORD *)(a3 + 32) >= 0x10uLL )
    v32 = *(_QWORD *)(a3 + 8);
  v33 = *(_QWORD *)(a3 + 24);
  *(_QWORD *)&v55 = v32;
  *((_QWORD *)&v55 + 1) = v33;
  v60 = v55;
  Microsoft::Diagnostics::Utils::String::MultiByteStringToWideString((__int64)v71, (__int64)&v60);
  v72 = v62;
  v73 = si128;
  v63 = _mm_load_si128((const __m128i *)&_xmm);
  LOWORD(v62) = 0;
  v34 = (Microsoft::Diagnostics::AsimovUploadQueue *)((char *)xmmword_1803863C0 + 504);
  if ( *((_QWORD *)xmmword_1803863C0 + 66) >= 8uLL )
    v34 = (Concurrency::cancellation_token *)*((_QWORD *)xmmword_1803863C0 + 63);
  v35 = (Concurrency::cancellation_token *)*((_QWORD *)xmmword_1803863C0 + 65);
  v49[0] = v34;
  v49[1] = v35;
  v61 = *(_OWORD *)v49;
  std::wstring::wstring((__int64)v74, (const void **)&v61);
  if ( IsEnterpriseDataReady )
  {
    AadDeviceToken = (const void **)Microsoft::Diagnostics::EnterpriseData::GetAadDeviceToken((__int64)*(&xmmword_1803863B0 + 1));
    std::wstring::wstring((__int64)v67, AadDeviceToken);
    v37 = v10 | 1;
  }
  else
  {
    std::wstring::wstring((__int64)v66);
    v37 = v10 | 2;
  }
  *(_DWORD *)&v47[4] = v37;
  std::wstring::wstring((__int64)v75);
  if ( (v37 & 2) != 0 )
  {
    v37 &= ~2u;
    *(_DWORD *)&v47[4] = v37;
    std::wstring::~wstring((__int64)v66);
  }
  if ( (v37 & 1) != 0 )
    std::wstring::~wstring((__int64)v67);
  std::wstring::wstring((__int64)v76);
  *(_OWORD *)v49 = 0LL;
  v39 = *(_QWORD *)(a2 + 8);
  v20 = v48;
  v40 = *(_QWORD *)v48;
  if ( *(_QWORD *)v48 )
    _InterlockedAdd((volatile signed __int32 *)(v40 + 8), 1u);
  v50 = v40;
  LOBYTE(v38) = a4;
  v41 = Microsoft::Diagnostics::AsimovHttpClient::UploadEventBuffer(
          v39,
          (int)v68,
          v38,
          (int)a3 + 88,
          *(_DWORD *)(a3 + 116),
          (Concurrency::cancellation_token *)&v50,
          (__int64)v49);
  if ( v41 != -2147022992 )
  {
    v42 = v51;
    HeartBeat = Microsoft::Diagnostics::HeartbeatManager::GetHeartBeat(xmmword_1803863D0, v51);
    Microsoft::Diagnostics::HeartBeat::IncreaseVortexHttpAttempts(HeartBeat);
    if ( v41 >= 0 )
    {
      v26 = Microsoft::Diagnostics::AsimovUploadWorkItem::HandleNetworkSuccess(
              a1,
              (struct Microsoft::Diagnostics::EndpointTypeState *)a2,
              (struct _Mtx_internal_imp_t *)v52,
              (const struct Microsoft::Diagnostics::ReadResult *)a3,
              v49[0],
              v42);
    }
    else
    {
      v44 = *(const struct Microsoft::Diagnostics::AsimovHttpClient **)(a2 + 8);
      v45 = Microsoft::Diagnostics::HeartbeatManager::GetHeartBeat(xmmword_1803863D0, v42);
      Microsoft::Diagnostics::AsimovUploadWorkItem::HandleNetworkError(a1, v44, v45, v41);
      v26 = 0;
    }
    if ( v49[1] )
      std::_Ref_count_base::_Decref(v49[1]);
    Microsoft::Diagnostics::AsimovHttpClient::UploadEventBufferHeaders::~UploadEventBufferHeaders((Microsoft::Diagnostics::AsimovHttpClient::UploadEventBufferHeaders *)v68);
    std::wstring::~wstring((__int64)&v62);
    goto LABEL_55;
  }
  if ( v49[1] )
    std::_Ref_count_base::_Decref(v49[1]);
  Microsoft::Diagnostics::AsimovHttpClient::UploadEventBufferHeaders::~UploadEventBufferHeaders((Microsoft::Diagnostics::AsimovHttpClient::UploadEventBufferHeaders *)v68);
  std::wstring::~wstring((__int64)&v62);
  v11 = 0;
LABEL_56:
  Concurrency::cancellation_token::~cancellation_token(v20);
  return v11;
}
