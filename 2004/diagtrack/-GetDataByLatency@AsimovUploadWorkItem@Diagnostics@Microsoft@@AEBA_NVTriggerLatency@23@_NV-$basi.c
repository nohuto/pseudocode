/*
 * XREFs of ?GetDataByLatency@AsimovUploadWorkItem@Diagnostics@Microsoft@@AEBA_NVTriggerLatency@23@_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAUReadResult@23@AEAPEAVTenant@23@@Z @ 0x18006F5A0
 * Callers:
 *     ?GatherUploadRequest@AsimovUploadWorkItem@Diagnostics@Microsoft@@AEAA_NAEAUReadResult@23@AEAPEAVTenant@23@AEAVNetworkCost@23@@Z @ 0x18006F4DC (-GatherUploadRequest@AsimovUploadWorkItem@Diagnostics@Microsoft@@AEAA_NAEAUReadResult@23@AEAPEAV.c)
 * Callees:
 *     _tlgKeywordOn @ 0x180001010 (_tlgKeywordOn.c)
 *     ??$Write@U?$_tlgWrapperByVal@$00@@U1@U_tlgWrapperBinary@@U1@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$00@@3AEBU_tlgWrapperBinary@@3@Z @ 0x18000547C (--$Write@U-$_tlgWrapperByVal@$00@@U1@U_tlgWrapperBinary@@U1@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgP.c)
 *     ?lock@_Mutex_base@std@@QEAAXXZ @ 0x180041A70 (-lock@_Mutex_base@std@@QEAAXXZ.c)
 *     ?unlock@_Mutex_base@std@@QEAAXXZ @ 0x180042AB0 (-unlock@_Mutex_base@std@@QEAAXXZ.c)
 *     ?GetTenant@TenantManager@Diagnostics@Microsoft@@QEAAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@PEAPEAVTenant@23@@Z @ 0x180051D80 (-GetTenant@TenantManager@Diagnostics@Microsoft@@QEAAJV-$basic_string_view@_WU-$char_traits@_W@st.c)
 *     ??4ReadResult@Diagnostics@Microsoft@@QEAAAEAU012@$$QEAU012@@Z @ 0x18006C40C (--4ReadResult@Diagnostics@Microsoft@@QEAAAEAU012@$$QEAU012@@Z.c)
 *     ??1?$_Optional_destruct_base@UReadResult@Diagnostics@Microsoft@@$0A@@std@@QEAA@XZ @ 0x18006D0CC (--1-$_Optional_destruct_base@UReadResult@Diagnostics@Microsoft@@$0A@@std@@QEAA@XZ.c)
 *     ??$_Traits_equal@U?$char_traits@_W@std@@@std@@YA_NQEB_W_K01@Z @ 0x1800A1760 (--$_Traits_equal@U-$char_traits@_W@std@@@std@@YA_NQEB_W_K01@Z.c)
 *     ?DoForEachTenant@TenantManager@Diagnostics@Microsoft@@QEAAJV?$function@$$A6AJAEAVTenant@Diagnostics@Microsoft@@@Z@std@@@Z @ 0x180137BC0 (-DoForEachTenant@TenantManager@Diagnostics@Microsoft@@QEAAJV-$function@$$A6AJAEAVTenant@Diagnost.c)
 *     _lambda_535dbbacb0ffbe407cd20f82758d26e5_::operator() @ 0x18013EF40 (_lambda_535dbbacb0ffbe407cd20f82758d26e5_--operator().c)
 *     ?terminate@details@gsl@@YAXXZ @ 0x18015B324 (-terminate@details@gsl@@YAXXZ.c)
 *     ?CanUploadProcessorModeData@EnterpriseData@Diagnostics@Microsoft@@QEBA_NXZ @ 0x18017AF5C (-CanUploadProcessorModeData@EnterpriseData@Diagnostics@Microsoft@@QEBA_NXZ.c)
 *     ?CanUpload@BandwidthMonitor@Diagnostics@Microsoft@@QEAA_N_K@Z @ 0x18017C850 (-CanUpload@BandwidthMonitor@Diagnostics@Microsoft@@QEAA_N_K@Z.c)
 *     ?CanUpload@Tenant@Diagnostics@Microsoft@@QEAA_N_K@Z @ 0x18023B430 (-CanUpload@Tenant@Diagnostics@Microsoft@@QEAA_N_K@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1802A7540 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=6
char __fastcall Microsoft::Diagnostics::AsimovUploadWorkItem::GetDataByLatency(
        gsl::details *a1,
        char a2,
        __int64 a3,
        __m128i *a4,
        __int64 a5,
        Microsoft::Diagnostics::Tenant **a6)
{
  char v7; // r11
  Microsoft::Diagnostics::Tenant **v9; // r12
  __int64 v10; // r15
  char v11; // di
  Microsoft::Diagnostics::Tenant *v12; // r14
  std::_Mutex_base *v13; // rbx
  __int64 v14; // r8
  char v16; // bl
  __int64 v17; // rcx
  __int64 v18; // r8
  __int64 v19; // r9
  Microsoft::Diagnostics::BandwidthMonitor *v20; // rcx
  char v21; // bl
  char v22; // [rsp+48h] [rbp-C0h] BYREF
  char v23; // [rsp+49h] [rbp-BFh] BYREF
  char v24; // [rsp+4Ah] [rbp-BEh] BYREF
  char v25; // [rsp+4Bh] [rbp-BDh] BYREF
  Microsoft::Diagnostics::Tenant *v26[2]; // [rsp+50h] [rbp-B8h] BYREF
  _QWORD v27[5]; // [rsp+60h] [rbp-A8h] BYREF
  char v28; // [rsp+88h] [rbp-80h]
  __int128 v29; // [rsp+90h] [rbp-78h]
  __int128 v30; // [rsp+A0h] [rbp-68h]
  __int128 v31; // [rsp+B0h] [rbp-58h]
  __int64 v32; // [rsp+C0h] [rbp-48h] BYREF
  __int16 v33; // [rsp+C8h] [rbp-40h]
  __int128 v34; // [rsp+D8h] [rbp-30h] BYREF
  __int64 (__fastcall **v35)(); // [rsp+E8h] [rbp-20h] BYREF
  __int128 v36; // [rsp+F0h] [rbp-18h]
  __int128 v37; // [rsp+100h] [rbp-8h]
  __int128 v38; // [rsp+110h] [rbp+8h]
  __int64 (__fastcall ***v39)(); // [rsp+120h] [rbp+18h]
  _BYTE v40[88]; // [rsp+128h] [rbp+20h] BYREF
  __int64 v41; // [rsp+180h] [rbp+78h]
  __int64 v42; // [rsp+188h] [rbp+80h]
  char v43; // [rsp+1A9h] [rbp+A1h]
  char v44; // [rsp+1B0h] [rbp+A8h]
  _BYTE v45[88]; // [rsp+1B8h] [rbp+B0h] BYREF
  __int64 v46; // [rsp+210h] [rbp+108h]
  __int64 v47; // [rsp+218h] [rbp+110h]
  char v48; // [rsp+240h] [rbp+138h]
  char v49; // [rsp+290h] [rbp+188h] BYREF
  char v50; // [rsp+298h] [rbp+190h] BYREF

  v50 = a3;
  v49 = a2;
  v7 = a3;
  if ( !(_BYTE)a3 && a4->m128i_i64[1] )
  {
    gsl::details::terminate(a1);
    JUMPOUT(0x18006F97CLL);
  }
  v22 = 0;
  v27[0] = &v22;
  v9 = a6;
  v27[1] = a6;
  v27[2] = &v49;
  v27[3] = &v50;
  v10 = a5;
  v27[4] = a5;
  v11 = 1;
  v28 = 1;
  if ( !(_BYTE)a3
    || !a4->m128i_i64[1]
    || (unsigned __int8)std::_Traits_equal<std::char_traits<wchar_t>>(
                          a4->m128i_i64[0],
                          _mm_srli_si128(*a4, 8).m128i_u64[0],
                          L"P-WDATP",
                          7LL) )
  {
    v26[0] = 0LL;
    if ( (unsigned __int16)(dword_180382AD6 - 3) > 1u )
    {
      v34 = *(_OWORD *)&off_1802D8F50;
      if ( (int)Microsoft::Diagnostics::TenantManager::GetTenant((_QWORD *)xmmword_180382A40, &v34, v26) >= 0 )
      {
        v12 = v26[0];
        v13 = (Microsoft::Diagnostics::Tenant *)((char *)v26[0] + 8);
        v26[1] = (Microsoft::Diagnostics::Tenant *)((char *)v26[0] + 8);
        std::_Mutex_base::lock((Microsoft::Diagnostics::Tenant *)((char *)v26[0] + 8));
        if ( (*(unsigned __int8 (__fastcall **)(Microsoft::Diagnostics::Tenant *))(*(_QWORD *)v12 + 40LL))(v12) )
        {
          LOBYTE(v14) = v49;
          (*(void (__fastcall **)(_QWORD, _BYTE *, __int64))(**((_QWORD **)v12 + 14) + 8LL))(
            *((_QWORD *)v12 + 14),
            v45,
            v14);
          if ( v48 && (v50 || Microsoft::Diagnostics::Tenant::CanUpload(v12, v47 - v46)) )
          {
            *v9 = v12;
            Microsoft::Diagnostics::ReadResult::operator=(v10, (__int64)v45);
            v22 = 1;
            std::_Optional_destruct_base<Microsoft::Diagnostics::ReadResult,0>::~_Optional_destruct_base<Microsoft::Diagnostics::ReadResult,0>((Microsoft::Diagnostics::ReadResult *)v45);
            std::_Mutex_base::unlock(v13);
            v28 = 0;
LABEL_13:
            lambda_535dbbacb0ffbe407cd20f82758d26e5_::operator()(v27);
            return v11;
          }
          std::_Optional_destruct_base<Microsoft::Diagnostics::ReadResult,0>::~_Optional_destruct_base<Microsoft::Diagnostics::ReadResult,0>((Microsoft::Diagnostics::ReadResult *)v45);
        }
        std::_Mutex_base::unlock(v13);
      }
      v7 = v50;
    }
  }
  if ( !v7 || !a4->m128i_i64[1] )
  {
    LOBYTE(a3) = v49;
    (*(void (__fastcall **)(_QWORD, _BYTE *, __int64))(*(_QWORD *)xmmword_1803829B0 + 8LL))(xmmword_1803829B0, v40, a3);
    if ( v44 )
    {
      v16 = v43;
      if ( v43 && v43 != 3
        || (dword_180382AC0 & 0x1000) != 0
        || Microsoft::Diagnostics::EnterpriseData::CanUploadProcessorModeData(xmmword_1803829E0) )
      {
        v20 = (Microsoft::Diagnostics::BandwidthMonitor *)*((_QWORD *)*(&xmmword_1803829E0 + 1) + 57);
        if ( !v20 || Microsoft::Diagnostics::BandwidthMonitor::CanUpload(v20, v42 - v41) )
        {
          Microsoft::Diagnostics::ReadResult::operator=(v10, (__int64)v40);
          v22 = 1;
          std::_Optional_destruct_base<Microsoft::Diagnostics::ReadResult,0>::~_Optional_destruct_base<Microsoft::Diagnostics::ReadResult,0>((Microsoft::Diagnostics::ReadResult *)v40);
          goto LABEL_30;
        }
      }
      else if ( *(_DWORD *)&CallbackContext > 5u && tlgKeywordOn((__int64)&CallbackContext, 4128LL) )
      {
        v23 = v16;
        v32 = a4->m128i_i64[0];
        v33 = 2 * a4->m128i_i16[4];
        v24 = v50;
        v25 = v49;
        _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<1>,_tlgWrapperByVal<1>,_tlgWrapperBinary,_tlgWrapperByVal<1>>(
          v17,
          byte_180320683,
          v18,
          v19,
          (__int64)&v25,
          (__int64)&v24,
          &v32,
          (__int64)&v23);
      }
    }
    std::_Optional_destruct_base<Microsoft::Diagnostics::ReadResult,0>::~_Optional_destruct_base<Microsoft::Diagnostics::ReadResult,0>((Microsoft::Diagnostics::ReadResult *)v40);
    v7 = v50;
  }
  if ( (unsigned __int16)(dword_180382AD6 - 3) <= 1u )
  {
    v11 = v22;
LABEL_30:
    v28 = 0;
    goto LABEL_13;
  }
  *(_QWORD *)&v29 = a1;
  BYTE8(v29) = v49;
  BYTE9(v29) = v7;
  *(_QWORD *)&v30 = a4;
  *((_QWORD *)&v30 + 1) = v10;
  *(_QWORD *)&v31 = v9;
  *((_QWORD *)&v31 + 1) = &v22;
  v35 = off_1802D21B0;
  v36 = v29;
  v37 = v30;
  v38 = v31;
  v39 = &v35;
  Microsoft::Diagnostics::TenantManager::DoForEachTenant(xmmword_180382A40, &v35);
  v21 = v22;
  v28 = 0;
  lambda_535dbbacb0ffbe407cd20f82758d26e5_::operator()(v27);
  return v21;
}
