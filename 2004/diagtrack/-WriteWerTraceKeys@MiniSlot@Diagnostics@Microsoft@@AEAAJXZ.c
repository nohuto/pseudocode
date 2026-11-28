/*
 * XREFs of ?WriteWerTraceKeys@MiniSlot@Diagnostics@Microsoft@@AEAAJXZ @ 0x180221AA0
 * Callers:
 *     ?StartSlotTraceImpl@MiniSlot@Diagnostics@Microsoft@@AEAAJAEBU_GUID@@0AEB_K@Z @ 0x180221618 (-StartSlotTraceImpl@MiniSlot@Diagnostics@Microsoft@@AEAAJAEBU_GUID@@0AEB_K@Z.c)
 * Callees:
 *     ?AppendString@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x180049670 (-AppendString@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@V-$basic_string_view@_WU-$char.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@PEB_W@Z @ 0x18004BAB0 (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@PEB_W@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x18005A240 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     ?_Tidy@?$vector@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$allocator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@@std@@AEAAXXZ @ 0x1800ADC08 (-_Tidy@-$vector@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@V-$allocator@V-.c)
 *     ?FindTracesByWildcardName@TraceManager@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAV?$vector@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$allocator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@@5@@Z @ 0x1800B5320 (-FindTracesByWildcardName@TraceManager@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-$char_.c)
 *     ?CreateKey@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@PEAU_SECURITY_ATTRIBUTES@@KK@Z @ 0x1800DA5B0 (-CreateKey@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V-$basic_string_view@_WU-$char_t.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800EE050 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??0WideStringStream@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800EF5B8 (--0WideStringStream@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??1?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@IEAA@XZ @ 0x18011C138 (--1-$unique_storage@U-$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1-RegCloseKey@@YAJ0@ZU-$integral.c)
 *     __security_check_cookie @ 0x18015D200 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=3 #try_helpers=1
__int64 __fastcall Microsoft::Diagnostics::MiniSlot::WriteWerTraceKeys(Microsoft::Diagnostics::MiniSlot *this)
{
  __int64 v1; // rdx
  const struct sz_wstring_view near *const *v2; // rcx
  int TracesByWildcardName; // eax
  unsigned int v4; // ebx
  char *v6; // rbx
  __int64 v7; // r8
  const char *v8; // r9
  unsigned __int64 *appended; // rax
  unsigned __int64 *v10; // rax
  __int64 v11; // r8
  const char *v12; // r9
  __int64 v13; // rdx
  char *v14; // rcx
  unsigned __int64 *v15; // rax
  int v16; // eax
  unsigned int v17; // edi
  int v18; // [rsp+20h] [rbp-A8h]
  HKEY v19; // [rsp+30h] [rbp-98h] BYREF
  char *v20; // [rsp+38h] [rbp-90h] BYREF
  __int128 v21; // [rsp+40h] [rbp-88h]
  __m128i v22; // [rsp+50h] [rbp-78h] BYREF
  __m128i v23; // [rsp+60h] [rbp-68h] BYREF
  __m128i v24; // [rsp+70h] [rbp-58h]
  unsigned __int64 Src[6]; // [rsp+80h] [rbp-48h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+C8h] [rbp+0h]

  v20 = 0LL;
  v21 = 0LL;
  v1 = *((unsigned __int8 *)this + 336);
  v2 = &Microsoft::Diagnostics::TraceSlot::k_traceSlotAgentWprNames;
  if ( (((_WORD)dword_180382AD6 - 2) & 0xFFFD) != 0 )
    v2 = &Microsoft::Diagnostics::TraceSlot::k_traceSlotWprNames;
  v23 = *(__m128i *)&v2[2 * v1];
  TracesByWildcardName = Microsoft::Diagnostics::TraceManager::FindTracesByWildcardName(
                           (__int128 *)v23.m128i_i8,
                           (__int64)&v20);
  v4 = TracesByWildcardName;
  if ( TracesByWildcardName >= 0 )
  {
    v6 = v20;
    if ( v20 == (char *)v21 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        1013LL,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\minislot.cpp",
        (const char *)0x800700E8LL);
      std::vector<std::wstring>::_Tidy(&v20);
      return 2147942632LL;
    }
    else
    {
      do
      {
        Microsoft::Diagnostics::WideStringStream::WideStringStream((Microsoft::Diagnostics::WideStringStream *)Src);
        v22 = *(__m128i *)&off_1802DB950;
        appended = Microsoft::Diagnostics::WideStringStream::AppendString(Src, &v22, v7, v8);
        v10 = Microsoft::Diagnostics::WideStringStream::operator<<(appended, L"\\");
        v13 = *((_QWORD *)v6 + 2);
        v14 = v6;
        if ( *((_QWORD *)v6 + 3) >= 8uLL )
          v14 = *(char **)v6;
        v24.m128i_i64[0] = (__int64)v14;
        v24.m128i_i64[1] = v13;
        v22 = v24;
        Microsoft::Diagnostics::WideStringStream::AppendString(v10, &v22, v11, v12);
        v19 = 0LL;
        v15 = Src;
        if ( Src[3] >= 8 )
          v15 = (unsigned __int64 *)Src[0];
        v23.m128i_i64[0] = (__int64)v15;
        v23.m128i_i64[1] = Src[2];
        v22 = v23;
        v16 = Microsoft::Diagnostics::Utils::Registry::CreateKey(HKEY_LOCAL_MACHINE, &v22, &v19, 0LL, v18, 0);
        v17 = v16;
        if ( v16 < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            1022LL,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\minislot.cpp",
            (const char *)(unsigned int)v16);
          wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>(&v19);
          std::wstring::_Tidy_deallocate((__int64)Src);
          std::vector<std::wstring>::_Tidy(&v20);
          return v17;
        }
        wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>(&v19);
        std::wstring::_Tidy_deallocate((__int64)Src);
        v6 += 32;
      }
      while ( v6 != (char *)v21 );
      std::vector<std::wstring>::_Tidy(&v20);
      return 0LL;
    }
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      1012LL,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\minislot.cpp",
      (const char *)(unsigned int)TracesByWildcardName);
    std::vector<std::wstring>::_Tidy(&v20);
    return v4;
  }
}
