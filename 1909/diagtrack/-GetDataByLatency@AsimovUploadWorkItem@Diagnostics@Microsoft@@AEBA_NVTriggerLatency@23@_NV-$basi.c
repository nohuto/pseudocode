/*
 * XREFs of ?GetDataByLatency@AsimovUploadWorkItem@Diagnostics@Microsoft@@AEBA_NVTriggerLatency@23@_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAUReadResult@23@AEAPEAVTenant@23@@Z @ 0x18006A534
 * Callers:
 *     ?GatherUploadRequest@AsimovUploadWorkItem@Diagnostics@Microsoft@@AEAA_NAEAUReadResult@23@AEAPEAVTenant@23@AEAVNetworkCost@23@@Z @ 0x18006A278 (-GatherUploadRequest@AsimovUploadWorkItem@Diagnostics@Microsoft@@AEAA_NAEAUReadResult@23@AEAPEAV.c)
 * Callees:
 *     __security_check_cookie @ 0x18000B650 (__security_check_cookie.c)
 *     std::function_long___cdecl(Microsoft::Diagnostics::Tenant_&)_::function_long___cdecl(Microsoft::Diagnostics::Tenant_&)___lambda_1e61351db13153e30b6a5c34fa443c49__void_ @ 0x180014428 (std--function_long___cdecl(Microsoft--Diagnostics--Tenant_-)_--function_long___cdecl(Microsoft--.c)
 *     ?CanUploadProcessorModeData@EnterpriseData@Diagnostics@Microsoft@@QEBA_NXZ @ 0x180014624 (-CanUploadProcessorModeData@EnterpriseData@Diagnostics@Microsoft@@QEBA_NXZ.c)
 *     _guard_dispatch_icall_nop @ 0x18002E1A0 (_guard_dispatch_icall_nop.c)
 *     ?empty@?$basic_string_view@_WU?$char_traits@_W@std@@@std@@QEBA_NXZ @ 0x180045DE4 (-empty@-$basic_string_view@_WU-$char_traits@_W@std@@@std@@QEBA_NXZ.c)
 *     ?terminate@details@gsl@@YAXXZ @ 0x180046164 (-terminate@details@gsl@@YAXXZ.c)
 *     _TlgKeywordOn @ 0x180046C5C (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x180046C84 (_TlgWrite.c)
 *     ??$_Traits_equal@U?$char_traits@_W@std@@@std@@YA_NQEB_W_K01@Z @ 0x18005F57C (--$_Traits_equal@U-$char_traits@_W@std@@@std@@YA_NQEB_W_K01@Z.c)
 *     ??1ReadResult@Diagnostics@Microsoft@@QEAA@XZ @ 0x180068E08 (--1ReadResult@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??4ReadResult@Diagnostics@Microsoft@@QEAAAEAU012@$$QEAU012@@Z @ 0x1800690A0 (--4ReadResult@Diagnostics@Microsoft@@QEAAAEAU012@$$QEAU012@@Z.c)
 *     _lambda_e5973893ee31c210f8c1b141e8682986_::operator() @ 0x180069484 (_lambda_e5973893ee31c210f8c1b141e8682986_--operator().c)
 *     ?CanUpload@BandwidthMonitor@Diagnostics@Microsoft@@QEAA_N_K@Z @ 0x18007191C (-CanUpload@BandwidthMonitor@Diagnostics@Microsoft@@QEAA_N_K@Z.c)
 *     ?DoForEachTenant@TenantManager@Diagnostics@Microsoft@@QEAAJV?$function@$$A6AJAEAVTenant@Diagnostics@Microsoft@@@Z@std@@@Z @ 0x1801DDB60 (-DoForEachTenant@TenantManager@Diagnostics@Microsoft@@QEAAJV-$function@$$A6AJAEAVTenant@Diagnost.c)
 *     ?GetTenant@TenantManager@Diagnostics@Microsoft@@QEAAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@PEAPEAVTenant@23@@Z @ 0x1801DDC4C (-GetTenant@TenantManager@Diagnostics@Microsoft@@QEAAJV-$basic_string_view@_WU-$char_traits@_W@st.c)
 *     ?CanUpload@Tenant@Diagnostics@Microsoft@@QEAA_N_K@Z @ 0x1801DE598 (-CanUpload@Tenant@Diagnostics@Microsoft@@QEAA_N_K@Z.c)
 */

// Hidden C++ exception states: #wind=6
char __fastcall Microsoft::Diagnostics::AsimovUploadWorkItem::GetDataByLatency(
        Microsoft::Diagnostics::Tenant *a1,
        char a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        Microsoft::Diagnostics::Tenant *a6)
{
  char v7; // bl
  __int64 v9; // r15
  Microsoft::Diagnostics::Tenant *v10; // r12
  gsl::details *v11; // rcx
  char v12; // di
  char **v13; // r9
  Microsoft::Diagnostics::Tenant *v14; // rsi
  struct _Mtx_internal_imp_t *v15; // rbx
  int v16; // eax
  __int64 v17; // r8
  char v18; // al
  int v19; // eax
  int v21; // eax
  char v22; // bl
  const GUID *v23; // r8
  const GUID *v24; // r9
  int v25; // edx
  __int64 v26; // rax
  Microsoft::Diagnostics::BandwidthMonitor *v27; // rcx
  __int64 v28; // rax
  __int64 v29; // r8
  char v30; // bl
  char v31; // [rsp+38h] [rbp-D0h] BYREF
  char v32; // [rsp+39h] [rbp-CFh] BYREF
  char v33; // [rsp+3Ah] [rbp-CEh] BYREF
  __int64 v34; // [rsp+40h] [rbp-C8h] BYREF
  Microsoft::Diagnostics::Tenant *v35[2]; // [rsp+48h] [rbp-C0h]
  __int128 v36; // [rsp+58h] [rbp-B0h]
  __int128 v37; // [rsp+68h] [rbp-A0h]
  __int64 v38; // [rsp+78h] [rbp-90h]
  _OWORD v39[2]; // [rsp+80h] [rbp-88h] BYREF
  __int64 v40; // [rsp+A0h] [rbp-68h]
  char v41; // [rsp+A8h] [rbp-60h]
  __int64 v42; // [rsp+B0h] [rbp-58h]
  __int128 v43; // [rsp+B8h] [rbp-50h] BYREF
  _OWORD v44[3]; // [rsp+C8h] [rbp-40h] BYREF
  _BYTE v45[88]; // [rsp+F8h] [rbp-10h] BYREF
  __int64 v46; // [rsp+150h] [rbp+48h]
  __int64 v47; // [rsp+158h] [rbp+50h]
  char v48; // [rsp+179h] [rbp+71h]
  char v49; // [rsp+180h] [rbp+78h]
  _BYTE v50[88]; // [rsp+188h] [rbp+80h] BYREF
  __int64 v51; // [rsp+1E0h] [rbp+D8h]
  __int64 v52; // [rsp+1E8h] [rbp+E0h]
  char v53; // [rsp+210h] [rbp+108h]
  char v54[64]; // [rsp+218h] [rbp+110h] BYREF
  char pData[32]; // [rsp+258h] [rbp+150h] BYREF
  char *v56; // [rsp+278h] [rbp+170h]
  __int64 v57; // [rsp+280h] [rbp+178h]
  char *v58; // [rsp+288h] [rbp+180h]
  __int64 v59; // [rsp+290h] [rbp+188h]
  _DWORD *v60; // [rsp+298h] [rbp+190h]
  __int64 v61; // [rsp+2A0h] [rbp+198h]
  __int64 v62; // [rsp+2A8h] [rbp+1A0h]
  _DWORD v63[2]; // [rsp+2B0h] [rbp+1A8h] BYREF
  char *v64; // [rsp+2B8h] [rbp+1B0h]
  __int64 v65; // [rsp+2C0h] [rbp+1B8h]
  char v66; // [rsp+320h] [rbp+218h] BYREF
  char v67; // [rsp+328h] [rbp+220h] BYREF

  v67 = a3;
  v66 = a2;
  v42 = -2LL;
  v7 = a3;
  v9 = a5;
  v10 = a6;
  if ( !(_BYTE)a3 && !std::wstring_view::empty(a4) )
    gsl::details::terminate(v11);
  v31 = 0;
  v35[0] = (Microsoft::Diagnostics::Tenant *)&v31;
  v35[1] = v10;
  *(_QWORD *)&v36 = &v66;
  *((_QWORD *)&v36 + 1) = &v67;
  *(_QWORD *)&v37 = v9;
  v39[0] = *(_OWORD *)v35;
  v39[1] = v36;
  v40 = v9;
  v12 = 1;
  v41 = 1;
  if ( !v7
    || std::wstring_view::empty(a4)
    || std::_Traits_equal<std::char_traits<wchar_t>>(
         *v13,
         _mm_srli_si128(*(__m128i *)v13, 8).m128i_i64[0],
         (char *)L"P-WDATP",
         7LL) )
  {
    v34 = 0LL;
    if ( (unsigned __int16)(qword_1803864AE - 3) > 1u )
    {
      v43 = *(_OWORD *)&off_180296928;
      if ( (int)Microsoft::Diagnostics::TenantManager::GetTenant(*(&xmmword_180386410 + 1), &v43, &v34) >= 0 )
      {
        v14 = (Microsoft::Diagnostics::Tenant *)v34;
        v15 = (struct _Mtx_internal_imp_t *)(v34 + 8);
        v38 = v34 + 8;
        v16 = _Mtx_lock((_Mtx_t)(v34 + 8));
        if ( v16 )
          std::_Throw_C_error(v16);
        if ( (*(unsigned __int8 (__fastcall **)(Microsoft::Diagnostics::Tenant *))(*(_QWORD *)v14 + 40LL))(v14) )
        {
          LOBYTE(v17) = v66;
          (*(void (__fastcall **)(_QWORD *, _BYTE *, __int64))(**((_QWORD **)v14 + 14) + 8LL))(
            *((_QWORD **)v14 + 14),
            v50,
            v17);
          v18 = v53;
          if ( v53 )
          {
            if ( v67 || Microsoft::Diagnostics::Tenant::CanUpload(v14, v52 - v51) )
            {
              *(_QWORD *)v10 = v14;
              Microsoft::Diagnostics::ReadResult::operator=(v9, (__int64)v50);
              v31 = 1;
              if ( v53 )
                Microsoft::Diagnostics::ReadResult::~ReadResult((Microsoft::Diagnostics::ReadResult *)v50);
              v19 = _Mtx_unlock(v15);
              if ( v19 )
                std::_Throw_C_error(v19);
              v41 = 0;
              goto LABEL_22;
            }
            v18 = v53;
          }
          if ( v18 )
            Microsoft::Diagnostics::ReadResult::~ReadResult((Microsoft::Diagnostics::ReadResult *)v50);
        }
        v21 = _Mtx_unlock(v15);
        if ( v21 )
          std::_Throw_C_error(v21);
      }
      v7 = v67;
    }
  }
  if ( !v7 || std::wstring_view::empty(a4) )
  {
    LOBYTE(a3) = v66;
    (*(void (__fastcall **)(__int64, _BYTE *, __int64))(*(_QWORD *)qword_180386388 + 8LL))(qword_180386388, v45, a3);
    if ( v49 )
    {
      v22 = v48;
      if ( v48 && v48 != 3
        || (dword_180386498 & 0x1000) != 0
        || Microsoft::Diagnostics::EnterpriseData::CanUploadProcessorModeData(*(&xmmword_1803863B0 + 1)) )
      {
        v27 = (Microsoft::Diagnostics::BandwidthMonitor *)*((_QWORD *)xmmword_1803863C0 + 57);
        if ( !v27 || Microsoft::Diagnostics::BandwidthMonitor::CanUpload(v27, v47 - v46) )
        {
          Microsoft::Diagnostics::ReadResult::operator=(v9, (__int64)v45);
          v31 = 1;
          if ( v49 )
            Microsoft::Diagnostics::ReadResult::~ReadResult((Microsoft::Diagnostics::ReadResult *)v45);
          goto LABEL_41;
        }
      }
      else if ( hProvider > 5u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x1020uLL) )
      {
        v32 = v66;
        v56 = &v32;
        v57 = 1LL;
        v58 = &v67;
        v59 = 1LL;
        v25 = *(_DWORD *)(a4 + 8);
        v26 = *(_QWORD *)a4;
        v60 = v63;
        v61 = 2LL;
        v62 = v26;
        v63[0] = 2 * v25;
        v63[1] = 0;
        v33 = v22;
        v64 = &v33;
        v65 = 1LL;
        TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1802D96FC, v23, v24, 7u, (EVENT_DATA_DESCRIPTOR *)pData);
      }
    }
    if ( v49 )
      Microsoft::Diagnostics::ReadResult::~ReadResult((Microsoft::Diagnostics::ReadResult *)v45);
    v7 = v67;
  }
  if ( (unsigned __int16)(qword_1803864AE - 3) <= 1u )
  {
    v12 = v31;
LABEL_41:
    v41 = 0;
LABEL_22:
    lambda_e5973893ee31c210f8c1b141e8682986_::operator()((__int64)v39);
    return v12;
  }
  v35[0] = a1;
  LOBYTE(v35[1]) = v66;
  BYTE1(v35[1]) = v7;
  *(_QWORD *)&v36 = a4;
  *((_QWORD *)&v36 + 1) = v9;
  *(_QWORD *)&v37 = v10;
  *((_QWORD *)&v37 + 1) = &v31;
  v44[0] = *(_OWORD *)v35;
  v44[1] = v36;
  v44[2] = v37;
  v28 = std::function_long___cdecl_Microsoft::Diagnostics::Tenant____::function_long___cdecl_Microsoft::Diagnostics::Tenant______lambda_1e61351db13153e30b6a5c34fa443c49__void_(
          (__int64)v54,
          v44);
  Microsoft::Diagnostics::TenantManager::DoForEachTenant(v29, v28);
  v30 = v31;
  v41 = 0;
  lambda_e5973893ee31c210f8c1b141e8682986_::operator()((__int64)v39);
  return v30;
}
