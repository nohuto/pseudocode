/*
 * XREFs of ?InlineUpdate@WerUploadTimesMetadata@Diagnostics@Microsoft@@QEAAXAEBVITriggerInst@23@@Z @ 0x1800FDC00
 * Callers:
 *     ?AddEtwTriggerToBuffer@ETWConsumer@Diagnostics@Microsoft@@AEAAXAEBV?$shared_ptr@VETWTriggerInst@Diagnostics@Microsoft@@@std@@_N1_K@Z @ 0x1801A69F8 (-AddEtwTriggerToBuffer@ETWConsumer@Diagnostics@Microsoft@@AEAAXAEBV-$shared_ptr@VETWTriggerInst@.c)
 * Callees:
 *     __security_check_cookie @ 0x18000B530 (__security_check_cookie.c)
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x1800124E0 (-_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAXXZ @ 0x18003DE0C (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAXXZ.c)
 *     ?ICompare@String@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0@Z @ 0x1800430D0 (-ICompare@String@Utils@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-$char_traits@_W@std@@@.c)
 *     ?unlock@timed_mutex@std@@QEAAXXZ @ 0x180045BF4 (-unlock@timed_mutex@std@@QEAAXXZ.c)
 *     _TlgKeywordOn @ 0x180046A8C (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x180046AB4 (_TlgWrite.c)
 *     ??0?$unique_lock@Vtimed_mutex@std@@@std@@QEAA@AEAVtimed_mutex@1@@Z @ 0x18006AFEC (--0-$unique_lock@Vtimed_mutex@std@@@std@@QEAA@AEAVtimed_mutex@1@@Z.c)
 *     ?push_back@?$deque@_KV?$allocator@_K@std@@@std@@QEAAXAEB_K@Z @ 0x18006F1D4 (-push_back@-$deque@_KV-$allocator@_K@std@@@std@@QEAAXAEB_K@Z.c)
 *     ??$find@$$V@JsonBuilder@@QEBA?AVJsonConstIterator@@AEBV1@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@@Z @ 0x180072BD4 (--$find@$$V@JsonBuilder@@QEBA-AVJsonConstIterator@@AEBV1@AEBV-$basic_string_view@_WU-$char_trait.c)
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@QEB_W_K@Z @ 0x180072D48 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@QEB_W_K@Z.c)
 *     ?PurgeUploadTicksQueue@WerUploadTimesMetadata@Diagnostics@Microsoft@@AEAAXXZ @ 0x1800FE1B4 (-PurgeUploadTicksQueue@WerUploadTimesMetadata@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?ConvertTo@?$JsonImplementType@_J@@SA_NAEBVJsonValue@@AEA_J@Z @ 0x1801EF66C (-ConvertTo@-$JsonImplementType@_J@@SA_NAEBVJsonValue@@AEA_J@Z.c)
 *     ?GetUnchecked@?$JsonImplementType@V?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@@@SA?AV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@AEBVJsonValue@@@Z @ 0x1801EFA70 (-GetUnchecked@-$JsonImplementType@V-$basic_string_view@_WU-$char_traits@_W@utl@@@utl@@@@SA-AV-$b.c)
 */

// Hidden C++ exception states: #wind=4
void __fastcall Microsoft::Diagnostics::WerUploadTimesMetadata::InlineUpdate(
        Microsoft::Diagnostics::WerUploadTimesMetadata *this,
        const struct Microsoft::Diagnostics::ITriggerInst *a2)
{
  char *v4; // rbx
  const char *v5; // r9
  const char *v6; // r9
  __int64 v7; // rdi
  const char *v8; // r9
  __int64 v9; // rdx
  char v10; // r10
  char v11; // al
  __int64 v12; // rdx
  char v13; // r10
  char v14; // al
  const char *v15; // r9
  char v16; // r10
  int v17; // ecx
  EVENT_DATA_DESCRIPTOR *v18; // rax
  EVENT_DATA_DESCRIPTOR *v19; // rax
  EVENT_DATA_DESCRIPTOR *v20; // rax
  EVENT_DATA_DESCRIPTOR *v21; // rax
  EVENT_DATA_DESCRIPTOR *v22; // rax
  EVENT_DATA_DESCRIPTOR *v23; // rax
  const struct _TlgProvider_t *v24; // rcx
  const GUID *v25; // r8
  const GUID *v26; // r9
  EVENT_DATA_DESCRIPTOR *pData_8[2]; // [rsp+38h] [rbp-D0h] BYREF
  char *v28[2]; // [rsp+48h] [rbp-C0h] BYREF
  __int128 v29; // [rsp+58h] [rbp-B0h] BYREF
  __int128 v30; // [rsp+68h] [rbp-A0h] BYREF
  ULONGLONG TickCount64; // [rsp+78h] [rbp-90h] BYREF
  _QWORD v32[2]; // [rsp+80h] [rbp-88h] BYREF
  _Mtx_t v33; // [rsp+90h] [rbp-78h] BYREF
  char v34; // [rsp+98h] [rbp-70h]
  __int64 v35; // [rsp+A0h] [rbp-68h]
  _BYTE v36[16]; // [rsp+A8h] [rbp-60h] BYREF
  _QWORD v37[2]; // [rsp+B8h] [rbp-50h] BYREF
  EVENT_DATA_DESCRIPTOR *v38; // [rsp+C8h] [rbp-40h]
  unsigned __int64 v39; // [rsp+D0h] [rbp-38h]
  _QWORD v40[2]; // [rsp+D8h] [rbp-30h] BYREF
  EVENT_DATA_DESCRIPTOR *v41; // [rsp+E8h] [rbp-20h]
  unsigned __int64 v42; // [rsp+F0h] [rbp-18h]
  _BYTE pData[32]; // [rsp+F8h] [rbp-10h] BYREF
  ULONGLONG *p_TickCount64; // [rsp+118h] [rbp+10h]
  int v45; // [rsp+120h] [rbp+18h]
  int v46; // [rsp+124h] [rbp+1Ch]
  wil::details::in1diag3 *retaddr; // [rsp+150h] [rbp+48h]

  v35 = -2LL;
  std::unique_lock<std::timed_mutex>::unique_lock<std::timed_mutex>(
    (__int64)&v33,
    (Microsoft::Diagnostics::WerUploadTimesMetadata *)((char *)this + 160));
  Microsoft::Diagnostics::WerUploadTimesMetadata::PurgeUploadTicksQueue(this);
  v28[0] = (char *)L"data";
  v28[1] = (char *)4;
  v4 = (char *)a2 + 8;
  *(_QWORD *)&v30 = v4;
  DWORD2(v30) = 0;
  JsonBuilder::find<>((__int64)v4, (__int64)v32, (__int64)&v30, (__int64)v28);
  v28[0] = (char *)L"Protocol";
  v28[1] = (char *)8;
  JsonBuilder::find<>((__int64)v4, (__int64)&v30, (__int64)v32, (__int64)v28);
  if ( !DWORD2(v30) )
  {
    wil::details::in1diag3::_FailFast_Unexpected(
      retaddr,
      50LL,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\metadata\\weruploadtimesmetadata.cpp",
      v5);
    __debugbreak();
  }
  v28[0] = (char *)L"Stage";
  v28[1] = (char *)5;
  JsonBuilder::find<>((__int64)v4, (__int64)&v29, (__int64)v32, (__int64)v28);
  v7 = DWORD2(v29);
  if ( !DWORD2(v29) )
  {
    wil::details::in1diag3::_FailFast_Unexpected(
      retaddr,
      53LL,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\metadata\\weruploadtimesmetadata.cpp",
      v6);
    __debugbreak();
  }
  v28[0] = (char *)L"TransportHr";
  v28[1] = (char *)11;
  JsonBuilder::find<>((__int64)v4, (__int64)pData_8, (__int64)v32, (__int64)v28);
  v8 = (const char *)LODWORD(pData_8[1]);
  if ( !LODWORD(pData_8[1]) )
  {
    wil::details::in1diag3::_FailFast_Unexpected(
      retaddr,
      56LL,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\metadata\\weruploadtimesmetadata.cpp",
      0LL);
    __debugbreak();
  }
  v9 = *(_QWORD *)v30 + 4LL * DWORD2(v30);
  if ( *(_BYTE *)(v9 + 7) == 0xF5 )
  {
    v30 = *(_OWORD *)JsonImplementType<utl::basic_string_view<wchar_t,utl::char_traits<wchar_t>>>::GetUnchecked(v36, v9);
    v11 = v10;
  }
  else
  {
    *(_OWORD *)v28 = 0uLL;
    v30 = 0u;
    v11 = 0;
  }
  if ( !v11 )
  {
    wil::details::in1diag3::_FailFast_Unexpected(
      retaddr,
      62LL,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\metadata\\weruploadtimesmetadata.cpp",
      v8);
    __debugbreak();
  }
  v12 = *(_QWORD *)v29 + 4 * v7;
  if ( *(_BYTE *)(v12 + 7) == 0xF5 )
  {
    *(_OWORD *)v28 = *(_OWORD *)JsonImplementType<utl::basic_string_view<wchar_t,utl::char_traits<wchar_t>>>::GetUnchecked(
                                  &v29,
                                  v12);
    v14 = v13;
  }
  else
  {
    v29 = 0uLL;
    *(_OWORD *)v28 = 0u;
    v14 = 0;
  }
  if ( !v14 )
  {
    wil::details::in1diag3::_FailFast_Unexpected(
      retaddr,
      63LL,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\metadata\\weruploadtimesmetadata.cpp",
      v8);
    __debugbreak();
  }
  if ( !(unsigned __int8)JsonImplementType<__int64>::ConvertTo(*(_QWORD *)pData_8[0] + 4LL * (_QWORD)v8, v32)
    || (v17 = v32[0], (unsigned __int64)(v32[0] + 0x80000000LL) > 0xFFFFFFFF) )
  {
    v17 = 0;
    v16 = 0;
  }
  if ( !v16 )
  {
    wil::details::in1diag3::_FailFast_Unexpected(
      retaddr,
      64LL,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\metadata\\weruploadtimesmetadata.cpp",
      v15);
    __debugbreak();
  }
  if ( !v17 )
  {
    std::wstring::wstring((__int64)v40, (const void *)v30, *((unsigned __int64 *)&v30 + 1));
    std::wstring::wstring((__int64)v37, v28[0], (unsigned __int64)v28[1]);
    TickCount64 = GetTickCount64();
    pData_8[0] = (EVENT_DATA_DESCRIPTOR *)L"Watson";
    pData_8[1] = (EVENT_DATA_DESCRIPTOR *)6;
    v29 = *(_OWORD *)pData_8;
    v18 = (EVENT_DATA_DESCRIPTOR *)v40;
    if ( v42 >= 8 )
      v18 = (EVENT_DATA_DESCRIPTOR *)v40[0];
    pData_8[0] = v18;
    pData_8[1] = v41;
    if ( !(unsigned int)Microsoft::Diagnostics::Utils::String::ICompare(pData_8, &v29) )
    {
      pData_8[0] = (EVENT_DATA_DESCRIPTOR *)L"cab-upload";
      pData_8[1] = (EVENT_DATA_DESCRIPTOR *)10;
      v29 = *(_OWORD *)pData_8;
      v19 = (EVENT_DATA_DESCRIPTOR *)v37;
      if ( v39 >= 8 )
        v19 = (EVENT_DATA_DESCRIPTOR *)v37[0];
      pData_8[0] = v19;
      pData_8[1] = v38;
      if ( !(unsigned int)Microsoft::Diagnostics::Utils::String::ICompare(pData_8, &v29) )
        goto LABEL_41;
      pData_8[0] = (EVENT_DATA_DESCRIPTOR *)L"uploadcompleted";
      pData_8[1] = (EVENT_DATA_DESCRIPTOR *)15;
      v29 = *(_OWORD *)pData_8;
      v20 = (EVENT_DATA_DESCRIPTOR *)v37;
      if ( v39 >= 8 )
        v20 = (EVENT_DATA_DESCRIPTOR *)v37[0];
      pData_8[0] = v20;
      pData_8[1] = v38;
      if ( !(unsigned int)Microsoft::Diagnostics::Utils::String::ICompare(pData_8, &v29) )
        goto LABEL_41;
    }
    pData_8[0] = (EVENT_DATA_DESCRIPTOR *)L"OCA";
    pData_8[1] = (EVENT_DATA_DESCRIPTOR *)3;
    v29 = *(_OWORD *)pData_8;
    v21 = (EVENT_DATA_DESCRIPTOR *)v40;
    if ( v42 >= 8 )
      v21 = (EVENT_DATA_DESCRIPTOR *)v40[0];
    pData_8[0] = v21;
    pData_8[1] = v41;
    if ( !(unsigned int)Microsoft::Diagnostics::Utils::String::ICompare(pData_8, &v29) )
    {
      pData_8[0] = (EVENT_DATA_DESCRIPTOR *)aData;
      pData_8[1] = (EVENT_DATA_DESCRIPTOR *)12;
      v29 = *(_OWORD *)pData_8;
      v22 = (EVENT_DATA_DESCRIPTOR *)v37;
      if ( v39 >= 8 )
        v22 = (EVENT_DATA_DESCRIPTOR *)v37[0];
      pData_8[0] = v22;
      pData_8[1] = v38;
      if ( !(unsigned int)Microsoft::Diagnostics::Utils::String::ICompare(pData_8, &v29) )
        goto LABEL_41;
      pData_8[0] = (EVENT_DATA_DESCRIPTOR *)L"uploadcompleted";
      pData_8[1] = (EVENT_DATA_DESCRIPTOR *)15;
      v29 = *(_OWORD *)pData_8;
      v23 = (EVENT_DATA_DESCRIPTOR *)v37;
      if ( v39 >= 8 )
        v23 = (EVENT_DATA_DESCRIPTOR *)v37[0];
      pData_8[0] = v23;
      pData_8[1] = v38;
      if ( !(unsigned int)Microsoft::Diagnostics::Utils::String::ICompare(pData_8, &v29) )
LABEL_41:
        std::deque<unsigned __int64>::push_back((_QWORD *)this + 40, (__int64 *)&TickCount64);
    }
    if ( hProvider > 5u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x402uLL) )
    {
      p_TickCount64 = &TickCount64;
      v45 = 8;
      v46 = 0;
      TlgWrite(v24, &unk_1802B1564, v25, v26, 3u, (EVENT_DATA_DESCRIPTOR *)pData);
    }
    std::wstring::_Tidy_deallocate((__int64)v37);
    std::wstring::_Tidy_deallocate((__int64)v40);
  }
  if ( v34 )
    std::timed_mutex::unlock((char *)v33);
}
