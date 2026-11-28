/*
 * XREFs of ?GetDataByLatency@AsimovUploadWorkItem@Diagnostics@Microsoft@@AEBA_NVTriggerLatency@23@_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAUReadResult@23@AEAPEAVTenant@23@@Z @ 0x1800B786C
 * Callers:
 *     ?GatherUploadRequest@AsimovUploadWorkItem@Diagnostics@Microsoft@@AEAA_NAEAUReadResult@23@AEAPEAVTenant@23@AEAVNetworkCost@23@@Z @ 0x1800B77A8 (-GatherUploadRequest@AsimovUploadWorkItem@Diagnostics@Microsoft@@AEAA_NAEAUReadResult@23@AEAPEAV.c)
 * Callees:
 *     _tlgKeywordOn @ 0x180001010 (_tlgKeywordOn.c)
 *     ??$Write@U?$_tlgWrapperByVal@$00@@U1@U_tlgWrapperBinary@@U1@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$00@@3AEBU_tlgWrapperBinary@@3@Z @ 0x18000547C (--$Write@U-$_tlgWrapperByVal@$00@@U1@U_tlgWrapperBinary@@U1@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgP.c)
 *     ?lock@_Mutex_base@std@@QEAAXXZ @ 0x180017B40 (-lock@_Mutex_base@std@@QEAAXXZ.c)
 *     ?unlock@_Mutex_base@std@@QEAAXXZ @ 0x180018B80 (-unlock@_Mutex_base@std@@QEAAXXZ.c)
 *     ?GetTenant@TenantManager@Diagnostics@Microsoft@@QEAAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@PEAPEAVTenant@23@@Z @ 0x18005CF00 (-GetTenant@TenantManager@Diagnostics@Microsoft@@QEAAJV-$basic_string_view@_WU-$char_traits@_W@st.c)
 *     ??$_Traits_equal@U?$char_traits@_W@std@@@std@@YA_NQEB_W_K01@Z @ 0x1800BA780 (--$_Traits_equal@U-$char_traits@_W@std@@@std@@YA_NQEB_W_K01@Z.c)
 *     ??4ReadResult@Diagnostics@Microsoft@@QEAAAEAU012@$$QEAU012@@Z @ 0x1800E7ECC (--4ReadResult@Diagnostics@Microsoft@@QEAAAEAU012@$$QEAU012@@Z.c)
 *     ??1?$_Optional_destruct_base@UReadResult@Diagnostics@Microsoft@@$0A@@std@@QEAA@XZ @ 0x1800E8B8C (--1-$_Optional_destruct_base@UReadResult@Diagnostics@Microsoft@@$0A@@std@@QEAA@XZ.c)
 *     ??1ReadResult@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800E8BAC (--1ReadResult@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?DoForEachTenant@TenantManager@Diagnostics@Microsoft@@QEAAJV?$function@$$A6AJAEAVTenant@Diagnostics@Microsoft@@@Z@std@@@Z @ 0x18013E520 (-DoForEachTenant@TenantManager@Diagnostics@Microsoft@@QEAAJV-$function@$$A6AJAEAVTenant@Diagnost.c)
 *     _lambda_535dbbacb0ffbe407cd20f82758d26e5_::operator() @ 0x180144F50 (_lambda_535dbbacb0ffbe407cd20f82758d26e5_--operator().c)
 *     std::function_long___cdecl(Microsoft::Diagnostics::Tenant_&)_::function_long___cdecl(Microsoft::Diagnostics::Tenant_&)___lambda_1d724e6f70dbf2370ef0c0e989f18afc__void_ @ 0x1801816EC (std--function_long___cdecl(Microsoft--Diagnostics--Tenant_-)_--function_long___cdec_ea_1801816EC.c)
 *     _lambda_1d724e6f70dbf2370ef0c0e989f18afc_::_lambda_1d724e6f70dbf2370ef0c0e989f18afc_ @ 0x180182574 (_lambda_1d724e6f70dbf2370ef0c0e989f18afc_--_lambda_1d724e6f70dbf2370ef0c0e989f18afc_.c)
 *     ?CanUpload@BandwidthMonitor@Diagnostics@Microsoft@@QEAA_N_K@Z @ 0x180184B50 (-CanUpload@BandwidthMonitor@Diagnostics@Microsoft@@QEAA_N_K@Z.c)
 *     ?CanUpload@Tenant@Diagnostics@Microsoft@@QEAA_N_K@Z @ 0x18023C920 (-CanUpload@Tenant@Diagnostics@Microsoft@@QEAA_N_K@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1802A6140 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=6
char __fastcall Microsoft::Diagnostics::AsimovUploadWorkItem::GetDataByLatency(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __m128i *a4,
        __int64 a5,
        Microsoft::Diagnostics::Tenant **a6)
{
  unsigned __int16 v6; // di
  Microsoft::Diagnostics::Tenant **v7; // r12
  __int64 v8; // r15
  char v10; // r11
  int v11; // r13d
  __int64 v12; // rax
  Microsoft::Diagnostics::BandwidthMonitor *v13; // rcx
  Microsoft::Diagnostics::Tenant *v15; // r14
  std::_Mutex_base *v16; // rbx
  __int64 v17; // r8
  __int64 v18; // rcx
  __int64 v19; // r8
  __int64 v20; // r9
  _OWORD *v21; // rax
  __int64 v22; // rax
  __int64 v23; // r10
  char v24; // bl
  char v25; // [rsp+48h] [rbp-C0h] BYREF
  char v26; // [rsp+49h] [rbp-BFh] BYREF
  char v27; // [rsp+4Ah] [rbp-BEh] BYREF
  char v28; // [rsp+4Bh] [rbp-BDh] BYREF
  Microsoft::Diagnostics::Tenant *v29[2]; // [rsp+50h] [rbp-B8h] BYREF
  _QWORD v30[5]; // [rsp+60h] [rbp-A8h] BYREF
  char v31; // [rsp+88h] [rbp-80h]
  __int64 v32; // [rsp+90h] [rbp-78h] BYREF
  __int16 v33; // [rsp+98h] [rbp-70h]
  __int128 v34; // [rsp+A8h] [rbp-60h] BYREF
  _OWORD v35[3]; // [rsp+B8h] [rbp-50h] BYREF
  _BYTE v36[88]; // [rsp+E8h] [rbp-20h] BYREF
  __int64 v37; // [rsp+140h] [rbp+38h]
  __int64 v38; // [rsp+148h] [rbp+40h]
  char v39; // [rsp+169h] [rbp+61h]
  char v40; // [rsp+170h] [rbp+68h]
  _BYTE v41[88]; // [rsp+178h] [rbp+70h] BYREF
  __int64 v42; // [rsp+1D0h] [rbp+C8h]
  __int64 v43; // [rsp+1D8h] [rbp+D0h]
  char v44; // [rsp+200h] [rbp+F8h]
  char v45[64]; // [rsp+208h] [rbp+100h] BYREF
  char v46; // [rsp+248h] [rbp+140h] BYREF
  char v47; // [rsp+2C0h] [rbp+1B8h] BYREF
  char v48; // [rsp+2C8h] [rbp+1C0h] BYREF

  v48 = a3;
  v47 = a2;
  v10 = a3;
  v11 = a1;
  if ( !(_BYTE)a3 && a4->m128i_i64[1] )
  {
    _o_terminate(a1, a2, a3);
    goto LABEL_19;
  }
  v25 = 0;
  v30[0] = &v25;
  v7 = a6;
  v30[1] = a6;
  v30[2] = &v47;
  v30[3] = &v48;
  v8 = a5;
  v30[4] = a5;
  v6 = 1;
  v31 = 1;
  if ( !(_BYTE)a3
    || !a4->m128i_i64[1]
    || (unsigned __int8)std::_Traits_equal<std::char_traits<wchar_t>>(
                          a4->m128i_i64[0],
                          _mm_srli_si128(*a4, 8).m128i_u64[0],
                          L"P-WDATP",
                          7LL) )
  {
    v29[0] = 0LL;
    if ( (unsigned __int16)(dword_180380946 - 3) > 1u )
    {
      v34 = *(_OWORD *)&off_1802CE000;
      if ( (int)Microsoft::Diagnostics::TenantManager::GetTenant((_QWORD *)xmmword_1803808B0, &v34, v29) < 0 )
      {
LABEL_6:
        v10 = v48;
        goto LABEL_7;
      }
LABEL_19:
      v15 = v29[0];
      v16 = (Microsoft::Diagnostics::Tenant *)((char *)v29[0] + 8);
      v29[1] = (Microsoft::Diagnostics::Tenant *)((char *)v29[0] + 8);
      std::_Mutex_base::lock((Microsoft::Diagnostics::Tenant *)((char *)v29[0] + 8));
      if ( (*(unsigned __int8 (__fastcall **)(Microsoft::Diagnostics::Tenant *))(*(_QWORD *)v15 + 40LL))(v15) )
      {
        LOBYTE(v17) = v47;
        (*(void (__fastcall **)(_QWORD, _BYTE *, __int64))(**((_QWORD **)v15 + 14) + 8LL))(
          *((_QWORD *)v15 + 14),
          v41,
          v17);
        if ( v44 && (v48 || Microsoft::Diagnostics::Tenant::CanUpload(v15, v43 - v42)) )
        {
          *v7 = v15;
          Microsoft::Diagnostics::ReadResult::operator=(v8, v41);
          v25 = v6;
          std::_Optional_destruct_base<Microsoft::Diagnostics::ReadResult,0>::~_Optional_destruct_base<Microsoft::Diagnostics::ReadResult,0>(v41);
          std::_Mutex_base::unlock(v16);
          v31 = 0;
          goto LABEL_17;
        }
        std::_Optional_destruct_base<Microsoft::Diagnostics::ReadResult,0>::~_Optional_destruct_base<Microsoft::Diagnostics::ReadResult,0>(v41);
      }
      std::_Mutex_base::unlock(v16);
      goto LABEL_6;
    }
  }
LABEL_7:
  if ( v10 && a4->m128i_i64[1] )
    goto LABEL_24;
  LOBYTE(a3) = v47;
  (*(void (__fastcall **)(_QWORD, _BYTE *, __int64))(*(_QWORD *)xmmword_180380820 + 8LL))(xmmword_180380820, v36, a3);
  if ( v40 )
  {
    if ( v39 && v39 != 3 || (dword_180380930 & 0x1000) != 0 )
    {
      v12 = (__int64)*(&xmmword_180380850 + 1);
LABEL_13:
      v13 = *(Microsoft::Diagnostics::BandwidthMonitor **)(v12 + 456);
      if ( !v13 || Microsoft::Diagnostics::BandwidthMonitor::CanUpload(v13, v38 - v37) )
      {
        Microsoft::Diagnostics::ReadResult::operator=(v8, v36);
        v25 = v6;
        if ( v40 )
          Microsoft::Diagnostics::ReadResult::~ReadResult((Microsoft::Diagnostics::ReadResult *)v36);
        goto LABEL_16;
      }
      goto LABEL_22;
    }
    v12 = (__int64)*(&xmmword_180380850 + 1);
    if ( *((_QWORD *)*(&xmmword_180380850 + 1) + 65) )
      goto LABEL_13;
    if ( *(_DWORD *)&CallbackContext > 5u && tlgKeywordOn((__int64)&CallbackContext, 4128LL) )
    {
      v26 = v39;
      v32 = a4->m128i_i64[0];
      v33 = 2 * a4->m128i_i16[4];
      v27 = v48;
      v28 = v47;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<1>,_tlgWrapperByVal<1>,_tlgWrapperBinary,_tlgWrapperByVal<1>>(
        v18,
        byte_18031F1B3,
        v19,
        v20,
        (__int64)&v28,
        (__int64)&v27,
        &v32,
        (__int64)&v26);
    }
  }
LABEL_22:
  if ( v40 )
    Microsoft::Diagnostics::ReadResult::~ReadResult((Microsoft::Diagnostics::ReadResult *)v36);
LABEL_24:
  if ( (unsigned __int16)(dword_180380946 - 3) <= v6 )
  {
    LOBYTE(v6) = v25;
LABEL_16:
    v31 = 0;
LABEL_17:
    lambda_535dbbacb0ffbe407cd20f82758d26e5_::operator()(v30);
    return v6;
  }
  v21 = (_OWORD *)lambda_1d724e6f70dbf2370ef0c0e989f18afc_::_lambda_1d724e6f70dbf2370ef0c0e989f18afc_(
                    (unsigned int)&v46,
                    v11,
                    (unsigned int)&v47,
                    (unsigned int)&v48,
                    (__int64)a4,
                    v8,
                    (__int64)v7,
                    (__int64)&v25);
  v35[0] = *v21;
  v35[1] = v21[1];
  v35[2] = v21[2];
  v22 = std::function_long___cdecl_Microsoft::Diagnostics::Tenant____::function_long___cdecl_Microsoft::Diagnostics::Tenant______lambda_1d724e6f70dbf2370ef0c0e989f18afc__void_(
          v45,
          v35);
  Microsoft::Diagnostics::TenantManager::DoForEachTenant(v23, v22);
  v24 = v25;
  v31 = 0;
  lambda_535dbbacb0ffbe407cd20f82758d26e5_::operator()(v30);
  return v24;
}
