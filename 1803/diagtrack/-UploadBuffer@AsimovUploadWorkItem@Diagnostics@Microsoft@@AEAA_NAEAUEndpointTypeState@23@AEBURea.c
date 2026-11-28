/*
 * XREFs of ?UploadBuffer@AsimovUploadWorkItem@Diagnostics@Microsoft@@AEAA_NAEAUEndpointTypeState@23@AEBUReadResult@23@VNetworkCost@23@Vcancellation_token@Concurrency@@AEAVHeartBeat@23@@Z @ 0x180065D84
 * Callers:
 *     ?Execute@AsimovUploadWorkItem@Diagnostics@Microsoft@@QEAAXVcancellation_token@Concurrency@@@Z @ 0x1800632AC (-Execute@AsimovUploadWorkItem@Diagnostics@Microsoft@@QEAAXVcancellation_token@Concurrency@@@Z.c)
 * Callees:
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@AEBV01@@Z @ 0x180003BB0 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@AEBV01@@Z.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@QEBG@Z @ 0x180003CC0 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@QEBG@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180003EF0 (-_Tidy_deallocate@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 *     ??4?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x180003F3C (--4-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18000AF7C (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x18000B150 (__security_check_cookie.c)
 *     _TlgWrite @ 0x180038CC4 (_TlgWrite.c)
 *     ?MultiByteStringToWideString@String@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@6@K@Z @ 0x180041B4C (-MultiByteStringToWideString@String@Utils@Diagnostics@Microsoft@@SA-AV-$basic_string@GU-$char_tr.c)
 *     ?_Clear@cancellation_token@Concurrency@@AEAAXXZ @ 0x18005C464 (-_Clear@cancellation_token@Concurrency@@AEAAXXZ.c)
 *     ??1UploadEventBufferHeaders@AsimovHttpClient@Diagnostics@Microsoft@@QEAA@XZ @ 0x180062B18 (--1UploadEventBufferHeaders@AsimovHttpClient@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?HandleNetworkError@AsimovUploadWorkItem@Diagnostics@Microsoft@@AEAAXAEBVAsimovHttpClient@23@AEAVHeartBeat@23@J@Z @ 0x180063B40 (-HandleNetworkError@AsimovUploadWorkItem@Diagnostics@Microsoft@@AEAAXAEBVAsimovHttpClient@23@AEA.c)
 *     ?HandleNetworkSuccess@AsimovUploadWorkItem@Diagnostics@Microsoft@@AEAA_NAEAUEndpointTypeState@23@_KKKAEBV?$map@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@KU?$less@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@K@std@@@2@@std@@AEBUHttpResponse@23@AEAVHeartBeat@23@@Z @ 0x180063E24 (-HandleNetworkSuccess@AsimovUploadWorkItem@Diagnostics@Microsoft@@AEAA_NAEAUEndpointTypeState@23.c)
 *     ?TryToUpdateDeviceTicket@AsimovUploadWorkItem@Diagnostics@Microsoft@@AEAAXAEAUEndpointTypeState@23@@Z @ 0x180065AD4 (-TryToUpdateDeviceTicket@AsimovUploadWorkItem@Diagnostics@Microsoft@@AEAAXAEAUEndpointTypeState@.c)
 *     ?Backoff@AsimovHttpClient@Diagnostics@Microsoft@@AEAAXVNetworkCost@23@_N1K@Z @ 0x18006AF3C (-Backoff@AsimovHttpClient@Diagnostics@Microsoft@@AEAAXVNetworkCost@23@_N1K@Z.c)
 *     ?UploadEventBuffer@AsimovHttpClient@Diagnostics@Microsoft@@QEAAJAEBUUploadEventBufferHeaders@123@VNetworkCost@23@AEBV?$vector@EV?$allocator@E@std@@@std@@KVcancellation_token@Concurrency@@AEAV?$shared_ptr@UHttpResponse@Diagnostics@Microsoft@@@7@@Z @ 0x18006BE48 (-UploadEventBuffer@AsimovHttpClient@Diagnostics@Microsoft@@QEAAJAEBUUploadEventBufferHeaders@123.c)
 *     ?GetAuthenticationIdentity@XTokenIdentityProvider@Diagnostics@Microsoft@@QEAA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEBV45@@Z @ 0x1800B17F0 (-GetAuthenticationIdentity@XTokenIdentityProvider@Diagnostics@Microsoft@@QEAA-AV-$basic_string@G.c)
 *     ?IncreaseVortexHttpAttempts@HeartBeat@Diagnostics@Microsoft@@QEAAXXZ @ 0x18019B6F4 (-IncreaseVortexHttpAttempts@HeartBeat@Diagnostics@Microsoft@@QEAAXXZ.c)
 */

// Hidden C++ exception states: #wind=11
char __fastcall Microsoft::Diagnostics::AsimovUploadWorkItem::UploadBuffer(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        char a4,
        Concurrency::details::_RefCounter **a5,
        Microsoft::Diagnostics::HeartBeat *a6)
{
  __m128i si128; // xmm6
  Microsoft::Diagnostics::AsimovUploadWorkItem *v12; // rcx
  __int64 v13; // rdi
  __int64 AuthenticationIdentity; // rax
  const GUID *v15; // r8
  const GUID *v16; // r9
  __int64 v17; // rdx
  __int64 v18; // r8
  wchar_t *v19; // rdx
  int v20; // r8d
  Concurrency::details::_RefCounter *v21; // rax
  int v22; // ebx
  char v23; // bl
  Concurrency::details::_RefCounter *v24; // [rsp+48h] [rbp-C0h] BYREF
  __int64 v25[2]; // [rsp+50h] [rbp-B8h] BYREF
  ULONGLONG TickCount64; // [rsp+60h] [rbp-A8h]
  __int64 v27; // [rsp+68h] [rbp-A0h]
  _QWORD v28[3]; // [rsp+70h] [rbp-98h] BYREF
  __m128i v29; // [rsp+88h] [rbp-80h] BYREF
  _BYTE v30[32]; // [rsp+98h] [rbp-70h] BYREF
  _BYTE v31[32]; // [rsp+B8h] [rbp-50h] BYREF
  int v32[8]; // [rsp+D8h] [rbp-30h] BYREF
  char v33[32]; // [rsp+F8h] [rbp-10h] BYREF
  _BYTE v34[32]; // [rsp+118h] [rbp+10h] BYREF
  _BYTE v35[32]; // [rsp+138h] [rbp+30h] BYREF
  __int128 v36; // [rsp+158h] [rbp+50h]
  __m128i v37; // [rsp+168h] [rbp+60h]
  _BYTE v38[32]; // [rsp+178h] [rbp+70h] BYREF
  _BYTE pData[32]; // [rsp+198h] [rbp+90h] BYREF

  v27 = -2LL;
  v28[0] = a5;
  if ( *(_BYTE *)(a1 + 96) )
  {
    Concurrency::cancellation_token::_Clear(a5);
    return 1;
  }
  si128 = _mm_load_si128((const __m128i *)&_xmm);
  v29 = si128;
  LOWORD(v28[1]) = 0;
  if ( *(_BYTE *)a3 || (unsigned int)XblaIsConsole(a1) )
  {
    v13 = xmmword_1802D6808;
    std::wstring::wstring((__int64)v30, *(_QWORD *)(a2 + 8) + 8LL);
    AuthenticationIdentity = Microsoft::Diagnostics::XTokenIdentityProvider::GetAuthenticationIdentity(
                               (Microsoft::Diagnostics::XTokenIdentityProvider *)(v13 + 600),
                               v31);
    std::wstring::operator=(&v28[1], AuthenticationIdentity);
    std::wstring::_Tidy_deallocate((__int64)v31);
    std::wstring::_Tidy_deallocate((__int64)v30);
    si128 = _mm_loadu_si128(&v29);
  }
  Microsoft::Diagnostics::AsimovUploadWorkItem::TryToUpdateDeviceTicket(
    v12,
    (struct Microsoft::Diagnostics::EndpointTypeState *)a2);
  if ( *(_DWORD *)(a2 + 136) == -2147023834 )
  {
    if ( (unsigned int)hProvider > 3 && (qword_1802D0100 & 0x1000) != 0 && (qword_1802D0108 & 0x1000) == qword_1802D0108 )
      TlgWrite((TraceLoggingHProvider)&hProvider, &unk_18022B37C, v15, v16, 2u, (EVENT_DATA_DESCRIPTOR *)pData);
    if ( GetTickCount64() - *(_QWORD *)(a1 + 64) <= 0x2BF20 )
    {
      LOBYTE(v18) = 1;
      LOBYTE(v17) = 1;
      Microsoft::Diagnostics::AsimovHttpClient::Backoff(*(_QWORD *)(a2 + 8), v17, v18);
      std::wstring::_Tidy_deallocate((__int64)&v28[1]);
      Concurrency::cancellation_token::_Clear(a5);
      return 0;
    }
  }
  else
  {
    *(_QWORD *)(a1 + 64) = GetTickCount64();
  }
  TickCount64 = GetTickCount64();
  std::wstring::wstring((__int64)v32, a2 + 104);
  v19 = L"medium";
  if ( *(_BYTE *)(a2 + 1) != 1 )
    v19 = L"standard";
  std::wstring::wstring(v33, v19);
  Microsoft::Diagnostics::Utils::String::MultiByteStringToWideString((__int64)v34, (__int64 *)(a3 + 40));
  Microsoft::Diagnostics::Utils::String::MultiByteStringToWideString((__int64)v35, (__int64 *)(a3 + 8));
  v36 = *(_OWORD *)&v28[1];
  v37 = si128;
  v29 = _mm_load_si128((const __m128i *)&_xmm);
  LOWORD(v28[1]) = 0;
  std::wstring::wstring((__int64)v38, (__int64)xmmword_1802D6858 + 2080);
  *(_OWORD *)v25 = 0LL;
  v21 = *a5;
  if ( *a5 )
    _InterlockedIncrement((volatile signed __int32 *)v21 + 2);
  v24 = v21;
  LOBYTE(v20) = a4;
  v22 = Microsoft::Diagnostics::AsimovHttpClient::UploadEventBuffer(
          *(_QWORD *)(a2 + 8),
          (int)v32,
          v20,
          (int)a3 + 88,
          *(_DWORD *)(a3 + 116),
          (Concurrency::cancellation_token *)&v24,
          (__int64)v25);
  if ( v22 == -2147022992 )
  {
    if ( v25[1] )
      std::_Ref_count_base::_Decref((std::_Ref_count_base *)v25[1]);
LABEL_22:
    Microsoft::Diagnostics::AsimovHttpClient::UploadEventBufferHeaders::~UploadEventBufferHeaders((Microsoft::Diagnostics::AsimovHttpClient::UploadEventBufferHeaders *)v32);
    std::wstring::_Tidy_deallocate((__int64)&v28[1]);
    Concurrency::cancellation_token::_Clear(a5);
    return 0;
  }
  Microsoft::Diagnostics::HeartBeat::IncreaseVortexHttpAttempts(a6);
  if ( v22 < 0 )
  {
    Microsoft::Diagnostics::AsimovUploadWorkItem::HandleNetworkError(
      (Microsoft::Diagnostics::AsimovUploadWorkItem *)a1,
      *(const struct Microsoft::Diagnostics::AsimovHttpClient **)(a2 + 8),
      (GUID *)a6,
      (const GUID *)(unsigned int)v22);
    if ( v25[1] )
      std::_Ref_count_base::_Decref((std::_Ref_count_base *)v25[1]);
    goto LABEL_22;
  }
  v23 = Microsoft::Diagnostics::AsimovUploadWorkItem::HandleNetworkSuccess(
          a1,
          a2,
          TickCount64,
          *(_DWORD *)(a3 + 116),
          *(_DWORD *)(a3 + 96) - *(_DWORD *)(a3 + 88),
          a3 + 72,
          v25[0],
          a6);
  if ( v25[1] )
    std::_Ref_count_base::_Decref((std::_Ref_count_base *)v25[1]);
  Microsoft::Diagnostics::AsimovHttpClient::UploadEventBufferHeaders::~UploadEventBufferHeaders((Microsoft::Diagnostics::AsimovHttpClient::UploadEventBufferHeaders *)v32);
  std::wstring::_Tidy_deallocate((__int64)&v28[1]);
  Concurrency::cancellation_token::_Clear(a5);
  return v23;
}
