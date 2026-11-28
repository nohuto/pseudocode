/*
 * XREFs of ?DecodeEventPayload@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJAEAVInsertEventRecordWorkItem@123@@Z @ 0x180258B58
 * Callers:
 *     ?DoPersistEvent@EventTranscriptManager@Diagnostics@Microsoft@@AEAAXAEAVInsertEventRecordWorkItem@123@@Z @ 0x1800270D0 (-DoPersistEvent@EventTranscriptManager@Diagnostics@Microsoft@@AEAAXAEAVInsertEventRecordWorkItem.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18001FCCC (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@AEBV01@@Z @ 0x180031DE0 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@AEBV01@@Z.c)
 *     ?lock@_Mutex_base@std@@QEAAXXZ @ 0x180041A70 (-lock@_Mutex_base@std@@QEAAXXZ.c)
 *     ?unlock@_Mutex_base@std@@QEAAXXZ @ 0x180042AB0 (-unlock@_Mutex_base@std@@QEAAXXZ.c)
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@QEB_W@Z @ 0x1800487E0 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@QEB_W@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@AEAAXXZ @ 0x18005A1C0 (-_Tidy_deallocate@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@AEAAXXZ.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x18005A240 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     ?_Tidy@?$vector@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$allocator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@@std@@AEAAXXZ @ 0x1800ADC08 (-_Tidy@-$vector@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@V-$allocator@V-.c)
 *     ?Split@String@Utils@Diagnostics@Microsoft@@SA?AV?$vector@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$allocator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@6@0@Z @ 0x1800ADE58 (-Split@String@Utils@Diagnostics@Microsoft@@SA-AV-$vector@V-$basic_string@_WU-$char_traits@_W@std.c)
 *     ?Initialize@UtcDecoderHostApiWrapper@Diagnostics@Microsoft@@QEAAJ_N@Z @ 0x1800B5548 (-Initialize@UtcDecoderHostApiWrapper@Diagnostics@Microsoft@@QEAAJ_N@Z.c)
 *     ??0PrivacyDataType@@QEAA@_K@Z @ 0x1800DCE58 (--0PrivacyDataType@@QEAA@_K@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800EE050 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     wil::scope_exit__lambda_f66c527e63562d6e83ad4519f2b0bfb1___ @ 0x1800F6E48 (wil--scope_exit__lambda_f66c527e63562d6e83ad4519f2b0bfb1___.c)
 *     ??$?0V?$basic_string_view@DU?$char_traits@D@std@@@std@@X@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAA@AEBV?$basic_string_view@DU?$char_traits@D@std@@@1@AEBV?$allocator@D@1@@Z @ 0x18010C378 (--$-0V-$basic_string_view@DU-$char_traits@D@std@@@std@@X@-$basic_string@DU-$char_traits@D@std@@V.c)
 *     ??1ViewingMetadata@Diagnostics@Microsoft@@QEAA@XZ @ 0x180128A28 (--1ViewingMetadata@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?GetViewingMetadata@InsertEventRecordWorkItem@EventTranscriptManager@Diagnostics@Microsoft@@QEBA?BUViewingMetadata@34@XZ @ 0x180135478 (-GetViewingMetadata@InsertEventRecordWorkItem@EventTranscriptManager@Diagnostics@Microsoft@@QEBA.c)
 *     __security_check_cookie @ 0x18015D200 (__security_check_cookie.c)
 *     ??2@YAPEAX_K@Z @ 0x18015D514 (--2@YAPEAX_K@Z.c)
 *     wil::details::lambda_call__lambda_f66c527e63562d6e83ad4519f2b0bfb1___::release @ 0x1801EB890 (wil--details--lambda_call__lambda_f66c527e63562d6e83ad4519f2b0bfb1___--release.c)
 *     ??_V@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x1802371D0 (--_V@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     wil::details::lambda_call__lambda_7b347a70e2237392e67bc9ea3f25daf0___::_lambda_call__lambda_7b347a70e2237392e67bc9ea3f25daf0___ @ 0x1802570AC (wil--details--lambda_call__lambda_7b347a70e2237392e67bc9ea3f25daf0___--_lambda_call__lambda_7b34.c)
 *     ??1?$unique_ptr@VUtcDecoderHostApiWrapper@Diagnostics@Microsoft@@U?$default_delete@VUtcDecoderHostApiWrapper@Diagnostics@Microsoft@@@std@@@std@@QEAA@XZ @ 0x18025716C (--1-$unique_ptr@VUtcDecoderHostApiWrapper@Diagnostics@Microsoft@@U-$default_delete@VUtcDecoderHo.c)
 *     ??R?$default_delete@VUtcDecoderHostApiWrapper@Diagnostics@Microsoft@@@std@@QEBAXPEAVUtcDecoderHostApiWrapper@Diagnostics@Microsoft@@@Z @ 0x1802576E0 (--R-$default_delete@VUtcDecoderHostApiWrapper@Diagnostics@Microsoft@@@std@@QEBAXPEAVUtcDecoderHo.c)
 *     ?UpdateEncodedPayload@InsertEventRecordWorkItem@EventTranscriptManager@Diagnostics@Microsoft@@QEAAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x18026342C (-UpdateEncodedPayload@InsertEventRecordWorkItem@EventTranscriptManager@Diagnostics@Microsoft@@QE.c)
 *     ?Decode@UtcDecoderHostApiWrapper@Diagnostics@Microsoft@@QEAAJPEB_W0PEBDPEAPEA_W@Z @ 0x1802A4A1C (-Decode@UtcDecoderHostApiWrapper@Diagnostics@Microsoft@@QEAAJPEB_W0PEBDPEAPEA_W@Z.c)
 */

// Hidden C++ exception states: #wind=17 #try_helpers=1
__int64 __fastcall Microsoft::Diagnostics::EventTranscriptManager::DecodeEventPayload(
        Microsoft::Diagnostics::EventTranscriptManager *this,
        struct Microsoft::Diagnostics::EventTranscriptManager::InsertEventRecordWorkItem *a2,
        __int64 a3)
{
  char v5; // di
  wchar_t *v6; // r12
  __int64 v8; // rbx
  std::_Mutex_base *v9; // rbx
  PrivacyDataType *v10; // rax
  __m128i *v11; // r15
  _QWORD *v12; // rax
  __int64 v13; // rdx
  int v14; // eax
  unsigned int v15; // esi
  wchar_t *v16; // rax
  __int64 v17; // rcx
  __int64 v18; // rax
  char v19; // di
  Microsoft::Diagnostics::UtcDecoderHostApiWrapper *v20; // rdi
  __int64 v21; // rax
  const char *v22; // rax
  const char *v23; // r9
  const wchar_t *v24; // r8
  const wchar_t *v25; // rdx
  int v26; // edi
  const struct std::nothrow_t *v27; // rdx
  const struct std::nothrow_t *v28; // rdx
  __int64 v29; // rdx
  int updated; // eax
  const struct std::nothrow_t *v31; // rdx
  wchar_t *v32; // [rsp+40h] [rbp-1E8h] BYREF
  __int64 v33; // [rsp+48h] [rbp-1E0h]
  wchar_t *v34; // [rsp+50h] [rbp-1D8h] BYREF
  _DWORD v35[4]; // [rsp+58h] [rbp-1D0h] BYREF
  char *v36[5]; // [rsp+68h] [rbp-1C0h] BYREF
  __m128i v37; // [rsp+90h] [rbp-198h] BYREF
  wchar_t *v38[4]; // [rsp+B0h] [rbp-178h] BYREF
  char *v39[4]; // [rsp+D0h] [rbp-158h] BYREF
  char *v40[4]; // [rsp+F0h] [rbp-138h] BYREF
  _BYTE v41[224]; // [rsp+110h] [rbp-118h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+228h] [rbp+0h]

  v5 = 0;
  v6 = (wchar_t *)((char *)a2 + 464);
  if ( !*((_QWORD *)a2 + 60) )
  {
    _o_terminate(this, a2, a3);
    __debugbreak();
    __debugbreak();
    JUMPOUT(0x1802590AELL);
  }
  if ( *((_BYTE *)this + 2136) )
    return 1LL;
  v8 = *((_QWORD *)Microsoft::Diagnostics::EventTranscriptManager::InsertEventRecordWorkItem::GetViewingMetadata(
                     (__int64)a2,
                     (Microsoft::Diagnostics::ViewingMetadata *)v41)
       + 10);
  Microsoft::Diagnostics::ViewingMetadata::~ViewingMetadata((Microsoft::Diagnostics::ViewingMetadata *)v41);
  if ( v8 )
  {
    v9 = (Microsoft::Diagnostics::EventTranscriptManager *)((char *)this + 1688);
    v36[3] = (char *)this + 1688;
    std::_Mutex_base::lock((Microsoft::Diagnostics::EventTranscriptManager *)((char *)this + 1688));
    v10 = PrivacyDataType::PrivacyDataType((PrivacyDataType *)&v32, (__int64)this);
    wil::scope_exit__lambda_f66c527e63562d6e83ad4519f2b0bfb1___((__int64)v35, v10);
    v11 = (__m128i *)((char *)this + 2128);
    if ( *((_QWORD *)this + 266) )
      goto LABEL_12;
    v12 = operator new(0x18uLL);
    *v12 = 0LL;
    v12[1] = 0LL;
    v12[2] = 0LL;
    v37.m128i_i64[0] = (__int64)v12;
    v5 = 4;
    if ( v11 != &v37 )
    {
      v37.m128i_i64[0] = 0LL;
      v13 = v11->m128i_i64[0];
      v11->m128i_i64[0] = (__int64)v12;
      if ( v13 )
        std::default_delete<Microsoft::Diagnostics::UtcDecoderHostApiWrapper>::operator()((__int64)&v37, v13);
    }
    std::unique_ptr<Microsoft::Diagnostics::UtcDecoderHostApiWrapper>::~unique_ptr<Microsoft::Diagnostics::UtcDecoderHostApiWrapper>(&v37);
    v14 = Microsoft::Diagnostics::UtcDecoderHostApiWrapper::Initialize(
            (Microsoft::Diagnostics::UtcDecoderHostApiWrapper *)v11->m128i_i64[0],
            0);
    v15 = v14;
    if ( v14 >= 0 )
    {
LABEL_12:
      v37.m128i_i64[0] = (__int64)L"|";
      v37.m128i_i64[1] = 1LL;
      v16 = (wchar_t *)((char *)Microsoft::Diagnostics::EventTranscriptManager::InsertEventRecordWorkItem::GetViewingMetadata(
                                  (__int64)a2,
                                  (Microsoft::Diagnostics::ViewingMetadata *)v41)
                      + 64);
      v17 = *((_QWORD *)v16 + 2);
      if ( *((_QWORD *)v16 + 3) >= 8uLL )
        v16 = *(wchar_t **)v16;
      v32 = v16;
      v33 = v17;
      Microsoft::Diagnostics::Utils::String::Split((__int64)v36, (char **)&v32, &v37);
      Microsoft::Diagnostics::ViewingMetadata::~ViewingMetadata((Microsoft::Diagnostics::ViewingMetadata *)v41);
      if ( *((_QWORD *)v36[0] + 2) )
      {
        if ( (v36[1] - v36[0]) >> 5 == 1 )
        {
          v18 = (__int64)std::wstring::wstring(v39, L"DecodePayload");
          v19 = v5 | 1;
        }
        else
        {
          v18 = std::wstring::wstring((__int64)&v37, (__int64)(v36[0] + 32));
          v19 = v5 | 2;
        }
        std::wstring::wstring((__int64)v38, v18);
        if ( (v19 & 2) != 0 )
        {
          v19 &= ~2u;
          std::wstring::_Tidy_deallocate((__int64)&v37);
        }
        if ( (v19 & 1) != 0 )
          std::wstring::_Tidy_deallocate((__int64)v39);
        v20 = (Microsoft::Diagnostics::UtcDecoderHostApiWrapper *)v11->m128i_i64[0];
        v34 = 0LL;
        v21 = *((_QWORD *)a2 + 60);
        if ( *((_QWORD *)a2 + 61) >= 0x10uLL )
          v6 = *(wchar_t **)v6;
        v32 = v6;
        v33 = v21;
        v22 = (const char *)std::string::string(v40, (void **)&v32);
        v23 = v22;
        if ( *((_QWORD *)v22 + 3) >= 0x10uLL )
          v23 = *(const char **)v22;
        v24 = (const wchar_t *)v38;
        if ( v38[3] >= (wchar_t *)8 )
          v24 = v38[0];
        v25 = (const wchar_t *)v36[0];
        if ( *((_QWORD *)v36[0] + 3) >= 8uLL )
          v25 = *(const wchar_t **)v36[0];
        v26 = Microsoft::Diagnostics::UtcDecoderHostApiWrapper::Decode(v20, v25, v24, v23, &v34);
        std::string::_Tidy_deallocate(v40);
        if ( v26 >= 0 )
        {
          if ( v34 )
          {
            v32 = v34;
            v29 = -1LL;
            do
              ++v29;
            while ( v34[v29] );
            v33 = v29;
            updated = Microsoft::Diagnostics::EventTranscriptManager::InsertEventRecordWorkItem::UpdateEncodedPayload(
                        a2,
                        &v32);
            if ( updated < 0 )
              wil::details::in1diag3::_Log_Hr(
                retaddr,
                (void *)0x697,
                (__int64)"onecore\\base\\telemetry\\utc\\service\\analysis\\eventtranscriptmanager.cpp",
                (const char *)(unsigned int)updated);
            wil::details::lambda_call__lambda_f66c527e63562d6e83ad4519f2b0bfb1___::release((__int64)v35);
            if ( v34 )
              operator delete[](v34, v31);
            std::wstring::_Tidy_deallocate((__int64)v38);
            std::vector<std::wstring>::_Tidy(v36);
            wil::details::lambda_call__lambda_7b347a70e2237392e67bc9ea3f25daf0___::_lambda_call__lambda_7b347a70e2237392e67bc9ea3f25daf0___((__int64)v35);
            std::_Mutex_base::unlock(v9);
            return 0LL;
          }
          else
          {
            wil::details::in1diag3::Return_Hr(
              retaddr,
              1685LL,
              (__int64)"onecore\\base\\telemetry\\utc\\service\\analysis\\eventtranscriptmanager.cpp",
              (const char *)0x8000FFFFLL);
            if ( v34 )
              operator delete[](v34, v28);
            std::wstring::_Tidy_deallocate((__int64)v38);
            std::vector<std::wstring>::_Tidy(v36);
            wil::details::lambda_call__lambda_7b347a70e2237392e67bc9ea3f25daf0___::_lambda_call__lambda_7b347a70e2237392e67bc9ea3f25daf0___((__int64)v35);
            std::_Mutex_base::unlock(v9);
            return 2147549183LL;
          }
        }
        else
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            1684LL,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\analysis\\eventtranscriptmanager.cpp",
            (const char *)(unsigned int)v26);
          if ( v34 )
            operator delete[](v34, v27);
          std::wstring::_Tidy_deallocate((__int64)v38);
          std::vector<std::wstring>::_Tidy(v36);
          wil::details::lambda_call__lambda_7b347a70e2237392e67bc9ea3f25daf0___::_lambda_call__lambda_7b347a70e2237392e67bc9ea3f25daf0___((__int64)v35);
          std::_Mutex_base::unlock(v9);
          return (unsigned int)v26;
        }
      }
      else
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          1680LL,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\analysis\\eventtranscriptmanager.cpp",
          (const char *)0x8000FFFFLL);
        std::vector<std::wstring>::_Tidy(v36);
        wil::details::lambda_call__lambda_7b347a70e2237392e67bc9ea3f25daf0___::_lambda_call__lambda_7b347a70e2237392e67bc9ea3f25daf0___((__int64)v35);
        std::_Mutex_base::unlock(v9);
        return 2147549183LL;
      }
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        1675LL,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\analysis\\eventtranscriptmanager.cpp",
        (const char *)(unsigned int)v14);
      wil::details::lambda_call__lambda_7b347a70e2237392e67bc9ea3f25daf0___::_lambda_call__lambda_7b347a70e2237392e67bc9ea3f25daf0___((__int64)v35);
      std::_Mutex_base::unlock(v9);
      return v15;
    }
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      1657LL,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\analysis\\eventtranscriptmanager.cpp",
      (const char *)0x80070057LL);
    return 2147942487LL;
  }
}
