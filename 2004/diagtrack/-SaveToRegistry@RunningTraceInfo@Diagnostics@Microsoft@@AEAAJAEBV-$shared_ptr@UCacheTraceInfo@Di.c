/*
 * XREFs of ?SaveToRegistry@RunningTraceInfo@Diagnostics@Microsoft@@AEAAJAEBV?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@@Z @ 0x1800DE13C
 * Callers:
 *     ?Commit@RunningTraceInfo@Diagnostics@Microsoft@@QEAAXAEBU_GUID@@_K_N2AEBV?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@@Z @ 0x1800DDFFC (-Commit@RunningTraceInfo@Diagnostics@Microsoft@@QEAAXAEBU_GUID@@_K_N2AEBV-$shared_ptr@UCacheTrac.c)
 *     ?ThrottleSlot@TraceSlot@Diagnostics@Microsoft@@QEAAJXZ @ 0x1801079AC (-ThrottleSlot@TraceSlot@Diagnostics@Microsoft@@QEAAJXZ.c)
 *     ?UnthrottleSlot@TraceSlot@Diagnostics@Microsoft@@QEAAJXZ @ 0x1802164E0 (-UnthrottleSlot@TraceSlot@Diagnostics@Microsoft@@QEAAJXZ.c)
 *     ?ExtendExpiration@RunningTraceInfo@Diagnostics@Microsoft@@QEAAX_KAEBV?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@@Z @ 0x180222C8C (-ExtendExpiration@RunningTraceInfo@Diagnostics@Microsoft@@QEAAX_KAEBV-$shared_ptr@UCacheTraceInf.c)
 * Callees:
 *     _tlgKeywordOn @ 0x180001010 (_tlgKeywordOn.c)
 *     ??$Write@U_tlgWrapperBinary@@U?$_tlgWrapperByRef@$0BA@@@U?$_tlgWrapperByVal@$07@@U3@U3@U3@U?$_tlgWrapperByVal@$03@@U?$_tlgWrapperByVal@$00@@U5@U5@U4@U5@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU_tlgWrapperBinary@@AEBU?$_tlgWrapperByRef@$0BA@@@AEBU?$_tlgWrapperByVal@$07@@555AEBU?$_tlgWrapperByVal@$03@@AEBU?$_tlgWrapperByVal@$00@@7767@Z @ 0x18000B9A8 (--$Write@U_tlgWrapperBinary@@U-$_tlgWrapperByRef@$0BA@@@U-$_tlgWrapperByVal@$07@@U3_ea_18000B9A8.c)
 *     ?StringFromGuidW@String@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEBU_GUID@@_N@Z @ 0x180022970 (-StringFromGuidW@String@Utils@Diagnostics@Microsoft@@SA-AV-$basic_string@_WU-$char_traits@_W@std.c)
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@QEB_W@Z @ 0x1800487E0 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@QEB_W@Z.c)
 *     ??$append@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@X@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV01@AEBV?$basic_string_view@_WU?$char_traits@_W@std@@@1@@Z @ 0x18004C680 (--$append@V-$basic_string_view@_WU-$char_traits@_W@std@@@std@@X@-$basic_string@_WU-$char_traits@.c)
 *     ?append@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV12@AEBV12@@Z @ 0x18004D064 (-append@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV12@AEBV12@@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x18005A240 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     ?SetDword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@1KK@Z @ 0x1800DB414 (-SetDword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V-$basic_string_view_ea_1800DB414.c)
 *     ?SetString@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@11K@Z @ 0x1800DC788 (-SetString@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V-$basic_string_vie_ea_1800DC788.c)
 *     ?SetQword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@1_KK@Z @ 0x1800DD2F8 (-SetQword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V-$basic_string_view_ea_1800DD2F8.c)
 *     ?RemoveFromRegistry@RunningTraceInfo@Diagnostics@Microsoft@@AEAAXXZ @ 0x1800DEB30 (-RemoveFromRegistry@RunningTraceInfo@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800EE050 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x18015D200 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=24
__int64 __fastcall Microsoft::Diagnostics::RunningTraceInfo::SaveToRegistry(
        Microsoft::Diagnostics::RunningTraceInfo *this,
        unsigned __int8 **a2)
{
  const struct sz_wstring_view near *const *v4; // rsi
  _QWORD *v5; // rax
  char **v6; // rax
  int v7; // ebx
  __int64 v8; // rdx
  __int64 v9; // rbx
  char **v10; // rax
  __int64 v11; // rbx
  char **v12; // rax
  __int64 v13; // rbx
  char **v14; // rax
  __int64 v15; // rbx
  char **v16; // rax
  int v17; // ebx
  char **v18; // rax
  int v19; // ebx
  char **v20; // rax
  int v21; // ebx
  char **v22; // rax
  int v23; // ebx
  char **v24; // rax
  int v25; // ebx
  char **v26; // rax
  int v27; // ebx
  char **v28; // rax
  __int64 v30; // r8
  __int64 v31; // r9
  unsigned __int8 *v32; // rcx
  int dwOptions; // [rsp+20h] [rbp-E0h]
  int v34[4]; // [rsp+80h] [rbp-80h] BYREF
  int v35; // [rsp+90h] [rbp-70h] BYREF
  unsigned __int8 v36; // [rsp+94h] [rbp-6Ch] BYREF
  unsigned __int8 v37; // [rsp+95h] [rbp-6Bh] BYREF
  char v38; // [rsp+96h] [rbp-6Ah] BYREF
  _BYTE v39[9]; // [rsp+97h] [rbp-69h] BYREF
  int v40[4]; // [rsp+A0h] [rbp-60h] BYREF
  int v41; // [rsp+B0h] [rbp-50h] BYREF
  Microsoft::Diagnostics::RunningTraceInfo *v42; // [rsp+B8h] [rbp-48h] BYREF
  __int16 v43; // [rsp+C0h] [rbp-40h]
  __int64 v44; // [rsp+C8h] [rbp-38h] BYREF
  __int64 v45; // [rsp+D0h] [rbp-30h] BYREF
  int v46[4]; // [rsp+E0h] [rbp-20h] BYREF
  char *Src[2]; // [rsp+F0h] [rbp-10h] BYREF
  __m128i si128; // [rsp+100h] [rbp+0h]
  char *v49[4]; // [rsp+110h] [rbp+10h] BYREF
  _QWORD v50[4]; // [rsp+130h] [rbp+30h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+188h] [rbp+88h]

  v35 = 0;
  v42 = this;
  LOBYTE(v43) = 1;
  Microsoft::Diagnostics::Utils::String::StringFromGuidW(v50, (__int64)this, 1u);
  v4 = &Microsoft::Diagnostics::TraceSlot::k_traceSlotShortNames + 2 * *((unsigned __int8 *)this + 54);
  v5 = v50;
  if ( v50[3] >= 8uLL )
    v5 = (_QWORD *)v50[0];
  *(_QWORD *)v34 = v5;
  *(_QWORD *)&v34[2] = v50[2];
  *(_OWORD *)v40 = *(_OWORD *)v34;
  std::wstring::wstring(v49, L"ScenarioId");
  *(_OWORD *)v34 = *(_OWORD *)v4;
  si128 = _mm_load_si128((const __m128i *)&_xmm);
  LOWORD(Src[0]) = 0;
  v35 = 1;
  std::wstring::append<std::wstring_view,void>(Src, (__m128i *)v34);
  std::wstring::append(Src, v49);
  v6 = Src;
  if ( si128.m128i_i64[1] >= 8uLL )
    v6 = (char **)Src[0];
  *(_QWORD *)v34 = v6;
  *(_QWORD *)&v34[2] = si128.m128i_i64[0];
  *(_OWORD *)v46 = *(_OWORD *)&off_1802CF650;
  v7 = Microsoft::Diagnostics::Utils::Registry::SetString(
         HKEY_LOCAL_MACHINE,
         (__int64)v46,
         (__m128i *)v34,
         (__int64)v40,
         0);
  std::wstring::_Tidy_deallocate((__int64)Src);
  std::wstring::_Tidy_deallocate((__int64)v49);
  if ( v7 < 0 )
  {
    v8 = 209LL;
LABEL_47:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v8,
      (unsigned int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\runningtraceinfo.cpp",
      (const char *)(unsigned int)v7,
      dwOptions);
    std::wstring::_Tidy_deallocate((__int64)v50);
    Microsoft::Diagnostics::RunningTraceInfo::RemoveFromRegistry(this);
    return (unsigned int)v7;
  }
  v9 = *((_QWORD *)this + 2);
  std::wstring::wstring(v49, L"ProfileHash");
  *(_OWORD *)v34 = *(_OWORD *)v4;
  si128 = _mm_load_si128((const __m128i *)&_xmm);
  LOWORD(Src[0]) = 0;
  v35 = 2;
  std::wstring::append<std::wstring_view,void>(Src, (__m128i *)v34);
  std::wstring::append(Src, v49);
  v10 = Src;
  if ( si128.m128i_i64[1] >= 8uLL )
    v10 = (char **)Src[0];
  *(_QWORD *)v34 = v10;
  *(_QWORD *)&v34[2] = si128.m128i_i64[0];
  *(_OWORD *)v40 = *(_OWORD *)&off_1802CF650;
  v7 = Microsoft::Diagnostics::Utils::Registry::SetQword(HKEY_LOCAL_MACHINE, (__m128i *)v40, (__m128i *)v34, v9, 0);
  std::wstring::_Tidy_deallocate((__int64)Src);
  std::wstring::_Tidy_deallocate((__int64)v49);
  if ( v7 < 0 )
  {
    v8 = 210LL;
    goto LABEL_47;
  }
  v11 = *((_QWORD *)this + 3);
  std::wstring::wstring(v49, L"StartTime");
  *(_OWORD *)v34 = *(_OWORD *)v4;
  si128 = _mm_load_si128((const __m128i *)&_xmm);
  LOWORD(Src[0]) = 0;
  v35 = 4;
  std::wstring::append<std::wstring_view,void>(Src, (__m128i *)v34);
  std::wstring::append(Src, v49);
  v12 = Src;
  if ( si128.m128i_i64[1] >= 8uLL )
    v12 = (char **)Src[0];
  *(_QWORD *)v34 = v12;
  *(_QWORD *)&v34[2] = si128.m128i_i64[0];
  *(_OWORD *)v40 = *(_OWORD *)&off_1802CF650;
  v7 = Microsoft::Diagnostics::Utils::Registry::SetQword(HKEY_LOCAL_MACHINE, (__m128i *)v40, (__m128i *)v34, v11, 0);
  std::wstring::_Tidy_deallocate((__int64)Src);
  std::wstring::_Tidy_deallocate((__int64)v49);
  if ( v7 < 0 )
  {
    v8 = 211LL;
    goto LABEL_47;
  }
  v13 = *((_QWORD *)this + 4);
  std::wstring::wstring(v49, L"SessionStartTime");
  *(_OWORD *)v34 = *(_OWORD *)v4;
  si128 = _mm_load_si128((const __m128i *)&_xmm);
  LOWORD(Src[0]) = 0;
  v35 = 8;
  std::wstring::append<std::wstring_view,void>(Src, (__m128i *)v34);
  std::wstring::append(Src, v49);
  v14 = Src;
  if ( si128.m128i_i64[1] >= 8uLL )
    v14 = (char **)Src[0];
  *(_QWORD *)v34 = v14;
  *(_QWORD *)&v34[2] = si128.m128i_i64[0];
  *(_OWORD *)v40 = *(_OWORD *)&off_1802CF650;
  v7 = Microsoft::Diagnostics::Utils::Registry::SetQword(HKEY_LOCAL_MACHINE, (__m128i *)v40, (__m128i *)v34, v13, 0);
  std::wstring::_Tidy_deallocate((__int64)Src);
  std::wstring::_Tidy_deallocate((__int64)v49);
  if ( v7 < 0 )
  {
    v8 = 212LL;
    goto LABEL_47;
  }
  v15 = *((_QWORD *)this + 5);
  std::wstring::wstring(v49, L"StopTime");
  *(_OWORD *)v34 = *(_OWORD *)v4;
  si128 = _mm_load_si128((const __m128i *)&_xmm);
  LOWORD(Src[0]) = 0;
  v35 = 16;
  std::wstring::append<std::wstring_view,void>(Src, (__m128i *)v34);
  std::wstring::append(Src, v49);
  v16 = Src;
  if ( si128.m128i_i64[1] >= 8uLL )
    v16 = (char **)Src[0];
  *(_QWORD *)v34 = v16;
  *(_QWORD *)&v34[2] = si128.m128i_i64[0];
  *(_OWORD *)v40 = *(_OWORD *)&off_1802CF650;
  v7 = Microsoft::Diagnostics::Utils::Registry::SetQword(HKEY_LOCAL_MACHINE, (__m128i *)v40, (__m128i *)v34, v15, 0);
  std::wstring::_Tidy_deallocate((__int64)Src);
  std::wstring::_Tidy_deallocate((__int64)v49);
  if ( v7 < 0 )
  {
    v8 = 213LL;
    goto LABEL_47;
  }
  v17 = *((_DWORD *)this + 12);
  std::wstring::wstring(v49, L"RequiredBufferSpace");
  *(_OWORD *)v34 = *(_OWORD *)v4;
  si128 = _mm_load_si128((const __m128i *)&_xmm);
  LOWORD(Src[0]) = 0;
  v35 = 32;
  std::wstring::append<std::wstring_view,void>(Src, (__m128i *)v34);
  std::wstring::append(Src, v49);
  v18 = Src;
  if ( si128.m128i_i64[1] >= 8uLL )
    v18 = (char **)Src[0];
  *(_QWORD *)v34 = v18;
  *(_QWORD *)&v34[2] = si128.m128i_i64[0];
  *(_OWORD *)v40 = *(_OWORD *)&off_1802CF650;
  v7 = Microsoft::Diagnostics::Utils::Registry::SetDword(HKEY_LOCAL_MACHINE, (__m128i *)v40, (__m128i *)v34, v17, 0);
  std::wstring::_Tidy_deallocate((__int64)Src);
  std::wstring::_Tidy_deallocate((__int64)v49);
  if ( v7 < 0 )
  {
    v8 = 214LL;
    goto LABEL_47;
  }
  v19 = *((unsigned __int8 *)this + 52);
  std::wstring::wstring(v49, L"HasStopTime");
  *(_OWORD *)v34 = *(_OWORD *)v4;
  si128 = _mm_load_si128((const __m128i *)&_xmm);
  LOWORD(Src[0]) = 0;
  v35 = 64;
  std::wstring::append<std::wstring_view,void>(Src, (__m128i *)v34);
  std::wstring::append(Src, v49);
  v20 = Src;
  if ( si128.m128i_i64[1] >= 8uLL )
    v20 = (char **)Src[0];
  *(_QWORD *)v34 = v20;
  *(_QWORD *)&v34[2] = si128.m128i_i64[0];
  *(_OWORD *)v40 = *(_OWORD *)&off_1802CF650;
  v7 = Microsoft::Diagnostics::Utils::Registry::SetDword(HKEY_LOCAL_MACHINE, (__m128i *)v40, (__m128i *)v34, v19, 0);
  std::wstring::_Tidy_deallocate((__int64)Src);
  std::wstring::_Tidy_deallocate((__int64)v49);
  if ( v7 < 0 )
  {
    v8 = 215LL;
    goto LABEL_47;
  }
  v21 = *((unsigned __int8 *)this + 53);
  std::wstring::wstring(v49, L"IsThrottled");
  *(_OWORD *)v34 = *(_OWORD *)v4;
  si128 = _mm_load_si128((const __m128i *)&_xmm);
  LOWORD(Src[0]) = 0;
  v35 = 128;
  std::wstring::append<std::wstring_view,void>(Src, (__m128i *)v34);
  std::wstring::append(Src, v49);
  v22 = Src;
  if ( si128.m128i_i64[1] >= 8uLL )
    v22 = (char **)Src[0];
  *(_QWORD *)v34 = v22;
  *(_QWORD *)&v34[2] = si128.m128i_i64[0];
  *(_OWORD *)v40 = *(_OWORD *)&off_1802CF650;
  v7 = Microsoft::Diagnostics::Utils::Registry::SetDword(HKEY_LOCAL_MACHINE, (__m128i *)v40, (__m128i *)v34, v21, 0);
  std::wstring::_Tidy_deallocate((__int64)Src);
  std::wstring::_Tidy_deallocate((__int64)v49);
  if ( v7 < 0 )
  {
    v8 = 216LL;
    goto LABEL_47;
  }
  v23 = (*a2)[6];
  std::wstring::wstring(v49, L"Priority");
  *(_OWORD *)v34 = *(_OWORD *)v4;
  si128 = _mm_load_si128((const __m128i *)&_xmm);
  LOWORD(Src[0]) = 0;
  v35 = 256;
  std::wstring::append<std::wstring_view,void>(Src, (__m128i *)v34);
  std::wstring::append(Src, v49);
  v24 = Src;
  if ( si128.m128i_i64[1] >= 8uLL )
    v24 = (char **)Src[0];
  *(_QWORD *)v34 = v24;
  *(_QWORD *)&v34[2] = si128.m128i_i64[0];
  *(_OWORD *)v40 = *(_OWORD *)&off_1802CF650;
  v7 = Microsoft::Diagnostics::Utils::Registry::SetDword(HKEY_LOCAL_MACHINE, (__m128i *)v40, (__m128i *)v34, v23, 0);
  std::wstring::_Tidy_deallocate((__int64)Src);
  std::wstring::_Tidy_deallocate((__int64)v49);
  if ( v7 < 0 )
  {
    v8 = 217LL;
    goto LABEL_47;
  }
  v25 = **a2;
  std::wstring::wstring(v49, L"IsExclusive");
  *(_OWORD *)v34 = *(_OWORD *)v4;
  si128 = _mm_load_si128((const __m128i *)&_xmm);
  LOWORD(Src[0]) = 0;
  v35 = 512;
  std::wstring::append<std::wstring_view,void>(Src, (__m128i *)v34);
  std::wstring::append(Src, v49);
  v26 = Src;
  if ( si128.m128i_i64[1] >= 8uLL )
    v26 = (char **)Src[0];
  *(_QWORD *)v34 = v26;
  *(_QWORD *)&v34[2] = si128.m128i_i64[0];
  *(_OWORD *)v40 = *(_OWORD *)&off_1802CF650;
  v7 = Microsoft::Diagnostics::Utils::Registry::SetDword(HKEY_LOCAL_MACHINE, (__m128i *)v40, (__m128i *)v34, v25, 0);
  std::wstring::_Tidy_deallocate((__int64)Src);
  std::wstring::_Tidy_deallocate((__int64)v49);
  if ( v7 < 0 )
  {
    v8 = 218LL;
    goto LABEL_47;
  }
  v27 = (*a2)[1];
  std::wstring::wstring(v49, L"IsAutoLogger");
  *(_OWORD *)v34 = *(_OWORD *)v4;
  si128 = _mm_load_si128((const __m128i *)&_xmm);
  LOWORD(Src[0]) = 0;
  v35 = 1024;
  std::wstring::append<std::wstring_view,void>(Src, (__m128i *)v34);
  std::wstring::append(Src, v49);
  v28 = Src;
  if ( si128.m128i_i64[1] >= 8uLL )
    v28 = (char **)Src[0];
  *(_QWORD *)v34 = v28;
  *(_QWORD *)&v34[2] = si128.m128i_i64[0];
  *(_OWORD *)v40 = *(_OWORD *)&off_1802CF650;
  v7 = Microsoft::Diagnostics::Utils::Registry::SetDword(HKEY_LOCAL_MACHINE, (__m128i *)v40, (__m128i *)v34, v27, 0);
  std::wstring::_Tidy_deallocate((__int64)Src);
  std::wstring::_Tidy_deallocate((__int64)v49);
  if ( v7 < 0 )
  {
    v8 = 219LL;
    goto LABEL_47;
  }
  if ( *(_DWORD *)&CallbackContext > 4u && tlgKeywordOn((__int64)&CallbackContext, 64LL) )
  {
    v32 = *a2;
    v36 = (*a2)[1];
    v35 = *v32;
    v37 = v32[6];
    v38 = *((_BYTE *)this + 53);
    v39[0] = *((_BYTE *)this + 52);
    v41 = *((_DWORD *)this + 12);
    v44 = *((_QWORD *)this + 5);
    v45 = *((_QWORD *)this + 4);
    *(_QWORD *)v46 = *((_QWORD *)this + 3);
    *(_QWORD *)v40 = *((_QWORD *)this + 2);
    *(_QWORD *)v34 = this;
    v42 = *v4;
    v43 = 2 * *((_WORD *)v4 + 4);
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperBinary,_tlgWrapperByRef<16>,_tlgWrapperByVal<8>,_tlgWrapperByVal<8>,_tlgWrapperByVal<8>,_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapperByVal<1>,_tlgWrapperByVal<1>,_tlgWrapperByVal<1>,_tlgWrapperByVal<4>,_tlgWrapperByVal<1>>(
      (__int64)v32,
      byte_18032E31D,
      v30,
      v31,
      (__int64 *)&v42,
      (__int64 *)v34,
      (__int64)v40,
      (__int64)v46,
      (__int64)&v45,
      (__int64)&v44,
      (__int64)&v41,
      (__int64)v39,
      (__int64)&v38,
      (__int64)&v37,
      (__int64)&v35,
      (__int64)&v36);
  }
  std::wstring::_Tidy_deallocate((__int64)v50);
  return 0LL;
}
