/*
 * XREFs of ?GetDataByLatency@AsimovUploadWorkItem@Diagnostics@Microsoft@@AEBA_NVTriggerLatency@23@_NAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAUReadResult@23@AEAPEAVTenant@23@@Z @ 0x1800637C0
 * Callers:
 *     ?GatherUploadRequest@AsimovUploadWorkItem@Diagnostics@Microsoft@@AEAA_NAEAUReadResult@23@AEAPEAVTenant@23@AEAVNetworkCost@23@@Z @ 0x180063734 (-GatherUploadRequest@AsimovUploadWorkItem@Diagnostics@Microsoft@@AEAA_NAEAUReadResult@23@AEAPEAV.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18001D9F0 (_guard_dispatch_icall_nop.c)
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x1800327E8 (-_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     _lambda_a4db243753243665d17809c0dad66a4d_::operator() @ 0x180062FC4 (_lambda_a4db243753243665d17809c0dad66a4d_--operator().c)
 *     ?CanUpload@BandwidthMonitor@Diagnostics@Microsoft@@QEAA_N_K@Z @ 0x1800695C8 (-CanUpload@BandwidthMonitor@Diagnostics@Microsoft@@QEAA_N_K@Z.c)
 *     ?DoForEachTenant@TenantManager@Diagnostics@Microsoft@@QEAAJV?$function@$$A6AJAEAVTenant@Diagnostics@Microsoft@@@Z@std@@@Z @ 0x18017F570 (-DoForEachTenant@TenantManager@Diagnostics@Microsoft@@QEAAJV-$function@$$A6AJAEAVTenant@Diagnost.c)
 *     ?GetTenant@TenantManager@Diagnostics@Microsoft@@QEAAJPEBGPEAPEAVTenant@23@@Z @ 0x18017F65C (-GetTenant@TenantManager@Diagnostics@Microsoft@@QEAAJPEBGPEAPEAVTenant@23@@Z.c)
 *     ?CanUpload@Tenant@Diagnostics@Microsoft@@QEAA_N_K@Z @ 0x1801802A4 (-CanUpload@Tenant@Diagnostics@Microsoft@@QEAA_N_K@Z.c)
 *     ?IsEnabled@Tenant@Diagnostics@Microsoft@@QEBA_NXZ @ 0x180180824 (-IsEnabled@Tenant@Diagnostics@Microsoft@@QEBA_NXZ.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall Microsoft::Diagnostics::AsimovUploadWorkItem::GetDataByLatency(
        Microsoft::Diagnostics::Tenant *a1,
        unsigned __int8 a2,
        char a3,
        const char *a4,
        __int64 a5,
        struct Microsoft::Diagnostics::Tenant **a6)
{
  struct Microsoft::Diagnostics::Tenant **v9; // r15
  __int64 v10; // r14
  char *v11; // rdx
  __int64 v12; // r9
  const unsigned __int16 *v13; // rcx
  __int64 v14; // rdx
  struct Microsoft::Diagnostics::Tenant *v15; // rsi
  struct Microsoft::Diagnostics::Tenant *v16; // rbx
  int v17; // eax
  int v18; // eax
  int v19; // eax
  bool CanUpload; // dl
  Microsoft::Diagnostics::BandwidthMonitor *v21; // rcx
  unsigned __int8 v22; // bl
  __int64 v24; // [rsp+28h] [rbp-99h] BYREF
  struct Microsoft::Diagnostics::Tenant *v25; // [rsp+30h] [rbp-91h] BYREF
  Microsoft::Diagnostics::Tenant *v26[2]; // [rsp+38h] [rbp-89h]
  __int128 v27; // [rsp+48h] [rbp-79h]
  __int128 v28; // [rsp+58h] [rbp-69h]
  __int64 v29; // [rsp+68h] [rbp-59h]
  _OWORD v30[2]; // [rsp+70h] [rbp-51h] BYREF
  __int64 v31; // [rsp+90h] [rbp-31h]
  char v32; // [rsp+98h] [rbp-29h]
  __int64 (__fastcall **v33)(); // [rsp+A0h] [rbp-21h] BYREF
  __int128 v34; // [rsp+A8h] [rbp-19h]
  __int128 v35; // [rsp+B8h] [rbp-9h]
  __int128 v36; // [rsp+C8h] [rbp+7h]
  __int64 (__fastcall ***v37)(); // [rsp+D8h] [rbp+17h]
  wil::details::in1diag3 *retaddr; // [rsp+110h] [rbp+4Fh]
  unsigned __int8 v39; // [rsp+120h] [rbp+5Fh] BYREF
  char v40; // [rsp+128h] [rbp+67h] BYREF

  v40 = a3;
  v39 = a2;
  v29 = -2LL;
  if ( !a3 && *((_QWORD *)a4 + 2) )
  {
    wil::details::in1diag3::_FailFast_Unexpected(
      retaddr,
      889LL,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\asimov\\asimovuploadworkitem.cpp",
      a4);
    __debugbreak();
  }
  LOBYTE(v24) = 0;
  v26[0] = (Microsoft::Diagnostics::Tenant *)&v24;
  v9 = a6;
  v26[1] = (Microsoft::Diagnostics::Tenant *)a6;
  *(_QWORD *)&v27 = &v39;
  *((_QWORD *)&v27 + 1) = &v40;
  v10 = a5;
  *(_QWORD *)&v28 = a5;
  v30[0] = *(_OWORD *)v26;
  v30[1] = v27;
  v31 = a5;
  v32 = 1;
  if ( a3 )
  {
    v11 = (char *)a4;
    if ( *((_QWORD *)a4 + 3) >= 8uLL )
      v11 = *(char **)a4;
    if ( *((_QWORD *)a4 + 2) == 7LL )
    {
      v12 = 7LL;
      v13 = L"P-WDATP";
      v14 = v11 - (char *)L"P-WDATP";
      while ( *(const unsigned __int16 *)((char *)v13 + v14) == *v13 )
      {
        ++v13;
        if ( !--v12 )
          goto LABEL_14;
      }
    }
  }
  else
  {
LABEL_14:
    v25 = 0LL;
    if ( (unsigned __int16)(WORD1(qword_1802D6910) - 3) > 1u )
    {
      if ( Microsoft::Diagnostics::TenantManager::GetTenant(xmmword_1802D68B8, L"P-WDATP", &v25) >= 0 )
      {
        v15 = v25;
        v16 = (struct Microsoft::Diagnostics::Tenant *)((char *)v25 + 8);
        v25 = v16;
        v17 = _Mtx_lock(v16);
        if ( v17 )
          std::_Throw_C_error(v17);
        if ( Microsoft::Diagnostics::Tenant::IsEnabled(v15)
          && (*(unsigned __int8 (__fastcall **)(_QWORD, _QWORD, __int64))(**((_QWORD **)v15 + 13) + 8LL))(
               *((_QWORD *)v15 + 13),
               v39,
               v10)
          && (v40 || Microsoft::Diagnostics::Tenant::CanUpload(v15, *(_QWORD *)(v10 + 96) - *(_QWORD *)(v10 + 88))) )
        {
          *v9 = v15;
          LOBYTE(v24) = 1;
          v18 = _Mtx_unlock(v16);
          if ( v18 )
            std::_Throw_C_error(v18);
          goto LABEL_36;
        }
        v19 = _Mtx_unlock(v16);
        if ( v19 )
          std::_Throw_C_error(v19);
      }
      a3 = v40;
    }
  }
  if ( !a3 || !*((_QWORD *)a4 + 2) )
  {
    if ( (*(unsigned __int8 (__fastcall **)(__int64, _QWORD, __int64))(*(_QWORD *)xmmword_1802D6828 + 8LL))(
           xmmword_1802D6828,
           v39,
           v10) )
    {
      CanUpload = 1;
      v21 = (Microsoft::Diagnostics::BandwidthMonitor *)*((_QWORD *)xmmword_1802D6858 + 254);
      if ( v21 )
        CanUpload = Microsoft::Diagnostics::BandwidthMonitor::CanUpload(
                      v21,
                      *(_QWORD *)(v10 + 96) - *(_QWORD *)(v10 + 88));
      a3 = v40;
      if ( v40 || CanUpload )
      {
        LOBYTE(v24) = 1;
LABEL_36:
        v22 = 1;
        goto LABEL_41;
      }
    }
    else
    {
      a3 = v40;
    }
  }
  if ( (unsigned __int16)(WORD1(qword_1802D6910) - 3) > 1u )
  {
    v26[0] = a1;
    LOBYTE(v26[1]) = v39;
    BYTE1(v26[1]) = a3;
    *(_QWORD *)&v27 = a4;
    *((_QWORD *)&v27 + 1) = v10;
    *(_QWORD *)&v28 = v9;
    *((_QWORD *)&v28 + 1) = &v24;
    v33 = off_1801FB898;
    v34 = *(_OWORD *)v26;
    v35 = v27;
    v36 = v28;
    v37 = &v33;
    Microsoft::Diagnostics::TenantManager::DoForEachTenant(xmmword_1802D68B8, &v33);
  }
  v22 = v24;
LABEL_41:
  v32 = 0;
  lambda_a4db243753243665d17809c0dad66a4d_::operator()((__int64)v30);
  return v22;
}
