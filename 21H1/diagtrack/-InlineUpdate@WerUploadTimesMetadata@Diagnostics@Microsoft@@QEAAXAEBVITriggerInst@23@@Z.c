/*
 * XREFs of ?InlineUpdate@WerUploadTimesMetadata@Diagnostics@Microsoft@@QEAAXAEBVITriggerInst@23@@Z @ 0x1800DA948
 * Callers:
 *     ?SendTriggerWhereApplicable@ETWConsumer@Diagnostics@Microsoft@@AEAAXAEBV?$shared_ptr@VETWTriggerInst@Diagnostics@Microsoft@@@std@@_N11_K@Z @ 0x18005D4D0 (-SendTriggerWhereApplicable@ETWConsumer@Diagnostics@Microsoft@@AEAAXAEBV-$shared_ptr@VETWTrigger.c)
 * Callees:
 *     _tlgKeywordOn @ 0x180001010 (_tlgKeywordOn.c)
 *     ??$Write@U?$_tlgWrapperByVal@$07@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@@Z @ 0x1800059FC (--$Write@U-$_tlgWrapperByVal@$07@@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@.c)
 *     ?lock@_Mutex_base@std@@QEAAXXZ @ 0x180017B40 (-lock@_Mutex_base@std@@QEAAXXZ.c)
 *     ?unlock@_Mutex_base@std@@QEAAXXZ @ 0x180018B80 (-unlock@_Mutex_base@std@@QEAAXXZ.c)
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x18001E648 (-_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@QEB_W_K@Z @ 0x1800528A0 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@QEB_W_K@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x180079740 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     ?ConvertTo@?$JsonImplementType@_J@@SA_NAEBVJsonValue@@AEA_J@Z @ 0x1800A6808 (-ConvertTo@-$JsonImplementType@_J@@SA_NAEBVJsonValue@@AEA_J@Z.c)
 *     ??1?$unique_lock@Vtimed_mutex@std@@@std@@QEAA@XZ @ 0x1800BD440 (--1-$unique_lock@Vtimed_mutex@std@@@std@@QEAA@XZ.c)
 *     ?notify_one@condition_variable@std@@QEAAXXZ @ 0x1800BD480 (-notify_one@condition_variable@std@@QEAAXXZ.c)
 *     ?_Check_C_return@std@@YAHH@Z @ 0x1800BD520 (-_Check_C_return@std@@YAHH@Z.c)
 *     ??$find@$$V@JsonBuilder@@QEBA?AVJsonConstIterator@@AEBV1@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@@Z @ 0x1800D9BB0 (--$find@$$V@JsonBuilder@@QEBA-AVJsonConstIterator@@AEBV1@AEBV-$basic_string_view@_WU-$char_trait.c)
 *     ?PurgeUploadTicksQueue@WerUploadTimesMetadata@Diagnostics@Microsoft@@AEAAXXZ @ 0x1800DAE9C (-PurgeUploadTicksQueue@WerUploadTimesMetadata@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?ICompare@String@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0@Z @ 0x1800EF940 (-ICompare@String@Utils@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-$char_traits@_W@std@@@.c)
 *     ?_Push_back_internal@?$deque@_KV?$allocator@_K@std@@@std@@AEAAXAEB_K@Z @ 0x18014AD30 (-_Push_back_internal@-$deque@_KV-$allocator@_K@std@@@std@@AEAAXAEB_K@Z.c)
 *     __security_check_cookie @ 0x180163610 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=6
void __fastcall Microsoft::Diagnostics::WerUploadTimesMetadata::InlineUpdate(
        Microsoft::Diagnostics::WerUploadTimesMetadata *this,
        const struct Microsoft::Diagnostics::ITriggerInst *a2)
{
  char *v4; // rbx
  char v5; // di
  int v6; // eax
  __int64 *v7; // rsi
  const char *v8; // r9
  __int64 v9; // r15
  const char *v10; // r9
  __int64 v11; // r14
  __int64 v12; // r8
  void *v13; // r14
  unsigned __int64 v14; // rsi
  char v15; // al
  const char *v16; // r9
  unsigned __int64 v17; // r10
  void *v18; // r11
  int v19; // ecx
  ULONGLONG TickCount64; // rsi
  char **v21; // rcx
  int v22; // edi
  __int64 v23; // r8
  int v24; // eax
  char **v25; // rcx
  int v26; // edi
  __int64 v27; // r8
  char **v28; // rcx
  int v29; // edi
  __int64 v30; // r8
  char **v31; // rcx
  int v32; // edi
  __int64 v33; // r8
  char *v34; // rax
  char *v35; // rax
  __int64 v36; // r8
  __int64 v37; // r9
  char *v38[2]; // [rsp+30h] [rbp-79h] BYREF
  __m128i v39; // [rsp+40h] [rbp-69h] BYREF
  __int64 v40[2]; // [rsp+50h] [rbp-59h] BYREF
  __int128 v41; // [rsp+60h] [rbp-49h] BYREF
  __m128i v42; // [rsp+70h] [rbp-39h] BYREF
  char *v43; // [rsp+80h] [rbp-29h] BYREF
  char v44; // [rsp+88h] [rbp-21h]
  char *v45[2]; // [rsp+90h] [rbp-19h] BYREF
  char *v46; // [rsp+A0h] [rbp-9h]
  unsigned __int64 v47; // [rsp+A8h] [rbp-1h]
  char *v48[2]; // [rsp+B0h] [rbp+7h] BYREF
  unsigned __int64 v49; // [rsp+C0h] [rbp+17h]
  unsigned __int64 v50; // [rsp+C8h] [rbp+1Fh]
  wil::details::in1diag3 *retaddr; // [rsp+108h] [rbp+5Fh]

  v4 = (char *)this + 160;
  v43 = (char *)this + 160;
  v38[0] = (char *)this + 160;
  std::_Mutex_base::lock((Microsoft::Diagnostics::WerUploadTimesMetadata *)((char *)this + 160));
  v5 = 1;
  LOBYTE(v38[1]) = 1;
  while ( *((_DWORD *)v4 + 38) )
  {
    v6 = _Cnd_wait((_Cnd_t)(v4 + 80), (_Mtx_t)v4);
    std::_Check_C_return(v6);
  }
  *((_DWORD *)v4 + 38) = -1;
  std::_Mutex_base::unlock((std::_Mutex_base *)v4);
  v44 = 1;
  Microsoft::Diagnostics::WerUploadTimesMetadata::PurgeUploadTicksQueue(this);
  v7 = (__int64 *)((char *)a2 + 8);
  v42.m128i_i64[0] = (__int64)L"data";
  v42.m128i_i64[1] = 4LL;
  v39.m128i_i64[0] = (__int64)a2 + 8;
  v39.m128i_i32[2] = 0;
  JsonBuilder::find<>((__int64 *)a2 + 1, (__int64)v40, (__int64)&v39, &v42);
  v39.m128i_i64[0] = (__int64)L"Protocol";
  v39.m128i_i64[1] = 8LL;
  JsonBuilder::find<>((__int64 *)a2 + 1, (__int64)&v42, (__int64)v40, &v39);
  v9 = v42.m128i_u32[2];
  if ( !v42.m128i_i32[2] )
  {
    wil::details::in1diag3::_FailFast_Unexpected(
      retaddr,
      (void *)0x32,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\metadata\\weruploadtimesmetadata.cpp",
      v8);
    __debugbreak();
  }
  v39.m128i_i64[0] = (__int64)L"Stage";
  v39.m128i_i64[1] = 5LL;
  JsonBuilder::find<>((__int64 *)a2 + 1, (__int64)&v41, (__int64)v40, &v39);
  v11 = DWORD2(v41);
  if ( !DWORD2(v41) )
  {
    wil::details::in1diag3::_FailFast_Unexpected(
      retaddr,
      (void *)0x35,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\metadata\\weruploadtimesmetadata.cpp",
      v10);
    __debugbreak();
  }
  v39.m128i_i64[0] = (__int64)L"TransportHr";
  v39.m128i_i64[1] = 11LL;
  JsonBuilder::find<>(v7, (__int64)v38, (__int64)v40, &v39);
  if ( !LODWORD(v38[1]) )
  {
    wil::details::in1diag3::_FailFast_Unexpected(
      retaddr,
      (void *)0x38,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\metadata\\weruploadtimesmetadata.cpp",
      0LL);
    __debugbreak();
  }
  if ( *(_BYTE *)(*(_QWORD *)v42.m128i_i64[0] + 4 * v9 + 7) != 0xF5 )
  {
    wil::details::in1diag3::_FailFast_Unexpected(
      retaddr,
      (void *)0x3E,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\metadata\\weruploadtimesmetadata.cpp",
      (const char *)LODWORD(v38[1]));
    __debugbreak();
  }
  v12 = *(_QWORD *)v41 + 4 * v11;
  if ( *(_BYTE *)(v12 + 7) == 0xF5 )
  {
    v13 = (void *)(v12 + 4 * ((2 * (*(_DWORD *)(v12 + 4) & 0xFFFFFFuLL) + 15) >> 2));
    v14 = (unsigned __int64)*(unsigned int *)(v12 + 8) >> 1;
    v15 = 0;
  }
  else
  {
    v13 = 0LL;
    v14 = 0LL;
    v15 = 1;
  }
  if ( v15 )
  {
    wil::details::in1diag3::_FailFast_Unexpected(
      retaddr,
      (void *)0x3F,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\metadata\\weruploadtimesmetadata.cpp",
      (const char *)LODWORD(v38[1]));
    __debugbreak();
  }
  if ( JsonImplementType<__int64>::ConvertTo(*(_QWORD *)v38[0] + 4LL * LODWORD(v38[1]), v40)
    && (v19 = v40[0], (unsigned __int64)(v40[0] + 0x80000000LL) <= 0xFFFFFFFF) )
  {
    v5 = 0;
  }
  else
  {
    v19 = 0;
  }
  if ( v5 )
  {
    wil::details::in1diag3::_FailFast_Unexpected(
      retaddr,
      (void *)0x40,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\metadata\\weruploadtimesmetadata.cpp",
      v16);
    __debugbreak();
  }
  if ( v19 )
  {
    std::unique_lock<std::timed_mutex>::~unique_lock<std::timed_mutex>((__int64)&v43);
  }
  else
  {
    std::wstring::wstring(v48, v18, v17);
    std::wstring::wstring(v45, v13, v14);
    TickCount64 = GetTickCount64();
    v40[0] = TickCount64;
    v21 = v48;
    if ( v50 >= 8 )
      v21 = (char **)v48[0];
    v22 = v49;
    v23 = v49;
    if ( v49 > 6 )
      v23 = 6LL;
    v24 = _o__wcsnicmp(v21, L"Watson", v23);
    if ( !v24 )
      v24 = v22 - 6;
    if ( !v24 )
    {
      v25 = v45;
      if ( v47 >= 8 )
        v25 = (char **)v45[0];
      v26 = (int)v46;
      v27 = (__int64)v46;
      if ( (unsigned __int64)v46 > 0xA )
        v27 = 10LL;
      if ( !(unsigned int)_o__wcsnicmp(v25, L"cab-upload", v27) && v26 == 10 )
        goto LABEL_56;
      v28 = v45;
      if ( v47 >= 8 )
        v28 = (char **)v45[0];
      v29 = (int)v46;
      v30 = (__int64)v46;
      if ( (unsigned __int64)v46 > 0xF )
        v30 = 15LL;
      if ( !(unsigned int)_o__wcsnicmp(v28, L"uploadcompleted", v30) && v29 == 15 )
        goto LABEL_56;
    }
    v31 = v48;
    if ( v50 >= 8 )
      v31 = (char **)v48[0];
    v32 = v49;
    v33 = v49;
    if ( v49 > 3 )
      v33 = 3LL;
    if ( !(unsigned int)_o__wcsnicmp(v31, L"OCA", v33) && v32 == 3 )
    {
      v38[0] = (char *)aData;
      v38[1] = (char *)12;
      v41 = *(_OWORD *)v38;
      v34 = (char *)v45;
      if ( v47 >= 8 )
        v34 = v45[0];
      v38[0] = v34;
      v38[1] = v46;
      if ( !(unsigned int)Microsoft::Diagnostics::Utils::String::ICompare(v38, &v41) )
        goto LABEL_56;
      v38[0] = (char *)L"uploadcompleted";
      v38[1] = (char *)15;
      v41 = *(_OWORD *)v38;
      v35 = (char *)v45;
      if ( v47 >= 8 )
        v35 = v45[0];
      v38[0] = v35;
      v38[1] = v46;
      if ( !(unsigned int)Microsoft::Diagnostics::Utils::String::ICompare(v38, &v41) )
      {
LABEL_56:
        std::deque<unsigned __int64>::_Push_back_internal((char *)this + 320, v40);
        TickCount64 = v40[0];
      }
    }
    if ( *(_DWORD *)&CallbackContext > 5u && tlgKeywordOn((__int64)&CallbackContext, 1026LL) )
    {
      v40[0] = TickCount64;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>>(
        (__int64)&CallbackContext,
        byte_180325EF6,
        v36,
        v37,
        (__int64)v40);
    }
    std::wstring::_Tidy_deallocate((__int64)v45);
    std::wstring::_Tidy_deallocate((__int64)v48);
    std::_Mutex_base::lock((std::_Mutex_base *)v4);
    *((_DWORD *)v4 + 38) = 0;
    std::_Mutex_base::unlock((std::_Mutex_base *)v4);
    std::condition_variable::notify_one((std::condition_variable *)(v4 + 80));
  }
}
