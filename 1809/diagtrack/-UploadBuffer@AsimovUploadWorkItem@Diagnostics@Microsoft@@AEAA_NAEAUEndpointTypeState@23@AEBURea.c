/*
 * XREFs of ?UploadBuffer@AsimovUploadWorkItem@Diagnostics@Microsoft@@AEAA_NAEAUEndpointTypeState@23@AEBUReadResult@23@VNetworkCost@23@Vcancellation_token@Concurrency@@PEAVTenant@23@@Z @ 0x18007C45C
 * Callers:
 *     ?Execute@AsimovUploadWorkItem@Diagnostics@Microsoft@@QEAAXVcancellation_token@Concurrency@@@Z @ 0x180078FEC (-Execute@AsimovUploadWorkItem@Diagnostics@Microsoft@@QEAAXVcancellation_token@Concurrency@@@Z.c)
 * Callees:
 *     ??1?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@XZ @ 0x180002960 (--1-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@XZ.c)
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@QEB_W@Z @ 0x1800036F0 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@QEB_W@Z.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18000B46C (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x18000B530 (__security_check_cookie.c)
 *     ?GetAadDeviceToken@EnterpriseData@Diagnostics@Microsoft@@QEBA?AV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@XZ @ 0x180014900 (-GetAadDeviceToken@EnterpriseData@Diagnostics@Microsoft@@QEBA-AV-$basic_string_view@_WU-$char_tr.c)
 *     ?IsEnterpriseDataReady@LifetimeManager@Diagnostics@Microsoft@@QEBA_NXZ @ 0x180014930 (-IsEnterpriseDataReady@LifetimeManager@Diagnostics@Microsoft@@QEBA_NXZ.c)
 *     ?TryToUpdateSevilleCustomRequestField@AsimovUploadWorkItem@Diagnostics@Microsoft@@AEAAXAEAUEndpointTypeState@23@PEA_N@Z @ 0x180014B74 (-TryToUpdateSevilleCustomRequestField@AsimovUploadWorkItem@Diagnostics@Microsoft@@AEAAXAEAUEndpo.c)
 *     ?PopulateAadDeviceToken@EnterpriseData@Diagnostics@Microsoft@@QEAAXXZ @ 0x18001D9A4 (-PopulateAadDeviceToken@EnterpriseData@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@AEBV01@@Z @ 0x180040710 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@AEBV01@@Z.c)
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@V?$basic_string_view@_WU?$char_traits@_W@std@@@1@AEBV?$allocator@_W@1@@Z @ 0x1800407D4 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@V-$basic_string_view@_WU.c)
 *     ??4?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x180040D9C (--4-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     _TlgKeywordOn @ 0x180046A8C (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x180046AB4 (_TlgWrite.c)
 *     ??8Diagnostics@Microsoft@@YA_NAEBVStorageBufferType@01@0@Z @ 0x18004CCD4 (--8Diagnostics@Microsoft@@YA_NAEBVStorageBufferType@01@0@Z.c)
 *     ?MultiByteStringToWideString@String@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$basic_string_view@DU?$char_traits@D@std@@@6@K@Z @ 0x1800530A4 (-MultiByteStringToWideString@String@Utils@Diagnostics@Microsoft@@SA-AV-$basic_string@_WU-$char_t.c)
 *     ??1cancellation_token@Concurrency@@QEAA@XZ @ 0x18006C124 (--1cancellation_token@Concurrency@@QEAA@XZ.c)
 *     ??1UploadEventBufferHeaders@AsimovHttpClient@Diagnostics@Microsoft@@QEAA@XZ @ 0x180078648 (--1UploadEventBufferHeaders@AsimovHttpClient@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?BackoffDueToNotReady@AsimovHttpClient@Diagnostics@Microsoft@@QEAAXXZ @ 0x180078F0C (-BackoffDueToNotReady@AsimovHttpClient@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?HandleNetworkError@AsimovUploadWorkItem@Diagnostics@Microsoft@@AEAAXAEBVAsimovHttpClient@23@AEAVHeartBeat@23@J@Z @ 0x180079BEC (-HandleNetworkError@AsimovUploadWorkItem@Diagnostics@Microsoft@@AEAAXAEBVAsimovHttpClient@23@AEA.c)
 *     ?HandleNetworkSuccess@AsimovUploadWorkItem@Diagnostics@Microsoft@@AEAA_NAEAUEndpointTypeState@23@_KAEBUReadResult@23@AEBUHttpResponse@23@PEAVTenant@23@@Z @ 0x180079FB8 (-HandleNetworkSuccess@AsimovUploadWorkItem@Diagnostics@Microsoft@@AEAA_NAEAUEndpointTypeState@23.c)
 *     ?TryToUpdateDeviceTicket@AsimovUploadWorkItem@Diagnostics@Microsoft@@AEAAXAEAUEndpointTypeState@23@@Z @ 0x18007C170 (-TryToUpdateDeviceTicket@AsimovUploadWorkItem@Diagnostics@Microsoft@@AEAAXAEAUEndpointTypeState@.c)
 *     ?UploadEventBuffer@AsimovHttpClient@Diagnostics@Microsoft@@QEAAJAEBUUploadEventBufferHeaders@123@VNetworkCost@23@AEBV?$vector@W4byte@gsl@@V?$allocator@W4byte@gsl@@@std@@@std@@KVcancellation_token@Concurrency@@AEAV?$shared_ptr@UHttpResponse@Diagnostics@Microsoft@@@7@@Z @ 0x180082658 (-UploadEventBuffer@AsimovHttpClient@Diagnostics@Microsoft@@QEAAJAEBUUploadEventBufferHeaders@123.c)
 *     ?GetHeartBeat@HeartbeatManager@Diagnostics@Microsoft@@QEAAPEAVHeartBeat@23@PEAVTenant@23@@Z @ 0x1800C9AF0 (-GetHeartBeat@HeartbeatManager@Diagnostics@Microsoft@@QEAAPEAVHeartBeat@23@PEAVTenant@23@@Z.c)
 *     ?GetAuthenticationIdentity@XTokenIdentityProvider@Diagnostics@Microsoft@@QEAA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@5@@Z @ 0x1800D3D28 (-GetAuthenticationIdentity@XTokenIdentityProvider@Diagnostics@Microsoft@@QEAA-AV-$basic_string@_.c)
 *     ?IncreaseVortexHttpAttempts@HeartBeat@Diagnostics@Microsoft@@QEAAXXZ @ 0x1801F70C0 (-IncreaseVortexHttpAttempts@HeartBeat@Diagnostics@Microsoft@@QEAAXXZ.c)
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
  __int64 v18; // rdx
  const GUID *v19; // r8
  const GUID *v20; // r9
  Concurrency::cancellation_token *v21; // r15
  Microsoft::Diagnostics::AsimovUploadQueue *v22; // r15
  ULONGLONG TickCount64; // rax
  const GUID *v24; // r9
  bool IsEnterpriseDataReady; // r15
  bool v26; // al
  wchar_t *v27; // rdx
  __int64 v28; // rcx
  __int64 v29; // rax
  __int64 v30; // rcx
  __int64 v31; // rax
  Concurrency::cancellation_token *v32; // rcx
  Concurrency::cancellation_token *v33; // rax
  int v34; // esi
  int v35; // r8d
  __int64 v36; // rax
  int v37; // edi
  struct Microsoft::Diagnostics::Tenant *v38; // rsi
  Microsoft::Diagnostics::HeartBeat *HeartBeat; // rax
  const struct Microsoft::Diagnostics::AsimovHttpClient *v40; // rbx
  struct Microsoft::Diagnostics::HeartBeat *v41; // rax
  char v42; // bl
  bool v44[8]; // [rsp+48h] [rbp-C0h] BYREF
  Concurrency::cancellation_token *v45; // [rsp+50h] [rbp-B8h]
  Concurrency::cancellation_token *v46[2]; // [rsp+58h] [rbp-B0h] BYREF
  __int64 v47; // [rsp+68h] [rbp-A0h] BYREF
  struct Microsoft::Diagnostics::Tenant *v48; // [rsp+70h] [rbp-98h]
  unsigned __int64 v49; // [rsp+78h] [rbp-90h]
  __int128 v50; // [rsp+88h] [rbp-80h]
  __int128 v51; // [rsp+98h] [rbp-70h]
  __int128 v52; // [rsp+A8h] [rbp-60h]
  __int64 v53; // [rsp+B8h] [rbp-50h]
  Concurrency::cancellation_token *v54; // [rsp+C0h] [rbp-48h]
  __int128 v55; // [rsp+C8h] [rbp-40h]
  __int128 v56; // [rsp+D8h] [rbp-30h] BYREF
  __int128 v57; // [rsp+E8h] [rbp-20h] BYREF
  __int128 v58; // [rsp+F8h] [rbp-10h] BYREF
  __int128 v59; // [rsp+108h] [rbp+0h] BYREF
  __int128 v60; // [rsp+128h] [rbp+20h] BYREF
  __m128i v61; // [rsp+138h] [rbp+30h] BYREF
  _QWORD v62[4]; // [rsp+148h] [rbp+40h] BYREF
  _BYTE v63[32]; // [rsp+168h] [rbp+60h] BYREF
  _BYTE v64[32]; // [rsp+188h] [rbp+80h] BYREF
  _BYTE v65[32]; // [rsp+1A8h] [rbp+A0h] BYREF
  int v66[8]; // [rsp+1C8h] [rbp+C0h] BYREF
  char v67[32]; // [rsp+1E8h] [rbp+E0h] BYREF
  char v68[32]; // [rsp+208h] [rbp+100h] BYREF
  char v69[32]; // [rsp+228h] [rbp+120h] BYREF
  __int128 v70; // [rsp+248h] [rbp+140h]
  __m128i v71; // [rsp+258h] [rbp+150h]
  char v72[32]; // [rsp+268h] [rbp+160h] BYREF
  char v73[32]; // [rsp+288h] [rbp+180h] BYREF
  char v74[32]; // [rsp+2A8h] [rbp+1A0h] BYREF
  char pData[32]; // [rsp+2C8h] [rbp+1C0h] BYREF
  char v76[32]; // [rsp+2E8h] [rbp+1E0h] BYREF

  v53 = -2LL;
  v45 = a5;
  v54 = a5;
  v48 = a6;
  v10 = 0;
  *(_DWORD *)&v44[4] = 0;
  if ( *((_BYTE *)a1 + 128) )
  {
    v11 = 1;
LABEL_14:
    v21 = v45;
    goto LABEL_54;
  }
  si128 = _mm_load_si128((const __m128i *)&_xmm);
  v61 = si128;
  LOWORD(v60) = 0;
  if ( *(_BYTE *)a3 || (unsigned int)XblaIsConsole(a1) )
  {
    v14 = qword_180344F68;
    std::wstring::wstring((__int64)v62);
    v10 = 4;
    *(_DWORD *)&v44[4] = 4;
    v15 = v62;
    if ( v62[3] >= 8uLL )
      v15 = (_QWORD *)v62[0];
    *(_QWORD *)&v50 = v15;
    *((_QWORD *)&v50 + 1) = v62[2];
    v55 = v50;
    AuthenticationIdentity = Microsoft::Diagnostics::XTokenIdentityProvider::GetAuthenticationIdentity(
                               (Microsoft::Diagnostics::XTokenIdentityProvider *)(v14 + 600),
                               v63);
    std::wstring::operator=(&v60, AuthenticationIdentity);
    std::wstring::~wstring((__int64)v63);
    std::wstring::~wstring((__int64)v62);
    si128 = _mm_loadu_si128(&v61);
  }
  Microsoft::Diagnostics::AsimovUploadWorkItem::TryToUpdateDeviceTicket(
    v13,
    (struct Microsoft::Diagnostics::EndpointTypeState *)a2);
  v44[0] = 1;
  Microsoft::Diagnostics::AsimovUploadWorkItem::TryToUpdateSevilleCustomRequestField(
    v17,
    (struct Microsoft::Diagnostics::EndpointTypeState *)a2,
    v44);
  v44[1] = 1;
  if ( Microsoft::Diagnostics::operator==((_BYTE *)(a2 + 1), &v44[1]) && !v44[0] )
  {
    *((_BYTE *)a1 + 64) = 1;
    if ( hProvider > 4u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x1000uLL) )
      TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1802ABCCB, v19, v20, 2u, (EVENT_DATA_DESCRIPTOR *)pData);
LABEL_13:
    Microsoft::Diagnostics::AsimovHttpClient::BackoffDueToNotReady(
      *(Microsoft::Diagnostics::AsimovHttpClient **)(a2 + 8),
      v18,
      (__int64)v19);
    std::wstring::~wstring((__int64)&v60);
    v11 = 0;
    goto LABEL_14;
  }
  v22 = xmmword_180344FC0;
  if ( *(_DWORD *)(a2 + 136) != -2147023834 )
  {
    *((_QWORD *)xmmword_180344FC0 + 54) = 0LL;
    TickCount64 = 0LL;
LABEL_19:
    if ( !TickCount64 )
      goto LABEL_25;
    goto LABEL_20;
  }
  if ( !*((_QWORD *)xmmword_180344FC0 + 54) )
  {
    TickCount64 = GetTickCount64();
    *((_QWORD *)v22 + 54) = TickCount64;
    goto LABEL_19;
  }
LABEL_20:
  if ( GetTickCount64() < *((_QWORD *)v22 + 54) + *((_QWORD *)v22 + 53) )
  {
    if ( hProvider > 3u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x1000uLL) )
      TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1802ABC87, v19, v24, 2u, (EVENT_DATA_DESCRIPTOR *)v76);
    goto LABEL_13;
  }
LABEL_25:
  IsEnterpriseDataReady = Microsoft::Diagnostics::LifetimeManager::IsEnterpriseDataReady((Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager);
  if ( IsEnterpriseDataReady )
    Microsoft::Diagnostics::EnterpriseData::PopulateAadDeviceToken(*(&xmmword_180344FB0 + 1));
  v49 = GetTickCount64();
  std::wstring::wstring((__int64)v66);
  v44[2] = 1;
  v26 = Microsoft::Diagnostics::operator==((_BYTE *)(a2 + 1), &v44[2]);
  v27 = L"medium";
  if ( !v26 )
    v27 = L"standard";
  std::wstring::wstring(v67, v27);
  v28 = a3 + 40;
  if ( *(_QWORD *)(a3 + 64) >= 0x10uLL )
    v28 = *(_QWORD *)(a3 + 40);
  v29 = *(_QWORD *)(a3 + 56);
  *(_QWORD *)&v51 = v28;
  *((_QWORD *)&v51 + 1) = v29;
  v56 = v51;
  Microsoft::Diagnostics::Utils::String::MultiByteStringToWideString((__int64)v68, (__int64)&v56, 0xFDE9u);
  v30 = a3 + 8;
  if ( *(_QWORD *)(a3 + 32) >= 0x10uLL )
    v30 = *(_QWORD *)(a3 + 8);
  v31 = *(_QWORD *)(a3 + 24);
  *(_QWORD *)&v52 = v30;
  *((_QWORD *)&v52 + 1) = v31;
  v57 = v52;
  Microsoft::Diagnostics::Utils::String::MultiByteStringToWideString((__int64)v69, (__int64)&v57, 0xFDE9u);
  v70 = v60;
  v71 = si128;
  v61 = _mm_load_si128((const __m128i *)&_xmm);
  LOWORD(v60) = 0;
  v32 = (Microsoft::Diagnostics::AsimovUploadQueue *)((char *)xmmword_180344FC0 + 512);
  if ( *((_QWORD *)xmmword_180344FC0 + 67) >= 8uLL )
    v32 = (Concurrency::cancellation_token *)*((_QWORD *)xmmword_180344FC0 + 64);
  v33 = (Concurrency::cancellation_token *)*((_QWORD *)xmmword_180344FC0 + 66);
  v46[0] = v32;
  v46[1] = v33;
  v58 = *(_OWORD *)v46;
  std::wstring::wstring((__int64)v72, (__int64)&v58);
  if ( IsEnterpriseDataReady )
  {
    v59 = *Microsoft::Diagnostics::EnterpriseData::GetAadDeviceToken((__int64)*(&xmmword_180344FB0 + 1));
    std::wstring::wstring((__int64)v65, (__int64)&v59);
    v34 = v10 | 1;
  }
  else
  {
    std::wstring::wstring((__int64)v64);
    v34 = v10 | 2;
  }
  *(_DWORD *)&v44[4] = v34;
  std::wstring::wstring((__int64)v73);
  if ( (v34 & 2) != 0 )
  {
    v34 &= ~2u;
    *(_DWORD *)&v44[4] = v34;
    std::wstring::~wstring((__int64)v64);
  }
  if ( (v34 & 1) != 0 )
    std::wstring::~wstring((__int64)v65);
  std::wstring::wstring((__int64)v74);
  *(_OWORD *)v46 = 0LL;
  v21 = v45;
  v36 = *(_QWORD *)v45;
  if ( *(_QWORD *)v45 )
    _InterlockedAdd((volatile signed __int32 *)(v36 + 8), 1u);
  v47 = v36;
  LOBYTE(v35) = a4;
  v37 = Microsoft::Diagnostics::AsimovHttpClient::UploadEventBuffer(
          *(_QWORD *)(a2 + 8),
          (int)v66,
          v35,
          (int)a3 + 88,
          *(_DWORD *)(a3 + 116),
          (Concurrency::cancellation_token *)&v47,
          (__int64)v46);
  if ( v37 == -2147022992 )
  {
    if ( v46[1] )
      std::_Ref_count_base::_Decref(v46[1]);
    Microsoft::Diagnostics::AsimovHttpClient::UploadEventBufferHeaders::~UploadEventBufferHeaders((Microsoft::Diagnostics::AsimovHttpClient::UploadEventBufferHeaders *)v66);
    std::wstring::~wstring((__int64)&v60);
    v11 = 0;
  }
  else
  {
    v38 = v48;
    HeartBeat = Microsoft::Diagnostics::HeartbeatManager::GetHeartBeat(xmmword_180344FD0, v48);
    Microsoft::Diagnostics::HeartBeat::IncreaseVortexHttpAttempts(HeartBeat);
    if ( v37 >= 0 )
    {
      v42 = Microsoft::Diagnostics::AsimovUploadWorkItem::HandleNetworkSuccess(
              a1,
              (struct Microsoft::Diagnostics::EndpointTypeState *)a2,
              v49,
              (const struct Microsoft::Diagnostics::ReadResult *)a3,
              v46[0],
              v38);
    }
    else
    {
      v40 = *(const struct Microsoft::Diagnostics::AsimovHttpClient **)(a2 + 8);
      v41 = Microsoft::Diagnostics::HeartbeatManager::GetHeartBeat(xmmword_180344FD0, v38);
      Microsoft::Diagnostics::AsimovUploadWorkItem::HandleNetworkError(a1, v40, v41, v37);
      v42 = 0;
    }
    if ( v46[1] )
      std::_Ref_count_base::_Decref(v46[1]);
    Microsoft::Diagnostics::AsimovHttpClient::UploadEventBufferHeaders::~UploadEventBufferHeaders((Microsoft::Diagnostics::AsimovHttpClient::UploadEventBufferHeaders *)v66);
    std::wstring::~wstring((__int64)&v60);
    v11 = v42;
  }
LABEL_54:
  Concurrency::cancellation_token::~cancellation_token(v21);
  return v11;
}
