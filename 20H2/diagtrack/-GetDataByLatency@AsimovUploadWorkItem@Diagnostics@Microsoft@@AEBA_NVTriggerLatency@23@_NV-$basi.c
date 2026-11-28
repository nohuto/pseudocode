/*
 * XREFs of ?GetDataByLatency@AsimovUploadWorkItem@Diagnostics@Microsoft@@AEBA_NVTriggerLatency@23@_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAUReadResult@23@AEAPEAVTenant@23@@Z @ 0x18013711C
 * Callers:
 *     ?GatherUploadRequest@AsimovUploadWorkItem@Diagnostics@Microsoft@@AEAA_NAEAUReadResult@23@AEAPEAVTenant@23@AEAVNetworkCost@23@@Z @ 0x180137054 (-GatherUploadRequest@AsimovUploadWorkItem@Diagnostics@Microsoft@@AEAA_NAEAUReadResult@23@AEAPEAV.c)
 * Callees:
 *     _tlgKeywordOn @ 0x180001010 (_tlgKeywordOn.c)
 *     ??$Write@U?$_tlgWrapperByVal@$00@@U1@U_tlgWrapperBinary@@U1@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$00@@3AEBU_tlgWrapperBinary@@3@Z @ 0x180004A38 (--$Write@U-$_tlgWrapperByVal@$00@@U1@U_tlgWrapperBinary@@U1@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgP.c)
 *     ?GetTenant@TenantManager@Diagnostics@Microsoft@@QEAAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@PEAPEAVTenant@23@@Z @ 0x180034500 (-GetTenant@TenantManager@Diagnostics@Microsoft@@QEAAJV-$basic_string_view@_WU-$char_traits@_W@st.c)
 *     ?lock@_Mutex_base@std@@QEAAXXZ @ 0x18003D9B0 (-lock@_Mutex_base@std@@QEAAXXZ.c)
 *     ?unlock@_Mutex_base@std@@QEAAXXZ @ 0x18003E9F0 (-unlock@_Mutex_base@std@@QEAAXXZ.c)
 *     ??4ReadResult@Diagnostics@Microsoft@@QEAAAEAU012@$$QEAU012@@Z @ 0x1800A106C (--4ReadResult@Diagnostics@Microsoft@@QEAAAEAU012@$$QEAU012@@Z.c)
 *     ??1?$_Optional_destruct_base@UReadResult@Diagnostics@Microsoft@@$0A@@std@@QEAA@XZ @ 0x1800A1D4C (--1-$_Optional_destruct_base@UReadResult@Diagnostics@Microsoft@@$0A@@std@@QEAA@XZ.c)
 *     ??$_Traits_equal@U?$char_traits@_W@std@@@std@@YA_NQEB_W_K01@Z @ 0x1800AD180 (--$_Traits_equal@U-$char_traits@_W@std@@@std@@YA_NQEB_W_K01@Z.c)
 *     ?DoForEachTenant@TenantManager@Diagnostics@Microsoft@@QEAAJV?$function@$$A6AJAEAVTenant@Diagnostics@Microsoft@@@Z@std@@@Z @ 0x180132BB0 (-DoForEachTenant@TenantManager@Diagnostics@Microsoft@@QEAAJV-$function@$$A6AJAEAVTenant@Diagnost.c)
 *     _lambda_535dbbacb0ffbe407cd20f82758d26e5_::operator() @ 0x180138E00 (_lambda_535dbbacb0ffbe407cd20f82758d26e5_--operator().c)
 *     ?terminate@details@gsl@@YAXXZ @ 0x180152B94 (-terminate@details@gsl@@YAXXZ.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_UtcDpswEudb@@@details@wil@@QEAA_NXZ @ 0x180171280 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_UtcDpswEudb@@@details@w.c)
 *     ?CanUploadProcessorModeData@EnterpriseData@Diagnostics@Microsoft@@QEBA_NXZ @ 0x1801724EC (-CanUploadProcessorModeData@EnterpriseData@Diagnostics@Microsoft@@QEBA_NXZ.c)
 *     ?CanUpload@BandwidthMonitor@Diagnostics@Microsoft@@QEAA_N_K@Z @ 0x1801746C0 (-CanUpload@BandwidthMonitor@Diagnostics@Microsoft@@QEAA_N_K@Z.c)
 *     ?CanUpload@Tenant@Diagnostics@Microsoft@@QEAA_N_K@Z @ 0x18023C700 (-CanUpload@Tenant@Diagnostics@Microsoft@@QEAA_N_K@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1802A89D0 (_guard_dispatch_icall_nop.c)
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
  __int64 v20; // rcx
  __int64 v21; // r8
  __int64 v22; // r9
  Microsoft::Diagnostics::BandwidthMonitor *v23; // rcx
  char v24; // bl
  char v25; // [rsp+48h] [rbp-C0h] BYREF
  char v26; // [rsp+49h] [rbp-BFh] BYREF
  char v27; // [rsp+4Ah] [rbp-BEh] BYREF
  char v28; // [rsp+4Bh] [rbp-BDh] BYREF
  char v29; // [rsp+4Ch] [rbp-BCh] BYREF
  char v30; // [rsp+4Dh] [rbp-BBh] BYREF
  char v31; // [rsp+4Eh] [rbp-BAh] BYREF
  Microsoft::Diagnostics::Tenant *v32[2]; // [rsp+50h] [rbp-B8h] BYREF
  _QWORD v33[5]; // [rsp+60h] [rbp-A8h] BYREF
  char v34; // [rsp+88h] [rbp-80h]
  __int128 v35; // [rsp+90h] [rbp-78h]
  __int128 v36; // [rsp+A0h] [rbp-68h]
  __int128 v37; // [rsp+B0h] [rbp-58h]
  __int64 v38; // [rsp+C0h] [rbp-48h] BYREF
  __int16 v39; // [rsp+C8h] [rbp-40h]
  __int64 v40; // [rsp+D0h] [rbp-38h] BYREF
  __int16 v41; // [rsp+D8h] [rbp-30h]
  __int128 v42; // [rsp+E8h] [rbp-20h] BYREF
  __int64 (__fastcall **v43)(); // [rsp+F8h] [rbp-10h] BYREF
  __int128 v44; // [rsp+100h] [rbp-8h]
  __int128 v45; // [rsp+110h] [rbp+8h]
  __int128 v46; // [rsp+120h] [rbp+18h]
  __int64 (__fastcall ***v47)(); // [rsp+130h] [rbp+28h]
  _BYTE v48[88]; // [rsp+138h] [rbp+30h] BYREF
  __int64 v49; // [rsp+190h] [rbp+88h]
  __int64 v50; // [rsp+198h] [rbp+90h]
  char v51; // [rsp+1B9h] [rbp+B1h]
  char v52; // [rsp+1C0h] [rbp+B8h]
  _BYTE v53[88]; // [rsp+1C8h] [rbp+C0h] BYREF
  __int64 v54; // [rsp+220h] [rbp+118h]
  __int64 v55; // [rsp+228h] [rbp+120h]
  char v56; // [rsp+250h] [rbp+148h]
  char v57; // [rsp+2A0h] [rbp+198h] BYREF
  char v58; // [rsp+2A8h] [rbp+1A0h] BYREF

  v58 = a3;
  v57 = a2;
  v7 = a3;
  if ( !(_BYTE)a3 && a4->m128i_i64[1] )
  {
    gsl::details::terminate(a1);
    JUMPOUT(0x1801375BELL);
  }
  v25 = 0;
  v33[0] = &v25;
  v9 = a6;
  v33[1] = a6;
  v33[2] = &v57;
  v33[3] = &v58;
  v10 = a5;
  v33[4] = a5;
  v11 = 1;
  v34 = 1;
  if ( !(_BYTE)a3
    || !a4->m128i_i64[1]
    || std::_Traits_equal<std::char_traits<wchar_t>>(
         a4->m128i_i64[0],
         _mm_srli_si128(*a4, 8).m128i_i64[0],
         L"P-WDATP",
         7LL) )
  {
    v32[0] = 0LL;
    if ( (unsigned __int16)(dword_180385B26 - 3) > 1u )
    {
      v42 = *(_OWORD *)&off_1802DAE60;
      if ( (int)Microsoft::Diagnostics::TenantManager::GetTenant((_QWORD *)xmmword_180385A90, &v42, v32) >= 0 )
      {
        v12 = v32[0];
        v13 = (Microsoft::Diagnostics::Tenant *)((char *)v32[0] + 8);
        v32[1] = (Microsoft::Diagnostics::Tenant *)((char *)v32[0] + 8);
        std::_Mutex_base::lock((Microsoft::Diagnostics::Tenant *)((char *)v32[0] + 8));
        if ( (*(unsigned __int8 (__fastcall **)(Microsoft::Diagnostics::Tenant *))(*(_QWORD *)v12 + 40LL))(v12) )
        {
          LOBYTE(v14) = v57;
          (*(void (__fastcall **)(_QWORD, _BYTE *, __int64))(**((_QWORD **)v12 + 14) + 8LL))(
            *((_QWORD *)v12 + 14),
            v53,
            v14);
          if ( v56 && (v58 || Microsoft::Diagnostics::Tenant::CanUpload(v12, v55 - v54)) )
          {
            *v9 = v12;
            Microsoft::Diagnostics::ReadResult::operator=(v10, (__int64)v53);
            v25 = 1;
            std::_Optional_destruct_base<Microsoft::Diagnostics::ReadResult,0>::~_Optional_destruct_base<Microsoft::Diagnostics::ReadResult,0>((Microsoft::Diagnostics::ReadResult *)v53);
            std::_Mutex_base::unlock(v13);
            v34 = 0;
LABEL_13:
            lambda_535dbbacb0ffbe407cd20f82758d26e5_::operator()(v33);
            return v11;
          }
          std::_Optional_destruct_base<Microsoft::Diagnostics::ReadResult,0>::~_Optional_destruct_base<Microsoft::Diagnostics::ReadResult,0>((Microsoft::Diagnostics::ReadResult *)v53);
        }
        std::_Mutex_base::unlock(v13);
      }
      v7 = v58;
    }
  }
  if ( !v7 || !a4->m128i_i64[1] )
  {
    LOBYTE(a3) = v57;
    (*(void (__fastcall **)(_QWORD, _BYTE *, __int64))(*(_QWORD *)xmmword_180385A00 + 8LL))(xmmword_180385A00, v48, a3);
    if ( v52 )
    {
      v16 = v51;
      if ( (unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_Servicing_UtcDpswEudb>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_Servicing_UtcDpswEudb>::GetImpl'::`2'::impl) )
      {
        if ( (!v16 || v16 == 3)
          && (dword_180385B10 & 0x1000) == 0
          && !Microsoft::Diagnostics::EnterpriseData::CanUploadProcessorModeData(xmmword_180385A30) )
        {
          if ( *(_DWORD *)&CallbackContext > 5u && tlgKeywordOn((__int64)&CallbackContext, 4128LL) )
          {
            v26 = v16;
            v38 = a4->m128i_i64[0];
            v39 = 2 * a4->m128i_i16[4];
            v27 = v58;
            v28 = v57;
            _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<1>,_tlgWrapperByVal<1>,_tlgWrapperBinary,_tlgWrapperByVal<1>>(
              v17,
              byte_1803229B9,
              v18,
              v19,
              (__int64)&v28,
              (__int64)&v27,
              &v38,
              (__int64)&v26);
          }
          goto LABEL_35;
        }
      }
      else if ( (!v16 || v16 == 3)
             && (dword_180385B10 & 0x1000) == 0
             && !Microsoft::Diagnostics::EnterpriseData::CanUploadProcessorModeData(xmmword_180385A30) )
      {
        if ( *(_DWORD *)&CallbackContext > 5u && tlgKeywordOn((__int64)&CallbackContext, 4128LL) )
        {
          v29 = v16;
          v40 = a4->m128i_i64[0];
          v41 = 2 * a4->m128i_i16[4];
          v30 = v58;
          v31 = v57;
          _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<1>,_tlgWrapperByVal<1>,_tlgWrapperBinary,_tlgWrapperByVal<1>>(
            v20,
            byte_180322A50,
            v21,
            v22,
            (__int64)&v31,
            (__int64)&v30,
            &v40,
            (__int64)&v29);
        }
        goto LABEL_35;
      }
      v23 = (Microsoft::Diagnostics::BandwidthMonitor *)*((_QWORD *)*(&xmmword_180385A30 + 1) + 57);
      if ( !v23 || Microsoft::Diagnostics::BandwidthMonitor::CanUpload(v23, v50 - v49) )
      {
        Microsoft::Diagnostics::ReadResult::operator=(v10, (__int64)v48);
        v25 = 1;
        std::_Optional_destruct_base<Microsoft::Diagnostics::ReadResult,0>::~_Optional_destruct_base<Microsoft::Diagnostics::ReadResult,0>((Microsoft::Diagnostics::ReadResult *)v48);
        goto LABEL_38;
      }
    }
LABEL_35:
    std::_Optional_destruct_base<Microsoft::Diagnostics::ReadResult,0>::~_Optional_destruct_base<Microsoft::Diagnostics::ReadResult,0>((Microsoft::Diagnostics::ReadResult *)v48);
    v7 = v58;
  }
  if ( (unsigned __int16)(dword_180385B26 - 3) <= 1u )
  {
    v11 = v25;
LABEL_38:
    v34 = 0;
    goto LABEL_13;
  }
  *(_QWORD *)&v35 = a1;
  BYTE8(v35) = v57;
  BYTE9(v35) = v7;
  *(_QWORD *)&v36 = a4;
  *((_QWORD *)&v36 + 1) = v10;
  *(_QWORD *)&v37 = v9;
  *((_QWORD *)&v37 + 1) = &v25;
  v43 = off_1802D3FF0;
  v44 = v35;
  v45 = v36;
  v46 = v37;
  v47 = &v43;
  Microsoft::Diagnostics::TenantManager::DoForEachTenant((_QWORD **)xmmword_180385A90, (__int64)&v43);
  v24 = v25;
  v34 = 0;
  lambda_535dbbacb0ffbe407cd20f82758d26e5_::operator()(v33);
  return v24;
}
