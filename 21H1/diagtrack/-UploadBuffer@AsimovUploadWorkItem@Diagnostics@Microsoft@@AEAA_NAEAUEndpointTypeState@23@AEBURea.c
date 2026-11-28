/*
 * XREFs of ?UploadBuffer@AsimovUploadWorkItem@Diagnostics@Microsoft@@AEAA_NAEAUEndpointTypeState@23@AEBUReadResult@23@VNetworkCost@23@Vcancellation_token@Concurrency@@PEAVTenant@23@@Z @ 0x1800B3200
 * Callers:
 *     ?Execute@AsimovUploadWorkItem@Diagnostics@Microsoft@@QEAAXVcancellation_token@Concurrency@@@Z @ 0x1800B6FD4 (-Execute@AsimovUploadWorkItem@Diagnostics@Microsoft@@QEAAXVcancellation_token@Concurrency@@@Z.c)
 * Callees:
 *     _tlgKeywordOn @ 0x180001010 (_tlgKeywordOn.c)
 *     ??$Write@$$V@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2@Z @ 0x180003888 (--$Write@$$V@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESC.c)
 *     ?lock@_Mutex_base@std@@QEAAXXZ @ 0x180017B40 (-lock@_Mutex_base@std@@QEAAXXZ.c)
 *     ?unlock@_Mutex_base@std@@QEAAXXZ @ 0x180018B80 (-unlock@_Mutex_base@std@@QEAAXXZ.c)
 *     ??$assign@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@X@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV01@AEBV?$basic_string_view@_WU?$char_traits@_W@std@@@1@@Z @ 0x18001CA90 (--$assign@V-$basic_string_view@_WU-$char_traits@_W@std@@@std@@X@-$basic_string@_WU-$char_traits@.c)
 *     ?GetSetting@SettingsManager@Diagnostics@Microsoft@@QEBA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@5@@Z @ 0x18001E38C (-GetSetting@SettingsManager@Diagnostics@Microsoft@@QEBA_NV-$basic_string_view@_WU-$char_traits@_.c)
 *     ?HandleNetworkSuccess@AsimovUploadWorkItem@Diagnostics@Microsoft@@AEAA_NAEAUEndpointTypeState@23@_KAEBUReadResult@23@AEBUHttpResponse@23@PEAVTenant@23@@Z @ 0x180023D08 (-HandleNetworkSuccess@AsimovUploadWorkItem@Diagnostics@Microsoft@@AEAA_NAEAUEndpointTypeState@23.c)
 *     ?GetHeartBeat@HeartbeatManager@Diagnostics@Microsoft@@QEAAPEAVHeartBeat@23@PEAVTenant@23@@Z @ 0x180025100 (-GetHeartBeat@HeartbeatManager@Diagnostics@Microsoft@@QEAAPEAVHeartBeat@23@PEAVTenant@23@@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18002F43C (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?IsTestHookEnabled@General@Utils@Diagnostics@Microsoft@@SA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x180040340 (-IsTestHookEnabled@General@Utils@Diagnostics@Microsoft@@SA_NV-$basic_string_view@_WU-$char_trait.c)
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@AEBV01@@Z @ 0x1800414A0 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@AEBV01@@Z.c)
 *     ?assign@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV12@QEB_W@Z @ 0x180060540 (-assign@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV12@QEB_W@Z.c)
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@QEB_W@Z @ 0x1800648C8 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@QEB_W@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x180079740 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     ?MultiByteStringToWideString@String@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$basic_string_view@DU?$char_traits@D@std@@@6@K@Z @ 0x180079A50 (-MultiByteStringToWideString@String@Utils@Diagnostics@Microsoft@@SA-AV-$basic_string@_WU-$char_t.c)
 *     ??4?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x18007DBD0 (--4-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     ??$?0Vsz_wstring_view@@X@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@AEBVsz_wstring_view@@AEBV?$allocator@_W@1@@Z @ 0x18008A4C0 (--$-0Vsz_wstring_view@@X@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@AE.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x180090600 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ?BackoffDueToNotReady@AsimovHttpClient@Diagnostics@Microsoft@@QEAAXXZ @ 0x1800B20D4 (-BackoffDueToNotReady@AsimovHttpClient@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ??1ViewingMetadata@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800B2F2C (--1ViewingMetadata@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?TryToUpdateDeviceTicket@AsimovUploadWorkItem@Diagnostics@Microsoft@@AEAAXAEAUEndpointTypeState@23@@Z @ 0x1800B3900 (-TryToUpdateDeviceTicket@AsimovUploadWorkItem@Diagnostics@Microsoft@@AEAAXAEAUEndpointTypeState@.c)
 *     ?UploadEventBuffer@AsimovHttpClient@Diagnostics@Microsoft@@QEAAJAEBUUploadEventBufferHeaders@123@VNetworkCost@23@AEBV?$vector@W4byte@gsl@@V?$allocator@W4byte@gsl@@@std@@@std@@KVcancellation_token@Concurrency@@AEAV?$shared_ptr@UHttpResponse@Diagnostics@Microsoft@@@7@@Z @ 0x1800B4B04 (-UploadEventBuffer@AsimovHttpClient@Diagnostics@Microsoft@@QEAAJAEBUUploadEventBufferHeaders@123.c)
 *     ?_Clear@cancellation_token@Concurrency@@AEAAXXZ @ 0x1800B6760 (-_Clear@cancellation_token@Concurrency@@AEAAXXZ.c)
 *     ?GetAuthenticationIdentity@XTokenIdentityProvider@Diagnostics@Microsoft@@QEAA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@5@@Z @ 0x1800F3374 (-GetAuthenticationIdentity@XTokenIdentityProvider@Diagnostics@Microsoft@@QEAA-AV-$basic_string@_.c)
 *     ?HandleNetworkError@AsimovUploadWorkItem@Diagnostics@Microsoft@@AEAAXAEBVAsimovHttpClient@23@AEAVHeartBeat@23@J@Z @ 0x180108F34 (-HandleNetworkError@AsimovUploadWorkItem@Diagnostics@Microsoft@@AEAAXAEBVAsimovHttpClient@23@AEA.c)
 *     __security_check_cookie @ 0x180163610 (__security_check_cookie.c)
 *     IsPolicyManager_IsPolicySetByMobileDeviceManagerPresent @ 0x180167158 (IsPolicyManager_IsPolicySetByMobileDeviceManagerPresent.c)
 *     ?GetAadDeviceToken@@YAJPEB_W00AEAPEAUHSTRING__@@@Z @ 0x180182978 (-GetAadDeviceToken@@YAJPEB_W00AEAPEAUHSTRING__@@@Z.c)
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
  Microsoft::Diagnostics::AsimovUploadWorkItem *v9; // rcx
  __int64 v10; // rdi
  ULONGLONG TickCount64; // rax
  int PolicyInt; // eax
  wchar_t *v13; // rdx
  _QWORD *v14; // rax
  __int64 v15; // rcx
  _QWORD *v16; // rax
  __int64 v17; // rcx
  _QWORD *v18; // rax
  __int64 v19; // rcx
  int v20; // r8d
  __int64 v21; // rcx
  __int64 v22; // rax
  int v23; // r12d
  struct Microsoft::Diagnostics::HeartBeat *HeartBeat; // rbx
  char v25; // bl
  bool IsTestHookEnabled; // al
  const wchar_t *v28; // r8
  const wchar_t *v29; // rdx
  const wchar_t *v30; // rcx
  WCHAR *StringRawBuffer; // rax
  __int64 v32; // rdi
  _QWORD *v33; // rax
  __int64 AuthenticationIdentity; // rax
  struct Microsoft::Diagnostics::HeartBeat *v35; // rax
  int v36; // [rsp+40h] [rbp-C0h] BYREF
  struct Microsoft::Diagnostics::Tenant *v37; // [rsp+48h] [rbp-B8h]
  HSTRING string; // [rsp+50h] [rbp-B0h] BYREF
  __int64 v39; // [rsp+58h] [rbp-A8h] BYREF
  Microsoft::Diagnostics::AsimovUploadWorkItem *v40; // [rsp+60h] [rbp-A0h]
  std::_Ref_count_base *v41[2]; // [rsp+68h] [rbp-98h] BYREF
  unsigned __int64 v42; // [rsp+78h] [rbp-88h]
  __int128 v43; // [rsp+80h] [rbp-80h]
  __int128 v44; // [rsp+90h] [rbp-70h]
  __int128 v45; // [rsp+A0h] [rbp-60h]
  __m128i v46; // [rsp+B0h] [rbp-50h] BYREF
  Concurrency::cancellation_token *v47; // [rsp+C0h] [rbp-40h]
  __int128 v48; // [rsp+D0h] [rbp-30h]
  __int128 v49; // [rsp+E0h] [rbp-20h] BYREF
  __int128 v50; // [rsp+F0h] [rbp-10h] BYREF
  __int128 v51; // [rsp+100h] [rbp+0h] BYREF
  __int128 v52; // [rsp+110h] [rbp+10h] BYREF
  __int128 v53; // [rsp+120h] [rbp+20h] BYREF
  __int128 v54; // [rsp+130h] [rbp+30h] BYREF
  __m128i si128; // [rsp+140h] [rbp+40h]
  wchar_t *v56[2]; // [rsp+150h] [rbp+50h] BYREF
  __int64 v57; // [rsp+160h] [rbp+60h]
  unsigned __int64 v58; // [rsp+168h] [rbp+68h]
  wchar_t *v59[2]; // [rsp+170h] [rbp+70h] BYREF
  __int64 v60; // [rsp+180h] [rbp+80h]
  unsigned __int64 v61; // [rsp+188h] [rbp+88h]
  __int128 v62; // [rsp+190h] [rbp+90h] BYREF
  __m128i v63; // [rsp+1A0h] [rbp+A0h]
  _QWORD v64[4]; // [rsp+1B0h] [rbp+B0h] BYREF
  _BYTE v65[32]; // [rsp+1D0h] [rbp+D0h] BYREF
  int v66[8]; // [rsp+1F0h] [rbp+F0h] BYREF
  char *v67; // [rsp+210h] [rbp+110h] BYREF
  _BYTE v68[32]; // [rsp+230h] [rbp+130h] BYREF
  _BYTE v69[32]; // [rsp+250h] [rbp+150h] BYREF
  __int128 v70; // [rsp+270h] [rbp+170h]
  __m128i v71; // [rsp+280h] [rbp+180h]
  _QWORD v72[4]; // [rsp+290h] [rbp+190h] BYREF
  __int128 v73; // [rsp+2B0h] [rbp+1B0h]
  __m128i v74; // [rsp+2C0h] [rbp+1C0h]
  wil::details::in1diag3 *retaddr; // [rsp+318h] [rbp+218h]

  v40 = a1;
  v47 = a5;
  v37 = a6;
  if ( *((_BYTE *)a1 + 120) )
  {
    Concurrency::cancellation_token::_Clear(a5);
    return 1;
  }
  si128 = _mm_load_si128((const __m128i *)&_xmm);
  LOWORD(v54) = 0;
  if ( *(_BYTE *)a3 || (unsigned int)XblaIsConsole() )
  {
    v32 = xmmword_180380800;
    std::wstring::wstring((__int64)v64, *(_QWORD *)(a2 + 8) + 8LL);
    v33 = v64;
    if ( v64[3] >= 8uLL )
      v33 = (_QWORD *)v64[0];
    *(_QWORD *)&v43 = v33;
    *((_QWORD *)&v43 + 1) = v64[2];
    v48 = v43;
    AuthenticationIdentity = Microsoft::Diagnostics::XTokenIdentityProvider::GetAuthenticationIdentity(
                               (Microsoft::Diagnostics::XTokenIdentityProvider *)(v32 + 600),
                               v65);
    std::wstring::operator=((__int64)&v54, AuthenticationIdentity);
    std::wstring::_Tidy_deallocate((__int64)v65);
    std::wstring::_Tidy_deallocate((__int64)v64);
  }
  Microsoft::Diagnostics::AsimovUploadWorkItem::TryToUpdateDeviceTicket(
    v9,
    (struct Microsoft::Diagnostics::EndpointTypeState *)a2);
  v10 = (__int64)*(&xmmword_180380850 + 1);
  if ( *(_DWORD *)(a2 + 136) != -2147023834 )
  {
    *((_QWORD *)*(&xmmword_180380850 + 1) + 54) = 0LL;
    TickCount64 = 0LL;
    goto LABEL_6;
  }
  if ( !*((_QWORD *)*(&xmmword_180380850 + 1) + 54) )
  {
    TickCount64 = GetTickCount64();
    *(_QWORD *)(v10 + 432) = TickCount64;
LABEL_6:
    if ( !TickCount64 )
      goto LABEL_7;
  }
  if ( GetTickCount64() < *(_QWORD *)(v10 + 432) + *(_QWORD *)(v10 + 424) )
  {
    if ( *(_DWORD *)&CallbackContext > 3u && tlgKeywordOn((__int64)&CallbackContext, 4096LL) )
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<>(
        (int)&CallbackContext,
        (int)&unk_18031F581);
    Microsoft::Diagnostics::AsimovHttpClient::BackoffDueToNotReady(*(Microsoft::Diagnostics::AsimovHttpClient **)(a2 + 8));
    std::wstring::_Tidy_deallocate((__int64)&v54);
    Concurrency::cancellation_token::_Clear(a5);
    return 0;
  }
LABEL_7:
  v36 = 0;
  if ( (unsigned __int8)IsPolicyManager_IsPolicySetByMobileDeviceManagerPresent() )
  {
    if ( (unsigned __int8)IsPolicyManager_IsPolicySetByMobileDeviceManagerPresent() )
    {
      PolicyInt = PolicyManager_GetPolicyInt(L"DeviceHealthMonitoring", L"AllowDeviceHealthMonitoring", &v36);
      if ( PolicyInt < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0x1F0,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\asimov\\asimovuploadworkitem.cpp",
          (const char *)(unsigned int)PolicyInt);
    }
  }
  std::wstring::wstring((char **)&v62, word_1802E8084);
  if ( (unsigned __int16)(dword_180380946 - 3) > 1u && ((dword_180380930 & 0x1000) == 0 || v36) )
  {
    v60 = 0LL;
    v61 = 7LL;
    LOWORD(v59[0]) = 0;
    v49 = *(_OWORD *)&Microsoft::Diagnostics::AsimovUploadWorkItem::k_aadDeviceTokenClientIdSettingName;
    if ( !Microsoft::Diagnostics::SettingsManager::GetSetting((__int64)qword_1803807D8, &v49, v59) )
      std::wstring::assign<std::wstring_view,void>(
        (void **)v59,
        (__m128i *)&Microsoft::Diagnostics::AsimovUploadWorkItem::k_defaultAadDeviceTokenClientId);
    v57 = 0LL;
    v58 = 7LL;
    LOWORD(v56[0]) = 0;
    v50 = *(_OWORD *)&Microsoft::Diagnostics::AsimovUploadWorkItem::k_aadDeviceTokenResourceIdSettingName;
    if ( !Microsoft::Diagnostics::SettingsManager::GetSetting((__int64)qword_1803807D8, &v50, v56) )
      std::wstring::assign<std::wstring_view,void>(
        (void **)v56,
        (__m128i *)&Microsoft::Diagnostics::AsimovUploadWorkItem::k_defaultAadDeviceTokenResourceId);
    if ( v60 && v57 )
    {
      string = 0LL;
      v51 = *(_OWORD *)&off_1802D7FB0;
      IsTestHookEnabled = Microsoft::Diagnostics::Utils::General::IsTestHookEnabled(&v51);
      v28 = Microsoft::Diagnostics::AsimovUploadWorkItem::k_aadProdAuthority;
      if ( IsTestHookEnabled )
        v28 = Microsoft::Diagnostics::AsimovUploadWorkItem::k_aadPpeAuthority;
      v29 = (const wchar_t *)v56;
      if ( v58 >= 8 )
        v29 = v56[0];
      v30 = (const wchar_t *)v59;
      if ( v61 >= 8 )
        v30 = v59[0];
      if ( (int)GetAadDeviceToken(v30, v29, v28, &string) >= 0 )
      {
        StringRawBuffer = (WCHAR *)WindowsGetStringRawBuffer(string, 0LL);
        std::wstring::assign((void **)&v62, StringRawBuffer);
      }
    }
    std::wstring::_Tidy_deallocate((__int64)v56);
    std::wstring::_Tidy_deallocate((__int64)v59);
  }
  v42 = GetTickCount64();
  std::wstring::wstring((__int64)v66, a2 + 104);
  v13 = L"medium";
  if ( *(_BYTE *)(a2 + 1) != 1 )
    v13 = L"standard";
  std::wstring::wstring(&v67, v13);
  v14 = (_QWORD *)(a3 + 40);
  v15 = *(_QWORD *)(a3 + 56);
  if ( *(_QWORD *)(a3 + 64) >= 0x10uLL )
    v14 = (_QWORD *)*v14;
  *(_QWORD *)&v44 = v14;
  *((_QWORD *)&v44 + 1) = v15;
  v52 = v44;
  Microsoft::Diagnostics::Utils::String::MultiByteStringToWideString((__int64)v68, (__int64)&v52);
  v16 = (_QWORD *)(a3 + 8);
  v17 = *(_QWORD *)(a3 + 24);
  if ( *(_QWORD *)(a3 + 32) >= 0x10uLL )
    v16 = (_QWORD *)*v16;
  *(_QWORD *)&v45 = v16;
  *((_QWORD *)&v45 + 1) = v17;
  v53 = v45;
  Microsoft::Diagnostics::Utils::String::MultiByteStringToWideString((__int64)v69, (__int64)&v53);
  v70 = v54;
  v71 = si128;
  si128 = _mm_load_si128((const __m128i *)&_xmm);
  LOWORD(v54) = 0;
  v18 = (_QWORD *)((char *)*(&xmmword_180380850 + 1) + 504);
  v19 = *((_QWORD *)*(&xmmword_180380850 + 1) + 65);
  if ( *((_QWORD *)*(&xmmword_180380850 + 1) + 66) >= 8uLL )
    v18 = (_QWORD *)*v18;
  v46.m128i_i64[0] = (__int64)v18;
  v46.m128i_i64[1] = v19;
  std::wstring::wstring(v72, &v46);
  v73 = v62;
  v74 = v63;
  v63 = _mm_load_si128((const __m128i *)&_xmm);
  LOWORD(v62) = 0;
  *(_OWORD *)v41 = 0LL;
  v21 = *(_QWORD *)(a2 + 8);
  v22 = *(_QWORD *)a5;
  if ( *(_QWORD *)a5 )
    _InterlockedAdd((volatile signed __int32 *)(v22 + 8), 1u);
  v39 = v22;
  LOBYTE(v20) = a4;
  v23 = Microsoft::Diagnostics::AsimovHttpClient::UploadEventBuffer(
          v21,
          (int)v66,
          v20,
          (int)a3 + 88,
          *(_DWORD *)(a3 + 116),
          (Concurrency::cancellation_token *)&v39,
          (__int64)v41);
  if ( v23 == -2147022992 )
  {
    if ( v41[1] )
      std::_Ref_count_base::_Decref(v41[1]);
    goto LABEL_29;
  }
  HeartBeat = Microsoft::Diagnostics::HeartbeatManager::GetHeartBeat(*(&xmmword_180380860 + 1), v37);
  std::_Mutex_base::lock((struct Microsoft::Diagnostics::HeartBeat *)((char *)HeartBeat + 56));
  ++*((_DWORD *)HeartBeat + 48);
  std::_Mutex_base::unlock((struct Microsoft::Diagnostics::HeartBeat *)((char *)HeartBeat + 56));
  if ( v23 < 0 )
  {
    v35 = Microsoft::Diagnostics::HeartbeatManager::GetHeartBeat(*(&xmmword_180380860 + 1), v37);
    Microsoft::Diagnostics::AsimovUploadWorkItem::HandleNetworkError(
      v40,
      *(const struct Microsoft::Diagnostics::AsimovHttpClient **)(a2 + 8),
      v35,
      v23);
    if ( v41[1] )
      std::_Ref_count_base::_Decref(v41[1]);
LABEL_29:
    Microsoft::Diagnostics::ViewingMetadata::~ViewingMetadata((Microsoft::Diagnostics::ViewingMetadata *)v66);
    std::wstring::_Tidy_deallocate((__int64)&v62);
    std::wstring::_Tidy_deallocate((__int64)&v54);
    Concurrency::cancellation_token::_Clear(a5);
    return 0;
  }
  v25 = Microsoft::Diagnostics::AsimovUploadWorkItem::HandleNetworkSuccess(
          v40,
          (struct Microsoft::Diagnostics::EndpointTypeState *)a2,
          v42,
          (const struct Microsoft::Diagnostics::ReadResult *)a3,
          v41[0],
          v37);
  if ( v41[1] )
    std::_Ref_count_base::_Decref(v41[1]);
  Microsoft::Diagnostics::ViewingMetadata::~ViewingMetadata((Microsoft::Diagnostics::ViewingMetadata *)v66);
  std::wstring::_Tidy_deallocate((__int64)&v62);
  std::wstring::_Tidy_deallocate((__int64)&v54);
  Concurrency::cancellation_token::_Clear(a5);
  return v25;
}
