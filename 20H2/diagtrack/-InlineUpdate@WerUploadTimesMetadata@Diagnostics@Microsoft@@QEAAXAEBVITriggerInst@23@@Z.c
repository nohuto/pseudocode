/*
 * XREFs of ?InlineUpdate@WerUploadTimesMetadata@Diagnostics@Microsoft@@QEAAXAEBVITriggerInst@23@@Z @ 0x18009AA30
 * Callers:
 *     ?SendTriggerWhereApplicable@ETWConsumer@Diagnostics@Microsoft@@AEAAXAEBV?$shared_ptr@VETWTriggerInst@Diagnostics@Microsoft@@@std@@_N11_K@Z @ 0x180033BE0 (-SendTriggerWhereApplicable@ETWConsumer@Diagnostics@Microsoft@@AEAAXAEBV-$shared_ptr@VETWTrigger.c)
 * Callees:
 *     _tlgKeywordOn @ 0x180001010 (_tlgKeywordOn.c)
 *     ??$Write@U?$_tlgWrapperByVal@$07@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@@Z @ 0x1800050D4 (--$Write@U-$_tlgWrapperByVal@$07@@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@.c)
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x18002B048 (-_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x18003C240 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     ?lock@_Mutex_base@std@@QEAAXXZ @ 0x18003D9B0 (-lock@_Mutex_base@std@@QEAAXXZ.c)
 *     ?unlock@_Mutex_base@std@@QEAAXXZ @ 0x18003E9F0 (-unlock@_Mutex_base@std@@QEAAXXZ.c)
 *     ??1?$unique_lock@Vtimed_mutex@std@@@std@@QEAA@XZ @ 0x180056634 (--1-$unique_lock@Vtimed_mutex@std@@@std@@QEAA@XZ.c)
 *     ?notify_one@condition_variable@std@@QEAAXXZ @ 0x180056674 (-notify_one@condition_variable@std@@QEAAXXZ.c)
 *     ?_Check_C_return@std@@YAHH@Z @ 0x180056710 (-_Check_C_return@std@@YAHH@Z.c)
 *     ?_Push_back_internal@?$deque@_KV?$allocator@_K@std@@@std@@AEAAXAEB_K@Z @ 0x18009A734 (-_Push_back_internal@-$deque@_KV-$allocator@_K@std@@@std@@AEAAXAEB_K@Z.c)
 *     ?PurgeUploadTicksQueue@WerUploadTimesMetadata@Diagnostics@Microsoft@@AEAAXXZ @ 0x18009AF84 (-PurgeUploadTicksQueue@WerUploadTimesMetadata@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ??$find@$$V@JsonBuilder@@QEBA?AVJsonConstIterator@@AEBV1@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@@Z @ 0x18009B790 (--$find@$$V@JsonBuilder@@QEBA-AVJsonConstIterator@@AEBV1@AEBV-$basic_string_view@_WU-$char_trait.c)
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@QEB_W_K@Z @ 0x1800BEC00 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@QEB_W_K@Z.c)
 *     ?ConvertTo@?$JsonImplementType@_J@@SA_NAEBVJsonValue@@AEA_J@Z @ 0x1800C9864 (-ConvertTo@-$JsonImplementType@_J@@SA_NAEBVJsonValue@@AEA_J@Z.c)
 *     ?ICompare@String@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0@Z @ 0x1800EB500 (-ICompare@String@Utils@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-$char_traits@_W@std@@@.c)
 *     __security_check_cookie @ 0x180154900 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=6
void __fastcall Microsoft::Diagnostics::WerUploadTimesMetadata::InlineUpdate(
        Microsoft::Diagnostics::WerUploadTimesMetadata *this,
        const struct Microsoft::Diagnostics::ITriggerInst *a2)
{
  char *v4; // rbx
  char v5; // di
  int v6; // eax
  char *v7; // rsi
  const char *v8; // r9
  __int64 v9; // r15
  const char *v10; // r9
  __int64 v11; // r14
  __int64 v12; // r8
  void *v13; // r14
  char v14; // al
  const char *v15; // r9
  void *v16; // r11
  int v17; // ecx
  ULONGLONG TickCount64; // rsi
  char **v19; // rcx
  int v20; // edi
  __int64 v21; // r8
  int v22; // eax
  char **v23; // rcx
  int v24; // edi
  __int64 v25; // r8
  char **v26; // rcx
  int v27; // edi
  __int64 v28; // r8
  char **v29; // rcx
  int v30; // edi
  __int64 v31; // r8
  char *v32; // rax
  char *v33; // rax
  __int64 v34; // r8
  __int64 v35; // r9
  char *v36[2]; // [rsp+30h] [rbp-79h] BYREF
  const wchar_t *v37; // [rsp+40h] [rbp-69h] BYREF
  __int64 v38; // [rsp+48h] [rbp-61h]
  __int64 v39[2]; // [rsp+50h] [rbp-59h] BYREF
  __int128 v40; // [rsp+60h] [rbp-49h] BYREF
  const wchar_t *v41; // [rsp+70h] [rbp-39h] BYREF
  __int64 v42; // [rsp+78h] [rbp-31h]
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
  v36[0] = (char *)this + 160;
  std::_Mutex_base::lock((Microsoft::Diagnostics::WerUploadTimesMetadata *)((char *)this + 160));
  v5 = 1;
  LOBYTE(v36[1]) = 1;
  while ( *((_DWORD *)v4 + 38) )
  {
    v6 = _Cnd_wait((_Cnd_t)(v4 + 80), (_Mtx_t)v4);
    std::_Check_C_return(v6);
  }
  *((_DWORD *)v4 + 38) = -1;
  std::_Mutex_base::unlock((std::_Mutex_base *)v4);
  v44 = 1;
  Microsoft::Diagnostics::WerUploadTimesMetadata::PurgeUploadTicksQueue(this);
  v7 = (char *)a2 + 8;
  v41 = L"data";
  v42 = 4LL;
  v37 = (const wchar_t *)((char *)a2 + 8);
  LODWORD(v38) = 0;
  JsonBuilder::find<>((char *)a2 + 8, v39, &v37, &v41);
  v37 = L"Protocol";
  v38 = 8LL;
  JsonBuilder::find<>((char *)a2 + 8, &v41, v39, &v37);
  v9 = (unsigned int)v42;
  if ( !(_DWORD)v42 )
  {
    wil::details::in1diag3::_FailFast_Unexpected(
      retaddr,
      (void *)0x32,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\metadata\\weruploadtimesmetadata.cpp",
      v8);
    __debugbreak();
  }
  v37 = L"Stage";
  v38 = 5LL;
  JsonBuilder::find<>((char *)a2 + 8, &v40, v39, &v37);
  v11 = DWORD2(v40);
  if ( !DWORD2(v40) )
  {
    wil::details::in1diag3::_FailFast_Unexpected(
      retaddr,
      (void *)0x35,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\metadata\\weruploadtimesmetadata.cpp",
      v10);
    __debugbreak();
  }
  v37 = L"TransportHr";
  v38 = 11LL;
  JsonBuilder::find<>(v7, v36, v39, &v37);
  if ( !LODWORD(v36[1]) )
  {
    wil::details::in1diag3::_FailFast_Unexpected(
      retaddr,
      (void *)0x38,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\metadata\\weruploadtimesmetadata.cpp",
      0LL);
    __debugbreak();
  }
  if ( *(_BYTE *)(*(_QWORD *)v41 + 4 * v9 + 7) != 0xF5 )
  {
    wil::details::in1diag3::_FailFast_Unexpected(
      retaddr,
      (void *)0x3E,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\metadata\\weruploadtimesmetadata.cpp",
      (const char *)LODWORD(v36[1]));
    __debugbreak();
  }
  v12 = *(_QWORD *)v40 + 4 * v11;
  if ( *(_BYTE *)(v12 + 7) == 0xF5 )
  {
    v13 = (void *)(v12 + 4 * ((2 * (*(_DWORD *)(v12 + 4) & 0xFFFFFFuLL) + 15) >> 2));
    v14 = 0;
  }
  else
  {
    v13 = 0LL;
    v14 = 1;
  }
  if ( v14 )
  {
    wil::details::in1diag3::_FailFast_Unexpected(
      retaddr,
      (void *)0x3F,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\metadata\\weruploadtimesmetadata.cpp",
      (const char *)LODWORD(v36[1]));
    __debugbreak();
  }
  if ( (unsigned __int8)JsonImplementType<__int64>::ConvertTo(*(_QWORD *)v36[0] + 4LL * LODWORD(v36[1]), v39)
    && (v17 = v39[0], (unsigned __int64)(v39[0] + 0x80000000LL) <= 0xFFFFFFFF) )
  {
    v5 = 0;
  }
  else
  {
    v17 = 0;
  }
  if ( v5 )
  {
    wil::details::in1diag3::_FailFast_Unexpected(
      retaddr,
      (void *)0x40,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\metadata\\weruploadtimesmetadata.cpp",
      v15);
    __debugbreak();
  }
  if ( v17 )
  {
    std::unique_lock<std::timed_mutex>::~unique_lock<std::timed_mutex>((__int64)&v43);
  }
  else
  {
    std::wstring::wstring(v48, v16);
    std::wstring::wstring(v45, v13);
    TickCount64 = GetTickCount64();
    v39[0] = TickCount64;
    v19 = v48;
    if ( v50 >= 8 )
      v19 = (char **)v48[0];
    v20 = v49;
    v21 = v49;
    if ( v49 > 6 )
      v21 = 6LL;
    v22 = _o__wcsnicmp(v19, L"Watson", v21);
    if ( !v22 )
      v22 = v20 - 6;
    if ( !v22 )
    {
      v23 = v45;
      if ( v47 >= 8 )
        v23 = (char **)v45[0];
      v24 = (int)v46;
      v25 = (__int64)v46;
      if ( (unsigned __int64)v46 > 0xA )
        v25 = 10LL;
      if ( !(unsigned int)_o__wcsnicmp(v23, L"cab-upload", v25) && v24 == 10 )
        goto LABEL_56;
      v26 = v45;
      if ( v47 >= 8 )
        v26 = (char **)v45[0];
      v27 = (int)v46;
      v28 = (__int64)v46;
      if ( (unsigned __int64)v46 > 0xF )
        v28 = 15LL;
      if ( !(unsigned int)_o__wcsnicmp(v26, L"uploadcompleted", v28) && v27 == 15 )
        goto LABEL_56;
    }
    v29 = v48;
    if ( v50 >= 8 )
      v29 = (char **)v48[0];
    v30 = v49;
    v31 = v49;
    if ( v49 > 3 )
      v31 = 3LL;
    if ( !(unsigned int)_o__wcsnicmp(v29, L"OCA", v31) && v30 == 3 )
    {
      v36[0] = (char *)aData;
      v36[1] = (char *)12;
      v40 = *(_OWORD *)v36;
      v32 = (char *)v45;
      if ( v47 >= 8 )
        v32 = v45[0];
      v36[0] = v32;
      v36[1] = v46;
      if ( !(unsigned int)Microsoft::Diagnostics::Utils::String::ICompare(v36, &v40) )
        goto LABEL_56;
      v36[0] = (char *)L"uploadcompleted";
      v36[1] = (char *)15;
      v40 = *(_OWORD *)v36;
      v33 = (char *)v45;
      if ( v47 >= 8 )
        v33 = v45[0];
      v36[0] = v33;
      v36[1] = v46;
      if ( !(unsigned int)Microsoft::Diagnostics::Utils::String::ICompare(v36, &v40) )
      {
LABEL_56:
        std::deque<unsigned __int64>::_Push_back_internal((_QWORD *)this + 40, v39);
        TickCount64 = v39[0];
      }
    }
    if ( *(_DWORD *)&CallbackContext > 5u && tlgKeywordOn((__int64)&CallbackContext, 1026LL) )
    {
      v39[0] = TickCount64;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>>(
        (__int64)&CallbackContext,
        byte_180329EC3,
        v34,
        v35,
        (__int64)v39);
    }
    std::wstring::_Tidy_deallocate(v45);
    std::wstring::_Tidy_deallocate(v48);
    std::_Mutex_base::lock((std::_Mutex_base *)v4);
    *((_DWORD *)v4 + 38) = 0;
    std::_Mutex_base::unlock((std::_Mutex_base *)v4);
    std::condition_variable::notify_one((std::condition_variable *)(v4 + 80));
  }
}
