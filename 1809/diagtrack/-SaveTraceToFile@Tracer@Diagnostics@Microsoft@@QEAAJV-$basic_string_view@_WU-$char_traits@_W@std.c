/*
 * XREFs of ?SaveTraceToFile@Tracer@Diagnostics@Microsoft@@QEAAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@_N@Z @ 0x1801939B4
 * Callers:
 *     ?SnapSlotTrace@AlternativeSlot@Diagnostics@Microsoft@@UEAAJAEBU_GUID@@0AEB_KV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@_KAEBUSnapTraceMetadata@23@@Z @ 0x180196230 (-SnapSlotTrace@AlternativeSlot@Diagnostics@Microsoft@@UEAAJAEBU_GUID@@0AEB_KV-$basic_string_view.c)
 *     ?SnapSlotTrace@AotSlot@Diagnostics@Microsoft@@UEAAJAEBU_GUID@@0AEB_KV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@_KAEBUSnapTraceMetadata@23@@Z @ 0x18019AA60 (-SnapSlotTrace@AotSlot@Diagnostics@Microsoft@@UEAAJAEBU_GUID@@0AEB_KV-$basic_string_view@_WU-$ch.c)
 *     ?SnapSlotTrace@MiniSlot@Diagnostics@Microsoft@@UEAAJAEBU_GUID@@0AEB_KV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@_KAEBUSnapTraceMetadata@23@@Z @ 0x18019EEC0 (-SnapSlotTrace@MiniSlot@Diagnostics@Microsoft@@UEAAJAEBU_GUID@@0AEB_KV-$basic_string_view@_WU-$c.c)
 *     ?SnapSlotTrace@SelfDiagSlot@Diagnostics@Microsoft@@UEAAJAEBU_GUID@@0AEB_KV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@_KAEBUSnapTraceMetadata@23@@Z @ 0x1801A0AE0 (-SnapSlotTrace@SelfDiagSlot@Diagnostics@Microsoft@@UEAAJAEBU_GUID@@0AEB_KV-$basic_string_view@_W.c)
 * Callees:
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@QEB_W@Z @ 0x1800036F0 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@QEB_W@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180003B9C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x18000B530 (__security_check_cookie.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18000BDBC (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x18002C400 (_guard_dispatch_icall_nop.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAXXZ @ 0x18003DE0C (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAXXZ.c)
 *     ?assign@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV12@QEB_W_K@Z @ 0x18003DEC4 (-assign@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV12@QEB_W_K@Z.c)
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x180043ACC (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 *     _TlgCreateWsz @ 0x1800469B4 (_TlgCreateWsz.c)
 *     _TlgKeywordOn @ 0x180046A8C (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x180046AB4 (_TlgWrite.c)
 *     ??$_Traits_rfind_ch@U?$char_traits@_W@std@@@std@@YA_KQEB_W_K1_W@Z @ 0x1800472C8 (--$_Traits_rfind_ch@U-$char_traits@_W@std@@@std@@YA_KQEB_W_K1_W@Z.c)
 *     ??1?$com_ptr_t@UIFlightData@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ @ 0x18005F094 (--1-$com_ptr_t@UIFlightData@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ.c)
 *     ??HDiagnostics@Microsoft@@YA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@3@$$QEAV23@@Z @ 0x18005F6E0 (--HDiagnostics@Microsoft@@YA-AV-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@V.c)
 *     ?substr@?$basic_string_view@_WU?$char_traits@_W@std@@@std@@QEBA?AV12@_K_K@Z @ 0x18006935C (-substr@-$basic_string_view@_WU-$char_traits@_W@std@@@std@@QEBA-AV12@_K_K@Z.c)
 *     ??0SyntheticOnFailure@Diagnostics@Microsoft@@QEAA@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0_KVTriggerPersistence@12@VTriggerLatency@12@_N@Z @ 0x180141B54 (--0SyntheticOnFailure@Diagnostics@Microsoft@@QEAA@V-$basic_string_view@_WU-$char_traits@_W@std@@.c)
 *     ??1SyntheticOnFailure@Diagnostics@Microsoft@@UEAA@XZ @ 0x180141DC0 (--1SyntheticOnFailure@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ?MoveAllFilesWithPattern@FileSystem@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@00@Z @ 0x18018DB88 (-MoveAllFilesWithPattern@FileSystem@Utils@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-$ch.c)
 *     ??$_Traits_rfind@U?$char_traits@_W@std@@@std@@YA_KQEB_W_K101@Z @ 0x180191D74 (--$_Traits_rfind@U-$char_traits@_W@std@@@std@@YA_KQEB_W_K101@Z.c)
 *     ??$make_unique@VTraceMergeTextClientHandler@Diagnostics@Microsoft@@AEAV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@_NAEAY00$$CB_WAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@5@$0A@@std@@YA?AV?$unique_ptr@VTraceMergeTextClientHandler@Diagnostics@Microsoft@@U?$default_delete@VTraceMergeTextClientHandler@Diagnostics@Microsoft@@@std@@@0@AEAV?$basic_string_view@_WU?$char_traits@_W@std@@@0@$$QEA_NAEAY00$$CB_WAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@0@@Z @ 0x180191E38 (--$make_unique@VTraceMergeTextClientHandler@Diagnostics@Microsoft@@AEAV-$basic_string_view@_WU-$.c)
 *     ??4?$unique_ptr@VTraceMergeTextClientHandler@Diagnostics@Microsoft@@U?$default_delete@VTraceMergeTextClientHandler@Diagnostics@Microsoft@@@std@@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x1801922D8 (--4-$unique_ptr@VTraceMergeTextClientHandler@Diagnostics@Microsoft@@U-$default_delete@VTraceMerg.c)
 *     ?GetTraceMergeProperties@Tracer@Diagnostics@Microsoft@@AEAA?AV?$com_ptr_t@UITraceMergeProperties@@Uerr_exception_policy@wil@@@wil@@VMergeType@23@@Z @ 0x180193168 (-GetTraceMergeProperties@Tracer@Diagnostics@Microsoft@@AEAA-AV-$com_ptr_t@UITraceMergeProperties.c)
 *     ?InitializeWpr@Tracer@Diagnostics@Microsoft@@AEAAJXZ @ 0x180193348 (-InitializeWpr@Tracer@Diagnostics@Microsoft@@AEAAJXZ.c)
 *     ?_Throw_NullAlloc@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x180194DA4 (-_Throw_NullAlloc@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 */

// Hidden C++ exception states: #wind=9
__int64 __fastcall Microsoft::Diagnostics::Tracer::SaveTraceToFile(
        Microsoft::Diagnostics::Tracer *this,
        _WORD **a2,
        char a3,
        __int64 a4)
{
  __int64 v7; // rdx
  __int64 v8; // r8
  __int64 v9; // r9
  int v10; // eax
  unsigned int v11; // r14d
  const char *v12; // r9
  void *v13; // rsi
  __int64 result; // rax
  unsigned int v15; // r14d
  void *v16; // rsi
  __int64 v17; // r8
  __int64 v18; // r9
  unsigned __int64 v19; // r9
  __m128i v20; // xmm1
  const WCHAR *v21; // rcx
  __int64 v22; // r8
  __int64 v23; // r9
  __int64 v24; // rax
  __int64 v25; // r9
  void **v26; // rax
  void *v27; // r14
  int v28; // eax
  unsigned int v29; // r14d
  void *v30; // rsi
  const char *v31; // r9
  BSTR v32; // r15
  int v33; // eax
  unsigned int v34; // r14d
  void *v35; // rsi
  __int64 v36; // r14
  unsigned __int64 v37; // r9
  int v38; // eax
  unsigned int v39; // r14d
  void *v40; // rsi
  LPCGUID v41; // r8
  LPCGUID v42; // r9
  void *v43; // rsi
  void *v44; // [rsp+40h] [rbp-598h] BYREF
  char v45[8]; // [rsp+48h] [rbp-590h] BYREF
  BSTR bstrString[2]; // [rsp+50h] [rbp-588h] BYREF
  __m128i v47; // [rsp+60h] [rbp-578h] BYREF
  __int64 v48[2]; // [rsp+70h] [rbp-568h] BYREF
  __m128i v49; // [rsp+80h] [rbp-558h] BYREF
  void *v50; // [rsp+90h] [rbp-548h] BYREF
  __m128i v51; // [rsp+A0h] [rbp-538h] BYREF
  __int64 v52; // [rsp+B0h] [rbp-528h]
  __int128 v53; // [rsp+B8h] [rbp-520h]
  char v54; // [rsp+C8h] [rbp-510h]
  LPCWSTR lpPathName[2]; // [rsp+D0h] [rbp-508h] BYREF
  __m128i si128; // [rsp+E0h] [rbp-4F8h]
  void *Src[4]; // [rsp+F0h] [rbp-4E8h] BYREF
  _BYTE v58[1080]; // [rsp+110h] [rbp-4C8h] BYREF
  char v59; // [rsp+548h] [rbp-90h]
  _BYTE pData[32]; // [rsp+550h] [rbp-88h] BYREF
  _BYTE v61[16]; // [rsp+570h] [rbp-68h] BYREF
  _DWORD *v62; // [rsp+580h] [rbp-58h]
  __int64 v63; // [rsp+588h] [rbp-50h]
  __int64 v64; // [rsp+590h] [rbp-48h]
  _DWORD v65[2]; // [rsp+598h] [rbp-40h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+5D8h] [rbp+0h]

  v52 = -2LL;
  try
  {
    v44 = 0LL;
    v47.m128i_i64[0] = (__int64)&v44;
    v47.m128i_i64[1] = (__int64)this;
    v53 = (__int128)v47;
    v54 = 1;
    v47.m128i_i64[0] = (__int64)L"ErrorCode";
    v47.m128i_i64[1] = 9LL;
    v49 = v47;
    v47.m128i_i64[0] = (__int64)L"Tracer_FailedToSaveTrace_0";
    v47.m128i_i64[1] = 26LL;
    Microsoft::Diagnostics::SyntheticOnFailure::SyntheticOnFailure(
      (__int64)v58,
      (__int128 *)v47.m128i_i8,
      &v49,
      a4,
      0,
      0);
    v59 = 1;
    v10 = Microsoft::Diagnostics::Tracer::InitializeWpr(this, v7, v8, v9);
    v11 = v10;
    if ( v10 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x1BD,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\tracer.cpp",
        (const char *)(unsigned int)v10);
      Microsoft::Diagnostics::SyntheticOnFailure::~SyntheticOnFailure((Microsoft::Diagnostics::SyntheticOnFailure *)v58);
      v13 = v44;
      if ( v44 )
      {
        (*(void (__fastcall **)(_QWORD, _QWORD))(**((_QWORD **)this + 10) + 136LL))(*((_QWORD *)this + 10), 0LL);
        v13 = v44;
      }
      if ( v13 )
      {
        std::wstring::_Tidy_deallocate((__int64)v13 + 80);
        std::wstring::_Tidy_deallocate((__int64)v13 + 48);
        std::wstring::_Tidy_deallocate((__int64)v13 + 8);
        operator delete(v13, (const struct std::nothrow_t *)0x70);
      }
      return v11;
    }
    if ( !*((_QWORD *)this + 12) )
    {
      v15 = wil::details::in1diag3::Return_Win32(
              retaddr,
              449LL,
              (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\tracer.cpp",
              (const char *)6);
      Microsoft::Diagnostics::SyntheticOnFailure::~SyntheticOnFailure((Microsoft::Diagnostics::SyntheticOnFailure *)v58);
      v16 = v44;
      if ( v44 )
      {
        (*(void (__fastcall **)(_QWORD, _QWORD))(**((_QWORD **)this + 10) + 136LL))(*((_QWORD *)this + 10), 0LL);
        v16 = v44;
      }
      if ( v16 )
      {
        std::wstring::_Tidy_deallocate((__int64)v16 + 80);
        std::wstring::_Tidy_deallocate((__int64)v16 + 48);
        std::wstring::_Tidy_deallocate((__int64)v16 + 8);
        operator delete(v16, (const struct std::nothrow_t *)0x70);
      }
      return v15;
    }
    Microsoft::Diagnostics::Tracer::GetTraceMergeProperties((__int64)this, v48, *((_DWORD *)this + 18) == 2);
    v19 = std::_Traits_rfind<std::char_traits<wchar_t>>((char *)*a2, (unsigned __int64)a2[1], v17, v18, 1uLL);
    v20 = *(__m128i *)std::wstring_view::substr(a2, v51.m128i_i64, 0LL, v19);
    si128 = _mm_load_si128((const __m128i *)&_xmm);
    LOWORD(lpPathName[0]) = 0;
    std::wstring::assign((char *)lpPathName, (const void *)v20.m128i_i64[0], _mm_srli_si128(v20, 8).m128i_u64[0]);
    v21 = (const WCHAR *)lpPathName;
    if ( si128.m128i_i64[1] >= 8uLL )
      v21 = lpPathName[0];
    CreateDirectoryW(v21, 0LL);
    std::wstring::_Tidy_deallocate((__int64)lpPathName);
    std::wstring::wstring((char *)lpPathName, L".NGENPDB");
    v24 = std::_Traits_rfind<std::char_traits<wchar_t>>((char *)*a2, (unsigned __int64)a2[1], v22, v23, 1uLL);
    v49 = *(__m128i *)std::wstring_view::substr(a2, v51.m128i_i64, 0LL, v24 + 1);
    Microsoft::Diagnostics::operator+(Src, (const void **)&v49, (unsigned __int64 *)lpPathName);
    std::wstring::_Tidy_deallocate((__int64)lpPathName);
    if ( a3 )
    {
      v45[0] = 1;
      v26 = (void **)std::make_unique<Microsoft::Diagnostics::TraceMergeTextClientHandler,std::wstring_view &,bool,wchar_t const (&)[1],std::wstring &,0>(
                       &v50,
                       (__int128 *)a2,
                       v45,
                       v25,
                       Src);
      std::unique_ptr<Microsoft::Diagnostics::TraceMergeTextClientHandler>::operator=(&v44, v26);
      v27 = v50;
      if ( v50 )
      {
        std::wstring::_Tidy_deallocate((__int64)v50 + 80);
        std::wstring::_Tidy_deallocate((__int64)v27 + 48);
        std::wstring::_Tidy_deallocate((__int64)v27 + 8);
        operator delete(v27, (const struct std::nothrow_t *)0x70);
      }
      (*(void (__fastcall **)(_QWORD, void *))(**((_QWORD **)this + 10) + 136LL))(*((_QWORD *)this + 10), v44);
    }
    bstrString[0] = 0LL;
    v28 = (*(__int64 (__fastcall **)(_QWORD, BSTR *))(**((_QWORD **)this + 10) + 144LL))(
            *((_QWORD *)this + 10),
            bstrString);
    v29 = v28;
    if ( v28 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x1D2,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\tracer.cpp",
        (const char *)(unsigned int)v28);
      if ( bstrString[0] )
        SysFreeString(bstrString[0]);
      std::wstring::_Tidy_deallocate((__int64)Src);
      wil::com_ptr_t<IFlightData,wil::err_exception_policy>::~com_ptr_t<IFlightData,wil::err_exception_policy>(v48);
      Microsoft::Diagnostics::SyntheticOnFailure::~SyntheticOnFailure((Microsoft::Diagnostics::SyntheticOnFailure *)v58);
      v30 = v44;
      if ( v44 )
      {
        (*(void (__fastcall **)(_QWORD, _QWORD))(**((_QWORD **)this + 10) + 136LL))(*((_QWORD *)this + 10), 0LL);
        v30 = v44;
      }
      if ( v30 )
      {
        std::wstring::_Tidy_deallocate((__int64)v30 + 80);
        std::wstring::_Tidy_deallocate((__int64)v30 + 48);
        std::wstring::_Tidy_deallocate((__int64)v30 + 8);
        operator delete(v30, (const struct std::nothrow_t *)0x70);
      }
      return v29;
    }
    CreateDirectoryW(bstrString[0], 0LL);
    v32 = SysAllocStringLen(*a2, *((_DWORD *)a2 + 2));
    if ( !v32 )
      wil::details::in1diag3::_Throw_NullAlloc(
        retaddr,
        (void *)0x1D5,
        (unsigned int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\tracer.cpp",
        v31);
    v50 = v32;
    v33 = (*(__int64 (__fastcall **)(_QWORD, BSTR, _QWORD, __int64))(**((_QWORD **)this + 10) + 96LL))(
            *((_QWORD *)this + 10),
            v32,
            *((_QWORD *)this + 12),
            v48[0]);
    v34 = v33;
    if ( v33 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x1D6,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\tracer.cpp",
        (const char *)(unsigned int)v33);
      SysFreeString(v32);
      if ( bstrString[0] )
        SysFreeString(bstrString[0]);
      std::wstring::_Tidy_deallocate((__int64)Src);
      wil::com_ptr_t<IFlightData,wil::err_exception_policy>::~com_ptr_t<IFlightData,wil::err_exception_policy>(v48);
      Microsoft::Diagnostics::SyntheticOnFailure::~SyntheticOnFailure((Microsoft::Diagnostics::SyntheticOnFailure *)v58);
      v35 = v44;
      if ( v44 )
      {
        (*(void (__fastcall **)(_QWORD, _QWORD))(**((_QWORD **)this + 10) + 136LL))(*((_QWORD *)this + 10), 0LL);
        v35 = v44;
      }
      if ( v35 )
      {
        std::wstring::_Tidy_deallocate((__int64)v35 + 80);
        std::wstring::_Tidy_deallocate((__int64)v35 + 48);
        std::wstring::_Tidy_deallocate((__int64)v35 + 8);
        operator delete(v35, (const struct std::nothrow_t *)0x70);
      }
      return v34;
    }
    if ( *((_DWORD *)this + 18) != 2 )
    {
      v36 = -1LL;
      v37 = std::_Traits_rfind_ch<std::char_traits<wchar_t>>(*a2, (__int64)a2[1], 0xFFFFFFFFFFFFFFFFuLL, 92);
      std::wstring_view::substr(a2, v47.m128i_i64, 0LL, v37);
      *(_OWORD *)lpPathName = *(_OWORD *)&Microsoft::Diagnostics::Tracer::k_diagTrackTraceFilePattern;
      v51 = v47;
      v49.m128i_i64[0] = (__int64)bstrString[0];
      do
        ++v36;
      while ( bstrString[0][v36] );
      v49.m128i_i64[1] = v36;
      v38 = Microsoft::Diagnostics::Utils::FileSystem::MoveAllFilesWithPattern(&v49, &v51, (__int128 *)lpPathName);
      v39 = v38;
      if ( v38 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x1E3,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\tracer.cpp",
          (const char *)(unsigned int)v38);
        SysFreeString(v32);
        if ( bstrString[0] )
          SysFreeString(bstrString[0]);
        std::wstring::_Tidy_deallocate((__int64)Src);
        wil::com_ptr_t<IFlightData,wil::err_exception_policy>::~com_ptr_t<IFlightData,wil::err_exception_policy>(v48);
        Microsoft::Diagnostics::SyntheticOnFailure::~SyntheticOnFailure((Microsoft::Diagnostics::SyntheticOnFailure *)v58);
        v40 = v44;
        if ( v44 )
        {
          (*(void (__fastcall **)(_QWORD, _QWORD))(**((_QWORD **)this + 10) + 136LL))(*((_QWORD *)this + 10), 0LL);
          v40 = v44;
        }
        if ( v40 )
        {
          std::wstring::_Tidy_deallocate((__int64)v40 + 80);
          std::wstring::_Tidy_deallocate((__int64)v40 + 48);
          std::wstring::_Tidy_deallocate((__int64)v40 + 8);
          operator delete(v40, (const struct std::nothrow_t *)0x70);
        }
        return v39;
      }
      if ( hProvider > 4u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x48uLL) )
      {
        TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v61, bstrString[0]);
        v62 = v65;
        v63 = 2LL;
        v64 = v47.m128i_i64[0];
        v65[0] = 2 * v47.m128i_i32[2];
        v65[1] = 0;
        TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1802B6BBB, v41, v42, 5u, (EVENT_DATA_DESCRIPTOR *)pData);
      }
    }
    v59 = 0;
    SysFreeString(v32);
    if ( bstrString[0] )
      SysFreeString(bstrString[0]);
    std::wstring::_Tidy_deallocate((__int64)Src);
    wil::com_ptr_t<IFlightData,wil::err_exception_policy>::~com_ptr_t<IFlightData,wil::err_exception_policy>(v48);
    Microsoft::Diagnostics::SyntheticOnFailure::~SyntheticOnFailure((Microsoft::Diagnostics::SyntheticOnFailure *)v58);
    v43 = v44;
    if ( v44 )
    {
      (*(void (__fastcall **)(_QWORD, _QWORD))(**((_QWORD **)this + 10) + 136LL))(*((_QWORD *)this + 10), 0LL);
      v43 = v44;
    }
    if ( v43 )
    {
      std::wstring::_Tidy_deallocate((__int64)v43 + 80);
      std::wstring::_Tidy_deallocate((__int64)v43 + 48);
      std::wstring::_Tidy_deallocate((__int64)v43 + 8);
      operator delete(v43, (const struct std::nothrow_t *)0x70);
    }
    result = 0LL;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x1F0,
                           (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\tracer.cpp",
                           v12);
  }
  return result;
}
