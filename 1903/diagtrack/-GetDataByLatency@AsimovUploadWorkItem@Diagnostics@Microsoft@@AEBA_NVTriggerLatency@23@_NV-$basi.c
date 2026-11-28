/*
 * XREFs of ?GetDataByLatency@AsimovUploadWorkItem@Diagnostics@Microsoft@@AEBA_NVTriggerLatency@23@_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAUReadResult@23@AEAPEAVTenant@23@@Z @ 0x18006068C
 * Callers:
 *     ?GatherUploadRequest@AsimovUploadWorkItem@Diagnostics@Microsoft@@AEAA_NAEAUReadResult@23@AEAPEAVTenant@23@AEAVNetworkCost@23@@Z @ 0x1800603D4 (-GatherUploadRequest@AsimovUploadWorkItem@Diagnostics@Microsoft@@AEAA_NAEAUReadResult@23@AEAPEAV.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180023B60 (_guard_dispatch_icall_nop.c)
 *     ??$_Traits_equal@U?$char_traits@_W@std@@@std@@YA_NQEB_W_K01@Z @ 0x18005570C (--$_Traits_equal@U-$char_traits@_W@std@@@std@@YA_NQEB_W_K01@Z.c)
 *     ??1ReadResult@Diagnostics@Microsoft@@QEAA@XZ @ 0x18005EFB8 (--1ReadResult@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??4ReadResult@Diagnostics@Microsoft@@QEAAAEAU012@$$QEAU012@@Z @ 0x18005F1E8 (--4ReadResult@Diagnostics@Microsoft@@QEAAAEAU012@$$QEAU012@@Z.c)
 *     _lambda_e5973893ee31c210f8c1b141e8682986_::operator() @ 0x18005F56C (_lambda_e5973893ee31c210f8c1b141e8682986_--operator().c)
 *     ?CanUpload@BandwidthMonitor@Diagnostics@Microsoft@@QEAA_N_K@Z @ 0x1800679FC (-CanUpload@BandwidthMonitor@Diagnostics@Microsoft@@QEAA_N_K@Z.c)
 *     ?DoForEachTenant@TenantManager@Diagnostics@Microsoft@@QEAAJV?$function@$$A6AJAEAVTenant@Diagnostics@Microsoft@@@Z@std@@@Z @ 0x1801DDD40 (-DoForEachTenant@TenantManager@Diagnostics@Microsoft@@QEAAJV-$function@$$A6AJAEAVTenant@Diagnost.c)
 *     ?GetTenant@TenantManager@Diagnostics@Microsoft@@QEAAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@PEAPEAVTenant@23@@Z @ 0x1801DDE2C (-GetTenant@TenantManager@Diagnostics@Microsoft@@QEAAJV-$basic_string_view@_WU-$char_traits@_W@st.c)
 *     ?CanUpload@Tenant@Diagnostics@Microsoft@@QEAA_N_K@Z @ 0x1801DE778 (-CanUpload@Tenant@Diagnostics@Microsoft@@QEAA_N_K@Z.c)
 */

// Hidden C++ exception states: #wind=6
char __fastcall Microsoft::Diagnostics::AsimovUploadWorkItem::GetDataByLatency(
        Microsoft::Diagnostics::Tenant *a1,
        char a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        Microsoft::Diagnostics::Tenant **a6)
{
  char v7; // bl
  Microsoft::Diagnostics::Tenant **v9; // r12
  __int64 v10; // r15
  char v11; // di
  Microsoft::Diagnostics::Tenant *v12; // rsi
  struct _Mtx_internal_imp_t *v13; // rbx
  int v14; // eax
  __int64 v15; // r8
  char v16; // al
  int v17; // eax
  int v19; // eax
  char v20; // al
  Microsoft::Diagnostics::AsimovUploadQueue *v21; // rax
  Microsoft::Diagnostics::BandwidthMonitor *v22; // rcx
  char v23; // bl
  __int64 v24; // [rsp+28h] [rbp-E0h] BYREF
  __int64 v25; // [rsp+30h] [rbp-D8h] BYREF
  Microsoft::Diagnostics::Tenant *v26[2]; // [rsp+38h] [rbp-D0h]
  __int128 v27; // [rsp+48h] [rbp-C0h]
  __int128 v28; // [rsp+58h] [rbp-B0h]
  __int64 v29; // [rsp+68h] [rbp-A0h]
  _OWORD v30[2]; // [rsp+70h] [rbp-98h] BYREF
  __int64 v31; // [rsp+90h] [rbp-78h]
  char v32; // [rsp+98h] [rbp-70h]
  __int64 v33; // [rsp+A0h] [rbp-68h]
  __int128 v34; // [rsp+A8h] [rbp-60h] BYREF
  __int64 (__fastcall **v35)(); // [rsp+B8h] [rbp-50h] BYREF
  __int128 v36; // [rsp+C0h] [rbp-48h]
  __int128 v37; // [rsp+D0h] [rbp-38h]
  __int128 v38; // [rsp+E0h] [rbp-28h]
  __int64 (__fastcall ***v39)(); // [rsp+F0h] [rbp-18h]
  _BYTE v40[88]; // [rsp+F8h] [rbp-10h] BYREF
  __int64 v41; // [rsp+150h] [rbp+48h]
  __int64 v42; // [rsp+158h] [rbp+50h]
  char v43; // [rsp+179h] [rbp+71h]
  char v44; // [rsp+180h] [rbp+78h]
  _BYTE v45[88]; // [rsp+188h] [rbp+80h] BYREF
  __int64 v46; // [rsp+1E0h] [rbp+D8h]
  __int64 v47; // [rsp+1E8h] [rbp+E0h]
  char v48; // [rsp+210h] [rbp+108h]
  char v49; // [rsp+260h] [rbp+158h] BYREF
  char v50; // [rsp+268h] [rbp+160h] BYREF

  v50 = a3;
  v49 = a2;
  v33 = -2LL;
  v7 = a3;
  if ( !(_BYTE)a3 && *(_QWORD *)(a4 + 8) )
  {
    _o_terminate(a1);
    __debugbreak();
  }
  LOBYTE(v24) = 0;
  v26[0] = (Microsoft::Diagnostics::Tenant *)&v24;
  v9 = a6;
  v26[1] = (Microsoft::Diagnostics::Tenant *)a6;
  *(_QWORD *)&v27 = &v49;
  *((_QWORD *)&v27 + 1) = &v50;
  v10 = a5;
  *(_QWORD *)&v28 = a5;
  v30[0] = *(_OWORD *)v26;
  v30[1] = v27;
  v31 = a5;
  v11 = 1;
  v32 = 1;
  if ( !(_BYTE)a3
    || !*(_QWORD *)(a4 + 8)
    || std::_Traits_equal<std::char_traits<wchar_t>>(
         *(char **)a4,
         _mm_srli_si128(*(__m128i *)a4, 8).m128i_i64[0],
         (char *)L"P-WDATP",
         7LL) )
  {
    v25 = 0LL;
    if ( (unsigned __int16)(qword_18038139E - 3) > 1u )
    {
      v34 = *(_OWORD *)&off_1802926B8;
      if ( (int)Microsoft::Diagnostics::TenantManager::GetTenant(*(&xmmword_180381300 + 1), &v34, &v25) >= 0 )
      {
        v12 = (Microsoft::Diagnostics::Tenant *)v25;
        v13 = (struct _Mtx_internal_imp_t *)(v25 + 8);
        v29 = v25 + 8;
        v14 = _Mtx_lock((_Mtx_t)(v25 + 8));
        if ( v14 )
          std::_Throw_C_error(v14);
        if ( (*(unsigned __int8 (__fastcall **)(Microsoft::Diagnostics::Tenant *))(*(_QWORD *)v12 + 40LL))(v12) )
        {
          LOBYTE(v15) = v49;
          (*(void (__fastcall **)(_QWORD *, _BYTE *, __int64))(**((_QWORD **)v12 + 14) + 8LL))(
            *((_QWORD **)v12 + 14),
            v45,
            v15);
          v16 = v48;
          if ( v48 )
          {
            if ( v50 || Microsoft::Diagnostics::Tenant::CanUpload(v12, v47 - v46) )
            {
              *v9 = v12;
              Microsoft::Diagnostics::ReadResult::operator=(v10, (__int64)v45);
              LOBYTE(v24) = 1;
              if ( v48 )
                Microsoft::Diagnostics::ReadResult::~ReadResult((Microsoft::Diagnostics::ReadResult *)v45);
              v17 = _Mtx_unlock(v13);
              if ( v17 )
                std::_Throw_C_error(v17);
              v32 = 0;
              goto LABEL_23;
            }
            v16 = v48;
          }
          if ( v16 )
            Microsoft::Diagnostics::ReadResult::~ReadResult((Microsoft::Diagnostics::ReadResult *)v45);
        }
        v19 = _Mtx_unlock(v13);
        if ( v19 )
          std::_Throw_C_error(v19);
      }
      v7 = v50;
    }
  }
  if ( !v7 || !*(_QWORD *)(a4 + 8) )
  {
    LOBYTE(a3) = v49;
    (*(void (__fastcall **)(__int64, _BYTE *, __int64))(*(_QWORD *)qword_180381278 + 8LL))(qword_180381278, v40, a3);
    v20 = v44;
    if ( !v44 )
    {
LABEL_39:
      if ( v20 )
        Microsoft::Diagnostics::ReadResult::~ReadResult((Microsoft::Diagnostics::ReadResult *)v40);
      v7 = v50;
      goto LABEL_42;
    }
    if ( v43 && v43 != 3 || (dword_180381388 & 0x1000) != 0 )
    {
      v21 = xmmword_1803812B0;
    }
    else
    {
      v21 = xmmword_1803812B0;
      if ( !*((_QWORD *)xmmword_1803812B0 + 65) )
      {
LABEL_38:
        v20 = v44;
        goto LABEL_39;
      }
    }
    v22 = (Microsoft::Diagnostics::BandwidthMonitor *)*((_QWORD *)v21 + 57);
    if ( !v22 || Microsoft::Diagnostics::BandwidthMonitor::CanUpload(v22, v42 - v41) )
    {
      Microsoft::Diagnostics::ReadResult::operator=(v10, (__int64)v40);
      LOBYTE(v24) = 1;
      if ( v44 )
        Microsoft::Diagnostics::ReadResult::~ReadResult((Microsoft::Diagnostics::ReadResult *)v40);
      goto LABEL_44;
    }
    goto LABEL_38;
  }
LABEL_42:
  if ( (unsigned __int16)(qword_18038139E - 3) <= 1u )
  {
    v11 = v24;
LABEL_44:
    v32 = 0;
LABEL_23:
    lambda_e5973893ee31c210f8c1b141e8682986_::operator()((__int64)v30);
    return v11;
  }
  v26[0] = a1;
  LOBYTE(v26[1]) = v49;
  BYTE1(v26[1]) = v7;
  *(_QWORD *)&v27 = a4;
  *((_QWORD *)&v27 + 1) = v10;
  *(_QWORD *)&v28 = v9;
  *((_QWORD *)&v28 + 1) = &v24;
  v35 = off_18028FB70;
  v36 = *(_OWORD *)v26;
  v37 = v27;
  v38 = v28;
  v39 = &v35;
  Microsoft::Diagnostics::TenantManager::DoForEachTenant(*(&xmmword_180381300 + 1), &v35);
  v23 = v24;
  v32 = 0;
  lambda_e5973893ee31c210f8c1b141e8682986_::operator()((__int64)v30);
  return v23;
}
