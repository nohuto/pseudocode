/*
 * XREFs of ?DecodeEventPayload@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJAEAVInsertEventRecordWorkItem@123@@Z @ 0x18025A048
 * Callers:
 *     ?DoPersistEvent@EventTranscriptManager@Diagnostics@Microsoft@@AEAAXAEAVInsertEventRecordWorkItem@123@@Z @ 0x1800696C0 (-DoPersistEvent@EventTranscriptManager@Diagnostics@Microsoft@@AEAAXAEAVInsertEventRecordWorkItem.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180033600 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@AEAAXXZ @ 0x18003C1C0 (-_Tidy_deallocate@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@AEAAXXZ.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x18003C240 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     ?lock@_Mutex_base@std@@QEAAXXZ @ 0x18003D9B0 (-lock@_Mutex_base@std@@QEAAXXZ.c)
 *     ?unlock@_Mutex_base@std@@QEAAXXZ @ 0x18003E9F0 (-unlock@_Mutex_base@std@@QEAAXXZ.c)
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@QEB_W@Z @ 0x180044518 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@QEB_W@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800530C8 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetViewingMetadata@InsertEventRecordWorkItem@EventTranscriptManager@Diagnostics@Microsoft@@QEBA?BUViewingMetadata@34@XZ @ 0x180081658 (-GetViewingMetadata@InsertEventRecordWorkItem@EventTranscriptManager@Diagnostics@Microsoft@@QEBA.c)
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@AEBV01@@Z @ 0x180081A10 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@AEBV01@@Z.c)
 *     wil::scope_exit__lambda_f66c527e63562d6e83ad4519f2b0bfb1___ @ 0x180093BD4 (wil--scope_exit__lambda_f66c527e63562d6e83ad4519f2b0bfb1___.c)
 *     ??0PrivacyDataType@@QEAA@_K@Z @ 0x180093E24 (--0PrivacyDataType@@QEAA@_K@Z.c)
 *     ?_Tidy@?$vector@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$allocator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@@std@@AEAAXXZ @ 0x1800BC150 (-_Tidy@-$vector@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@V-$allocator@V-.c)
 *     ?Split@String@Utils@Diagnostics@Microsoft@@SA?AV?$vector@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$allocator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@6@0@Z @ 0x1800BC3E0 (-Split@String@Utils@Diagnostics@Microsoft@@SA-AV-$vector@V-$basic_string@_WU-$char_traits@_W@std.c)
 *     ?Initialize@UtcDecoderHostApiWrapper@Diagnostics@Microsoft@@QEAAJ_N@Z @ 0x1800DC3B8 (-Initialize@UtcDecoderHostApiWrapper@Diagnostics@Microsoft@@QEAAJ_N@Z.c)
 *     ??$?0V?$basic_string_view@DU?$char_traits@D@std@@@std@@X@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAA@AEBV?$basic_string_view@DU?$char_traits@D@std@@@1@AEBV?$allocator@D@1@@Z @ 0x1800F0D08 (--$-0V-$basic_string_view@DU-$char_traits@D@std@@@std@@X@-$basic_string@DU-$char_traits@D@std@@V.c)
 *     ??1ViewingMetadata@Diagnostics@Microsoft@@QEAA@XZ @ 0x18011FAA8 (--1ViewingMetadata@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x180154900 (__security_check_cookie.c)
 *     ??2@YAPEAX_K@Z @ 0x180154C14 (--2@YAPEAX_K@Z.c)
 *     wil::details::lambda_call__lambda_f66c527e63562d6e83ad4519f2b0bfb1___::release @ 0x1801EB030 (wil--details--lambda_call__lambda_f66c527e63562d6e83ad4519f2b0bfb1___--release.c)
 *     ??_V@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x1802384A0 (--_V@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     wil::details::lambda_call__lambda_7b347a70e2237392e67bc9ea3f25daf0___::_lambda_call__lambda_7b347a70e2237392e67bc9ea3f25daf0___ @ 0x1802585A4 (wil--details--lambda_call__lambda_7b347a70e2237392e67bc9ea3f25daf0___--_lambda_call__lambda_7b34.c)
 *     ??1?$unique_ptr@VUtcDecoderHostApiWrapper@Diagnostics@Microsoft@@U?$default_delete@VUtcDecoderHostApiWrapper@Diagnostics@Microsoft@@@std@@@std@@QEAA@XZ @ 0x180258664 (--1-$unique_ptr@VUtcDecoderHostApiWrapper@Diagnostics@Microsoft@@U-$default_delete@VUtcDecoderHo.c)
 *     ??R?$default_delete@VUtcDecoderHostApiWrapper@Diagnostics@Microsoft@@@std@@QEBAXPEAVUtcDecoderHostApiWrapper@Diagnostics@Microsoft@@@Z @ 0x180258BD8 (--R-$default_delete@VUtcDecoderHostApiWrapper@Diagnostics@Microsoft@@@std@@QEBAXPEAVUtcDecoderHo.c)
 *     ?UpdateEncodedPayload@InsertEventRecordWorkItem@EventTranscriptManager@Diagnostics@Microsoft@@QEAAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x18026491C (-UpdateEncodedPayload@InsertEventRecordWorkItem@EventTranscriptManager@Diagnostics@Microsoft@@QE.c)
 *     ?Decode@UtcDecoderHostApiWrapper@Diagnostics@Microsoft@@QEAAJPEB_W0PEBDPEAPEA_W@Z @ 0x1802A5EB4 (-Decode@UtcDecoderHostApiWrapper@Diagnostics@Microsoft@@QEAAJPEB_W0PEBDPEAPEA_W@Z.c)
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
  __int64 v18; // r8
  __int64 v19; // r9
  __int64 v20; // rax
  char v21; // di
  Microsoft::Diagnostics::UtcDecoderHostApiWrapper *v22; // rdi
  __int64 v23; // rax
  const char *v24; // rax
  const char *v25; // r9
  const wchar_t *v26; // r8
  const wchar_t *v27; // rdx
  int v28; // edi
  const struct std::nothrow_t *v29; // rdx
  const struct std::nothrow_t *v30; // rdx
  __int64 v31; // rdx
  int updated; // eax
  const struct std::nothrow_t *v33; // rdx
  wchar_t *v34; // [rsp+40h] [rbp-1E8h] BYREF
  __int64 v35; // [rsp+48h] [rbp-1E0h]
  wchar_t *v36; // [rsp+50h] [rbp-1D8h] BYREF
  _DWORD v37[4]; // [rsp+58h] [rbp-1D0h] BYREF
  char *v38[5]; // [rsp+68h] [rbp-1C0h] BYREF
  __m128i v39[2]; // [rsp+90h] [rbp-198h] BYREF
  wchar_t *v40[4]; // [rsp+B0h] [rbp-178h] BYREF
  char *v41[4]; // [rsp+D0h] [rbp-158h] BYREF
  char *v42[4]; // [rsp+F0h] [rbp-138h] BYREF
  char *v43[28]; // [rsp+110h] [rbp-118h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+228h] [rbp+0h]

  v5 = 0;
  v6 = (wchar_t *)((char *)a2 + 464);
  if ( !*((_QWORD *)a2 + 60) )
  {
    _o_terminate(this, a2, a3);
    __debugbreak();
    __debugbreak();
    JUMPOUT(0x18025A59ELL);
  }
  if ( *((_BYTE *)this + 2136) )
    return 1LL;
  v8 = *((_QWORD *)Microsoft::Diagnostics::EventTranscriptManager::InsertEventRecordWorkItem::GetViewingMetadata(
                     (__int64)a2,
                     (Microsoft::Diagnostics::ViewingMetadata *)v43)
       + 10);
  Microsoft::Diagnostics::ViewingMetadata::~ViewingMetadata(v43);
  if ( v8 )
  {
    v9 = (Microsoft::Diagnostics::EventTranscriptManager *)((char *)this + 1688);
    v38[3] = (char *)this + 1688;
    std::_Mutex_base::lock((Microsoft::Diagnostics::EventTranscriptManager *)((char *)this + 1688));
    v10 = PrivacyDataType::PrivacyDataType((PrivacyDataType *)&v34, (__int64)this);
    wil::scope_exit__lambda_f66c527e63562d6e83ad4519f2b0bfb1___((__int64)v37, v10);
    v11 = (__m128i *)((char *)this + 2128);
    if ( *((_QWORD *)this + 266) )
      goto LABEL_12;
    v12 = operator new(0x18uLL);
    *v12 = 0LL;
    v12[1] = 0LL;
    v12[2] = 0LL;
    v39[0].m128i_i64[0] = (__int64)v12;
    v5 = 4;
    if ( v11 != v39 )
    {
      v39[0].m128i_i64[0] = 0LL;
      v13 = v11->m128i_i64[0];
      v11->m128i_i64[0] = (__int64)v12;
      if ( v13 )
        std::default_delete<Microsoft::Diagnostics::UtcDecoderHostApiWrapper>::operator()((__int64)v39, v13);
    }
    std::unique_ptr<Microsoft::Diagnostics::UtcDecoderHostApiWrapper>::~unique_ptr<Microsoft::Diagnostics::UtcDecoderHostApiWrapper>(v39);
    v14 = Microsoft::Diagnostics::UtcDecoderHostApiWrapper::Initialize(
            (Microsoft::Diagnostics::UtcDecoderHostApiWrapper *)v11->m128i_i64[0],
            0);
    v15 = v14;
    if ( v14 >= 0 )
    {
LABEL_12:
      v39[0].m128i_i64[0] = (__int64)L"|";
      v39[0].m128i_i64[1] = 1LL;
      v16 = (wchar_t *)((char *)Microsoft::Diagnostics::EventTranscriptManager::InsertEventRecordWorkItem::GetViewingMetadata(
                                  (__int64)a2,
                                  (Microsoft::Diagnostics::ViewingMetadata *)v43)
                      + 64);
      v17 = *((_QWORD *)v16 + 2);
      if ( *((_QWORD *)v16 + 3) >= 8uLL )
        v16 = *(wchar_t **)v16;
      v34 = v16;
      v35 = v17;
      Microsoft::Diagnostics::Utils::String::Split((__int64)v38, (char **)&v34, v39);
      Microsoft::Diagnostics::ViewingMetadata::~ViewingMetadata(v43);
      if ( *((_QWORD *)v38[0] + 2) )
      {
        if ( (v38[1] - v38[0]) >> 5 == 1 )
        {
          v20 = (__int64)std::wstring::wstring(v41, L"DecodePayload", v18, v19);
          v21 = v5 | 1;
        }
        else
        {
          v20 = std::wstring::wstring((__int64)v39, (__int64)(v38[0] + 32));
          v21 = v5 | 2;
        }
        std::wstring::wstring((__int64)v40, v20);
        if ( (v21 & 2) != 0 )
        {
          v21 &= ~2u;
          std::wstring::_Tidy_deallocate((char **)v39);
        }
        if ( (v21 & 1) != 0 )
          std::wstring::_Tidy_deallocate(v41);
        v22 = (Microsoft::Diagnostics::UtcDecoderHostApiWrapper *)v11->m128i_i64[0];
        v36 = 0LL;
        v23 = *((_QWORD *)a2 + 60);
        if ( *((_QWORD *)a2 + 61) >= 0x10uLL )
          v6 = *(wchar_t **)v6;
        v34 = v6;
        v35 = v23;
        v24 = (const char *)std::string::string(v42, (void **)&v34);
        v25 = v24;
        if ( *((_QWORD *)v24 + 3) >= 0x10uLL )
          v25 = *(const char **)v24;
        v26 = (const wchar_t *)v40;
        if ( v40[3] >= (wchar_t *)8 )
          v26 = v40[0];
        v27 = (const wchar_t *)v38[0];
        if ( *((_QWORD *)v38[0] + 3) >= 8uLL )
          v27 = *(const wchar_t **)v38[0];
        v28 = Microsoft::Diagnostics::UtcDecoderHostApiWrapper::Decode(v22, v27, v26, v25, &v36);
        std::string::_Tidy_deallocate(v42);
        if ( v28 >= 0 )
        {
          if ( v36 )
          {
            v34 = v36;
            v31 = -1LL;
            do
              ++v31;
            while ( v36[v31] );
            v35 = v31;
            updated = Microsoft::Diagnostics::EventTranscriptManager::InsertEventRecordWorkItem::UpdateEncodedPayload(
                        a2,
                        &v34);
            if ( updated < 0 )
              wil::details::in1diag3::_Log_Hr(
                retaddr,
                (void *)0x697,
                (__int64)"onecore\\base\\telemetry\\utc\\service\\analysis\\eventtranscriptmanager.cpp",
                (const char *)(unsigned int)updated);
            wil::details::lambda_call__lambda_f66c527e63562d6e83ad4519f2b0bfb1___::release((__int64)v37);
            if ( v36 )
              operator delete[](v36, v33);
            std::wstring::_Tidy_deallocate((char **)v40);
            std::vector<std::wstring>::_Tidy(v38);
            wil::details::lambda_call__lambda_7b347a70e2237392e67bc9ea3f25daf0___::_lambda_call__lambda_7b347a70e2237392e67bc9ea3f25daf0___((__int64)v37);
            std::_Mutex_base::unlock(v9);
            return 0LL;
          }
          else
          {
            wil::details::in1diag3::Return_Hr(
              retaddr,
              (void *)0x695,
              (__int64)"onecore\\base\\telemetry\\utc\\service\\analysis\\eventtranscriptmanager.cpp",
              (const char *)0x8000FFFFLL);
            if ( v36 )
              operator delete[](v36, v30);
            std::wstring::_Tidy_deallocate((char **)v40);
            std::vector<std::wstring>::_Tidy(v38);
            wil::details::lambda_call__lambda_7b347a70e2237392e67bc9ea3f25daf0___::_lambda_call__lambda_7b347a70e2237392e67bc9ea3f25daf0___((__int64)v37);
            std::_Mutex_base::unlock(v9);
            return 2147549183LL;
          }
        }
        else
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x694,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\analysis\\eventtranscriptmanager.cpp",
            (const char *)(unsigned int)v28);
          if ( v36 )
            operator delete[](v36, v29);
          std::wstring::_Tidy_deallocate((char **)v40);
          std::vector<std::wstring>::_Tidy(v38);
          wil::details::lambda_call__lambda_7b347a70e2237392e67bc9ea3f25daf0___::_lambda_call__lambda_7b347a70e2237392e67bc9ea3f25daf0___((__int64)v37);
          std::_Mutex_base::unlock(v9);
          return (unsigned int)v28;
        }
      }
      else
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x690,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\analysis\\eventtranscriptmanager.cpp",
          (const char *)0x8000FFFFLL);
        std::vector<std::wstring>::_Tidy(v38);
        wil::details::lambda_call__lambda_7b347a70e2237392e67bc9ea3f25daf0___::_lambda_call__lambda_7b347a70e2237392e67bc9ea3f25daf0___((__int64)v37);
        std::_Mutex_base::unlock(v9);
        return 2147549183LL;
      }
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x68B,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\analysis\\eventtranscriptmanager.cpp",
        (const char *)(unsigned int)v14);
      wil::details::lambda_call__lambda_7b347a70e2237392e67bc9ea3f25daf0___::_lambda_call__lambda_7b347a70e2237392e67bc9ea3f25daf0___((__int64)v37);
      std::_Mutex_base::unlock(v9);
      return v15;
    }
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x679,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\analysis\\eventtranscriptmanager.cpp",
      (const char *)0x80070057LL);
    return 2147942487LL;
  }
}
