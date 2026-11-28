/*
 * XREFs of ?InlineUpdate@WerUploadTimesMetadata@Diagnostics@Microsoft@@QEAAXAEBVITriggerInst@23@@Z @ 0x1800FF4A0
 * Callers:
 *     ?AddEtwTriggerToBuffer@ETWConsumer@Diagnostics@Microsoft@@AEAAXAEBV?$shared_ptr@VETWTriggerInst@Diagnostics@Microsoft@@@std@@_N11_K@Z @ 0x1801B4A00 (-AddEtwTriggerToBuffer@ETWConsumer@Diagnostics@Microsoft@@AEAAXAEBV-$shared_ptr@VETWTriggerInst@.c)
 * Callees:
 *     __security_check_cookie @ 0x18000B650 (__security_check_cookie.c)
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x18003BA10 (-_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAXXZ @ 0x18003F4EC (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAXXZ.c)
 *     ?unlock@timed_mutex@std@@QEAAXXZ @ 0x180046218 (-unlock@timed_mutex@std@@QEAAXXZ.c)
 *     _TlgKeywordOn @ 0x180046C5C (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x180046C84 (_TlgWrite.c)
 *     ?ICompare@String@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0@Z @ 0x180047E98 (-ICompare@String@Utils@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-$char_traits@_W@std@@@.c)
 *     ??0?$unique_lock@Vtimed_mutex@std@@@std@@QEAA@AEAVtimed_mutex@1@@Z @ 0x1800528CC (--0-$unique_lock@Vtimed_mutex@std@@@std@@QEAA@AEAVtimed_mutex@1@@Z.c)
 *     ?push_back@?$deque@_KV?$allocator@_K@std@@@std@@QEAAXAEB_K@Z @ 0x18005749C (-push_back@-$deque@_KV-$allocator@_K@std@@@std@@QEAAXAEB_K@Z.c)
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@QEB_W_K@Z @ 0x1800684FC (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@QEB_W_K@Z.c)
 *     ??$find@$$V@JsonBuilder@@QEBA?AVJsonConstIterator@@AEBV1@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@@Z @ 0x18009F230 (--$find@$$V@JsonBuilder@@QEBA-AVJsonConstIterator@@AEBV1@AEBV-$basic_string_view@_WU-$char_trait.c)
 *     ?PurgeUploadTicksQueue@WerUploadTimesMetadata@Diagnostics@Microsoft@@AEAAXXZ @ 0x1800FFA58 (-PurgeUploadTicksQueue@WerUploadTimesMetadata@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?ConvertTo@?$JsonImplementType@_J@@SA_NAEBVJsonValue@@AEA_J@Z @ 0x1801F7494 (-ConvertTo@-$JsonImplementType@_J@@SA_NAEBVJsonValue@@AEA_J@Z.c)
 *     ?GetUnchecked@?$JsonImplementType@V?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@@@SA?AV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@AEBVJsonValue@@@Z @ 0x1801F78B0 (-GetUnchecked@-$JsonImplementType@V-$basic_string_view@_WU-$char_traits@_W@utl@@@utl@@@@SA-AV-$b.c)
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
  char v13; // al
  const char *v14; // r9
  char v15; // r10
  int v16; // ecx
  EVENT_DATA_DESCRIPTOR *v17; // rax
  EVENT_DATA_DESCRIPTOR *v18; // rax
  EVENT_DATA_DESCRIPTOR *v19; // rax
  EVENT_DATA_DESCRIPTOR *v20; // rax
  EVENT_DATA_DESCRIPTOR *v21; // rax
  EVENT_DATA_DESCRIPTOR *v22; // rax
  const struct _TlgProvider_t *v23; // rcx
  const GUID *v24; // r8
  const GUID *v25; // r9
  EVENT_DATA_DESCRIPTOR *pData_8[2]; // [rsp+38h] [rbp-D0h] BYREF
  char *v27[2]; // [rsp+48h] [rbp-C0h] BYREF
  __int128 v28; // [rsp+58h] [rbp-B0h] BYREF
  __int128 v29; // [rsp+68h] [rbp-A0h] BYREF
  ULONGLONG TickCount64; // [rsp+78h] [rbp-90h] BYREF
  _QWORD v31[2]; // [rsp+80h] [rbp-88h] BYREF
  _Mtx_t v32; // [rsp+90h] [rbp-78h] BYREF
  char v33; // [rsp+98h] [rbp-70h]
  __int64 v34; // [rsp+A0h] [rbp-68h]
  _BYTE v35[16]; // [rsp+A8h] [rbp-60h] BYREF
  _QWORD v36[2]; // [rsp+B8h] [rbp-50h] BYREF
  EVENT_DATA_DESCRIPTOR *v37; // [rsp+C8h] [rbp-40h]
  unsigned __int64 v38; // [rsp+D0h] [rbp-38h]
  _QWORD v39[2]; // [rsp+D8h] [rbp-30h] BYREF
  EVENT_DATA_DESCRIPTOR *v40; // [rsp+E8h] [rbp-20h]
  unsigned __int64 v41; // [rsp+F0h] [rbp-18h]
  _BYTE pData[32]; // [rsp+F8h] [rbp-10h] BYREF
  ULONGLONG *p_TickCount64; // [rsp+118h] [rbp+10h]
  int v44; // [rsp+120h] [rbp+18h]
  int v45; // [rsp+124h] [rbp+1Ch]
  wil::details::in1diag3 *retaddr; // [rsp+150h] [rbp+48h]

  v34 = -2LL;
  std::unique_lock<std::timed_mutex>::unique_lock<std::timed_mutex>((__int64)&v32, (__int64)this + 160);
  Microsoft::Diagnostics::WerUploadTimesMetadata::PurgeUploadTicksQueue(this);
  v4 = (char *)a2 + 8;
  v27[0] = (char *)L"data";
  v27[1] = (char *)4;
  *(_QWORD *)&v29 = v4;
  DWORD2(v29) = 0;
  JsonBuilder::find<>((__int64)v4, (__int64)v31, (__int64)&v29, (__int64)v27);
  v27[0] = (char *)L"Protocol";
  v27[1] = (char *)8;
  JsonBuilder::find<>((__int64)v4, (__int64)&v29, (__int64)v31, (__int64)v27);
  if ( !DWORD2(v29) )
  {
    wil::details::in1diag3::_FailFast_Unexpected(
      retaddr,
      50LL,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\metadata\\weruploadtimesmetadata.cpp",
      v5);
    __debugbreak();
  }
  v27[0] = (char *)L"Stage";
  v27[1] = (char *)5;
  JsonBuilder::find<>((__int64)v4, (__int64)&v28, (__int64)v31, (__int64)v27);
  v7 = DWORD2(v28);
  if ( !DWORD2(v28) )
  {
    wil::details::in1diag3::_FailFast_Unexpected(
      retaddr,
      53LL,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\metadata\\weruploadtimesmetadata.cpp",
      v6);
    __debugbreak();
  }
  v27[0] = (char *)L"TransportHr";
  v27[1] = (char *)11;
  JsonBuilder::find<>((__int64)v4, (__int64)pData_8, (__int64)v31, (__int64)v27);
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
  v9 = *(_QWORD *)v29 + 4LL * DWORD2(v29);
  v10 = 1;
  if ( *(_BYTE *)(v9 + 7) == 0xF5 )
  {
    v29 = *(_OWORD *)JsonImplementType<utl::basic_string_view<wchar_t,utl::char_traits<wchar_t>>>::GetUnchecked(v35, v9);
    v11 = 0;
  }
  else
  {
    *(_OWORD *)v27 = 0uLL;
    v29 = 0u;
    v11 = 1;
  }
  if ( v11 )
  {
    wil::details::in1diag3::_FailFast_Unexpected(
      retaddr,
      62LL,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\metadata\\weruploadtimesmetadata.cpp",
      v8);
    __debugbreak();
  }
  v12 = *(_QWORD *)v28 + 4 * v7;
  if ( *(_BYTE *)(v12 + 7) == 0xF5 )
  {
    *(_OWORD *)v27 = *(_OWORD *)JsonImplementType<utl::basic_string_view<wchar_t,utl::char_traits<wchar_t>>>::GetUnchecked(
                                  &v28,
                                  v12);
    v13 = 0;
  }
  else
  {
    v28 = 0uLL;
    *(_OWORD *)v27 = 0u;
    v13 = v10;
  }
  if ( v13 )
  {
    wil::details::in1diag3::_FailFast_Unexpected(
      retaddr,
      63LL,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\metadata\\weruploadtimesmetadata.cpp",
      v8);
    __debugbreak();
  }
  if ( (unsigned __int8)JsonImplementType<__int64>::ConvertTo(*(_QWORD *)pData_8[0] + 4LL * (_QWORD)v8, v31)
    && (v16 = v31[0], (unsigned __int64)(v31[0] + 0x80000000LL) <= 0xFFFFFFFF) )
  {
    v15 = 0;
  }
  else
  {
    v16 = 0;
  }
  if ( v15 )
  {
    wil::details::in1diag3::_FailFast_Unexpected(
      retaddr,
      64LL,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\metadata\\weruploadtimesmetadata.cpp",
      v14);
    __debugbreak();
  }
  if ( !v16 )
  {
    std::wstring::wstring((__int64)v39, (const void *)v29, *((unsigned __int64 *)&v29 + 1));
    std::wstring::wstring((__int64)v36, v27[0], (unsigned __int64)v27[1]);
    TickCount64 = GetTickCount64();
    pData_8[0] = (EVENT_DATA_DESCRIPTOR *)L"Watson";
    pData_8[1] = (EVENT_DATA_DESCRIPTOR *)6;
    v28 = *(_OWORD *)pData_8;
    v17 = (EVENT_DATA_DESCRIPTOR *)v39;
    if ( v41 >= 8 )
      v17 = (EVENT_DATA_DESCRIPTOR *)v39[0];
    pData_8[0] = v17;
    pData_8[1] = v40;
    if ( !Microsoft::Diagnostics::Utils::String::ICompare((__int64)pData_8, (__int64)&v28) )
    {
      pData_8[0] = (EVENT_DATA_DESCRIPTOR *)L"cab-upload";
      pData_8[1] = (EVENT_DATA_DESCRIPTOR *)10;
      v28 = *(_OWORD *)pData_8;
      v18 = (EVENT_DATA_DESCRIPTOR *)v36;
      if ( v38 >= 8 )
        v18 = (EVENT_DATA_DESCRIPTOR *)v36[0];
      pData_8[0] = v18;
      pData_8[1] = v37;
      if ( !Microsoft::Diagnostics::Utils::String::ICompare((__int64)pData_8, (__int64)&v28) )
        goto LABEL_42;
      pData_8[0] = (EVENT_DATA_DESCRIPTOR *)L"uploadcompleted";
      pData_8[1] = (EVENT_DATA_DESCRIPTOR *)15;
      v28 = *(_OWORD *)pData_8;
      v19 = (EVENT_DATA_DESCRIPTOR *)v36;
      if ( v38 >= 8 )
        v19 = (EVENT_DATA_DESCRIPTOR *)v36[0];
      pData_8[0] = v19;
      pData_8[1] = v37;
      if ( !Microsoft::Diagnostics::Utils::String::ICompare((__int64)pData_8, (__int64)&v28) )
        goto LABEL_42;
    }
    pData_8[0] = (EVENT_DATA_DESCRIPTOR *)L"OCA";
    pData_8[1] = (EVENT_DATA_DESCRIPTOR *)3;
    v28 = *(_OWORD *)pData_8;
    v20 = (EVENT_DATA_DESCRIPTOR *)v39;
    if ( v41 >= 8 )
      v20 = (EVENT_DATA_DESCRIPTOR *)v39[0];
    pData_8[0] = v20;
    pData_8[1] = v40;
    if ( !Microsoft::Diagnostics::Utils::String::ICompare((__int64)pData_8, (__int64)&v28) )
    {
      pData_8[0] = (EVENT_DATA_DESCRIPTOR *)aData;
      pData_8[1] = (EVENT_DATA_DESCRIPTOR *)12;
      v28 = *(_OWORD *)pData_8;
      v21 = (EVENT_DATA_DESCRIPTOR *)v36;
      if ( v38 >= 8 )
        v21 = (EVENT_DATA_DESCRIPTOR *)v36[0];
      pData_8[0] = v21;
      pData_8[1] = v37;
      if ( !Microsoft::Diagnostics::Utils::String::ICompare((__int64)pData_8, (__int64)&v28) )
        goto LABEL_42;
      pData_8[0] = (EVENT_DATA_DESCRIPTOR *)L"uploadcompleted";
      pData_8[1] = (EVENT_DATA_DESCRIPTOR *)15;
      v28 = *(_OWORD *)pData_8;
      v22 = (EVENT_DATA_DESCRIPTOR *)v36;
      if ( v38 >= 8 )
        v22 = (EVENT_DATA_DESCRIPTOR *)v36[0];
      pData_8[0] = v22;
      pData_8[1] = v37;
      if ( !Microsoft::Diagnostics::Utils::String::ICompare((__int64)pData_8, (__int64)&v28) )
LABEL_42:
        std::deque<unsigned __int64>::push_back((_QWORD *)this + 40, (__int64 *)&TickCount64);
    }
    if ( hProvider > 5u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x402uLL) )
    {
      p_TickCount64 = &TickCount64;
      v44 = 8;
      v45 = 0;
      TlgWrite(v23, &unk_1802DFF29, v24, v25, 3u, (EVENT_DATA_DESCRIPTOR *)pData);
    }
    std::wstring::_Tidy_deallocate((__int64)v36);
    std::wstring::_Tidy_deallocate((__int64)v39);
  }
  if ( v33 )
    std::timed_mutex::unlock((char *)v32);
}
