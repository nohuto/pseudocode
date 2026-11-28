/*
 * XREFs of ?GetDataByLatency@AsimovUploadWorkItem@Diagnostics@Microsoft@@AEBA_NVTriggerLatency@23@_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAUReadResult@23@AEAPEAVTenant@23@@Z @ 0x1800796EC
 * Callers:
 *     ?GatherUploadRequest@AsimovUploadWorkItem@Diagnostics@Microsoft@@AEAA_NAEAUReadResult@23@AEAPEAVTenant@23@AEAVNetworkCost@23@@Z @ 0x1800795F8 (-GatherUploadRequest@AsimovUploadWorkItem@Diagnostics@Microsoft@@AEAA_NAEAUReadResult@23@AEAPEAV.c)
 * Callees:
 *     __security_check_cookie @ 0x18000B530 (__security_check_cookie.c)
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x1800124E0 (-_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ?IsProcessorMode@AuthorizationInfo@Diagnostics@Microsoft@@QEBA_NXZ @ 0x180013B78 (-IsProcessorMode@AuthorizationInfo@Diagnostics@Microsoft@@QEBA_NXZ.c)
 *     ?CanUploadProcessorModeData@EnterpriseData@Diagnostics@Microsoft@@QEBA_NXZ @ 0x1800145C8 (-CanUploadProcessorModeData@EnterpriseData@Diagnostics@Microsoft@@QEBA_NXZ.c)
 *     _guard_dispatch_icall_nop @ 0x18002C400 (_guard_dispatch_icall_nop.c)
 *     _TlgKeywordOn @ 0x180046A8C (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x180046AB4 (_TlgWrite.c)
 *     ?GetAuthorizationInfo@LifetimeManager@Diagnostics@Microsoft@@QEAA?AVAuthorizationInfo@23@_N@Z @ 0x1800478F8 (-GetAuthorizationInfo@LifetimeManager@Diagnostics@Microsoft@@QEAA-AVAuthorizationInfo@23@_N@Z.c)
 *     ??8Diagnostics@Microsoft@@YA_NAEBVStorageBufferType@01@0@Z @ 0x18004CCD4 (--8Diagnostics@Microsoft@@YA_NAEBVStorageBufferType@01@0@Z.c)
 *     ??$_Traits_equal@U?$char_traits@_W@std@@@std@@YA_NQEB_W_K01@Z @ 0x180064754 (--$_Traits_equal@U-$char_traits@_W@std@@@std@@YA_NQEB_W_K01@Z.c)
 *     wil::details::ScopeExitFn__lambda_b8e94603856f8e21baab11001dba5e20___::_ScopeExitFn__lambda_b8e94603856f8e21baab11001dba5e20___ @ 0x18007843C (wil--details--ScopeExitFn__lambda_b8e94603856f8e21baab11001dba5e20___--_ScopeExitFn__lambda_b8e9.c)
 *     ?CanUpload@BandwidthMonitor@Diagnostics@Microsoft@@QEAA_N_K@Z @ 0x18007FA9C (-CanUpload@BandwidthMonitor@Diagnostics@Microsoft@@QEAA_N_K@Z.c)
 *     ?DoForEachTenant@TenantManager@Diagnostics@Microsoft@@QEAAJV?$function@$$A6AJAEAVTenant@Diagnostics@Microsoft@@@Z@std@@@Z @ 0x1801D4B14 (-DoForEachTenant@TenantManager@Diagnostics@Microsoft@@QEAAJV-$function@$$A6AJAEAVTenant@Diagnost.c)
 *     ?GetTenant@TenantManager@Diagnostics@Microsoft@@QEAAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@PEAPEAVTenant@23@@Z @ 0x1801D4C00 (-GetTenant@TenantManager@Diagnostics@Microsoft@@QEAAJV-$basic_string_view@_WU-$char_traits@_W@st.c)
 *     ?CanUpload@Tenant@Diagnostics@Microsoft@@QEAA_N_K@Z @ 0x1801D552C (-CanUpload@Tenant@Diagnostics@Microsoft@@QEAA_N_K@Z.c)
 *     ?IsEnabled@Tenant@Diagnostics@Microsoft@@QEBA_NXZ @ 0x1801D5B08 (-IsEnabled@Tenant@Diagnostics@Microsoft@@QEBA_NXZ.c)
 */

// Hidden C++ exception states: #wind=3
char __fastcall Microsoft::Diagnostics::AsimovUploadWorkItem::GetDataByLatency(
        Microsoft::Diagnostics::Tenant *a1,
        __int64 a2,
        char a3,
        __m128i *a4,
        __int64 a5,
        Microsoft::Diagnostics::Tenant **a6)
{
  char v7; // r11
  __int64 v9; // r14
  Microsoft::Diagnostics::Tenant **v10; // r12
  char v11; // di
  char v12; // al
  Microsoft::Diagnostics::Tenant *v13; // rsi
  struct _Mtx_internal_imp_t *v14; // rbx
  int v15; // eax
  __int64 v16; // rdx
  int v17; // eax
  int v18; // eax
  char v19; // bl
  Microsoft::Diagnostics::AuthorizationInfo *AuthorizationInfo; // rax
  const GUID *v21; // r8
  const GUID *v22; // r9
  __int32 v23; // edx
  __int64 v24; // rax
  Microsoft::Diagnostics::BandwidthMonitor *v26; // rcx
  char v27; // [rsp+38h] [rbp-D0h] BYREF
  char v28; // [rsp+39h] [rbp-CFh] BYREF
  _BYTE v29[6]; // [rsp+3Ah] [rbp-CEh] BYREF
  struct _Mtx_internal_imp_t *v30; // [rsp+40h] [rbp-C8h] BYREF
  Microsoft::Diagnostics::Tenant *v31[2]; // [rsp+48h] [rbp-C0h]
  __int128 v32; // [rsp+58h] [rbp-B0h]
  __int128 v33; // [rsp+68h] [rbp-A0h]
  __int64 v34; // [rsp+78h] [rbp-90h]
  __int128 v35; // [rsp+88h] [rbp-80h] BYREF
  _OWORD v36[2]; // [rsp+98h] [rbp-70h] BYREF
  __int64 v37; // [rsp+B8h] [rbp-50h]
  char v38; // [rsp+C0h] [rbp-48h]
  __int64 (__fastcall **pData)(); // [rsp+C8h] [rbp-40h] BYREF
  __int128 v40; // [rsp+D0h] [rbp-38h]
  __int128 v41; // [rsp+E0h] [rbp-28h]
  __int128 v42; // [rsp+F0h] [rbp-18h]
  __int64 p_pData; // [rsp+100h] [rbp-8h]
  _DWORD *v44; // [rsp+108h] [rbp+0h]
  __int64 v45; // [rsp+110h] [rbp+8h]
  __int64 v46; // [rsp+118h] [rbp+10h]
  _DWORD v47[2]; // [rsp+120h] [rbp+18h] BYREF
  _BYTE *v48; // [rsp+128h] [rbp+20h]
  __int64 v49; // [rsp+130h] [rbp+28h]
  wil::details::in1diag3 *retaddr; // [rsp+180h] [rbp+78h]
  char v51; // [rsp+190h] [rbp+88h] BYREF
  char v52; // [rsp+198h] [rbp+90h] BYREF

  v52 = a3;
  v51 = a2;
  v34 = -2LL;
  v7 = a3;
  v9 = a5;
  v10 = a6;
  v11 = 1;
  if ( a3 || (v12 = 0, !a4->m128i_i64[1]) )
    v12 = 1;
  if ( !v12 )
  {
    wil::details::in1diag3::_FailFast_Unexpected(
      retaddr,
      1058LL,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\asimov\\asimovuploadworkitem.cpp",
      a4->m128i_i8);
    __debugbreak();
  }
  v27 = 0;
  v31[0] = (Microsoft::Diagnostics::Tenant *)&v27;
  v31[1] = (Microsoft::Diagnostics::Tenant *)a6;
  *(_QWORD *)&v32 = &v51;
  *((_QWORD *)&v32 + 1) = &v52;
  *(_QWORD *)&v33 = a5;
  v36[0] = *(_OWORD *)v31;
  v36[1] = v32;
  v37 = a5;
  v38 = 1;
  if ( !a3
    || !a4->m128i_i64[1]
    || std::_Traits_equal<std::char_traits<wchar_t>>(
         a4->m128i_i64[0],
         _mm_srli_si128(*a4, 8).m128i_i64[0],
         L"P-WDATP",
         7LL) )
  {
    v30 = 0LL;
    if ( (unsigned __int16)(dword_18034508A - 3) > 1u )
    {
      v35 = *(_OWORD *)&off_180267740;
      if ( (int)Microsoft::Diagnostics::TenantManager::GetTenant(*(&xmmword_180345010 + 1), &v35, &v30) >= 0 )
      {
        v13 = v30;
        v14 = (struct _Mtx_internal_imp_t *)((char *)v30 + 8);
        v30 = v14;
        v15 = _Mtx_lock(v14);
        if ( v15 )
          std::_Throw_C_error(v15);
        if ( Microsoft::Diagnostics::Tenant::IsEnabled(v13) )
        {
          LOBYTE(v16) = v51;
          if ( (*(unsigned __int8 (__fastcall **)(_QWORD *, __int64, __int64))(**((_QWORD **)v13 + 13) + 8LL))(
                 *((_QWORD **)v13 + 13),
                 v16,
                 v9) )
          {
            if ( v52 || Microsoft::Diagnostics::Tenant::CanUpload(v13, *(_QWORD *)(v9 + 96) - *(_QWORD *)(v9 + 88)) )
            {
              *v10 = v13;
              v27 = 1;
              v17 = _Mtx_unlock(v14);
              if ( v17 )
                std::_Throw_C_error(v17);
              goto LABEL_36;
            }
          }
        }
        v18 = _Mtx_unlock(v14);
        if ( v18 )
          std::_Throw_C_error(v18);
      }
      v7 = v52;
    }
  }
  if ( !v7 || !a4->m128i_i64[1] )
  {
    LOBYTE(a2) = v51;
    if ( (*(unsigned __int8 (__fastcall **)(__int64, __int64, __int64))(*(_QWORD *)qword_180344F88 + 8LL))(
           qword_180344F88,
           a2,
           v9) )
    {
      v19 = *(_BYTE *)(v9 + 129);
      v29[0] = v19;
      v28 = 0;
      if ( (Microsoft::Diagnostics::operator==(v29, &v28) || (v28 = 3, Microsoft::Diagnostics::operator==(v29, &v28)))
        && (AuthorizationInfo = (Microsoft::Diagnostics::AuthorizationInfo *)Microsoft::Diagnostics::LifetimeManager::GetAuthorizationInfo(
                                                                               (__int64)&gs_lifetimeManager,
                                                                               &v30,
                                                                               0),
            Microsoft::Diagnostics::AuthorizationInfo::IsProcessorMode(AuthorizationInfo))
        && !Microsoft::Diagnostics::EnterpriseData::CanUploadProcessorModeData(*(&xmmword_180344FB0 + 1)) )
      {
        if ( hProvider > 5u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x1020uLL) )
        {
          v28 = v51;
          *((_QWORD *)&v41 + 1) = &v28;
          *(_QWORD *)&v42 = 1LL;
          *((_QWORD *)&v42 + 1) = &v52;
          p_pData = 1LL;
          v23 = a4->m128i_i32[2];
          v24 = a4->m128i_i64[0];
          v44 = v47;
          v45 = 2LL;
          v46 = v24;
          v47[0] = 2 * v23;
          v47[1] = 0;
          v29[0] = v19;
          v48 = v29;
          v49 = 1LL;
          TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1802AB8CC, v21, v22, 7u, (EVENT_DATA_DESCRIPTOR *)&pData);
        }
      }
      else
      {
        v26 = (Microsoft::Diagnostics::BandwidthMonitor *)*((_QWORD *)xmmword_180344FC0 + 58);
        if ( !v26
          || Microsoft::Diagnostics::BandwidthMonitor::CanUpload(v26, *(_QWORD *)(v9 + 96) - *(_QWORD *)(v9 + 88)) )
        {
          v27 = 1;
          goto LABEL_36;
        }
      }
    }
    v7 = v52;
  }
  if ( (unsigned __int16)(dword_18034508A - 3) > 1u )
  {
    v31[0] = a1;
    LOBYTE(v31[1]) = v51;
    BYTE1(v31[1]) = v7;
    *(_QWORD *)&v32 = a4;
    *((_QWORD *)&v32 + 1) = v9;
    *(_QWORD *)&v33 = v10;
    *((_QWORD *)&v33 + 1) = &v27;
    pData = off_18026AB68;
    v40 = *(_OWORD *)v31;
    v41 = v32;
    v42 = v33;
    p_pData = (__int64)&pData;
    Microsoft::Diagnostics::TenantManager::DoForEachTenant(*(&xmmword_180345010 + 1), &pData);
  }
  v11 = v27;
LABEL_36:
  wil::details::ScopeExitFn__lambda_b8e94603856f8e21baab11001dba5e20___::_ScopeExitFn__lambda_b8e94603856f8e21baab11001dba5e20___((__int64)v36);
  return v11;
}
