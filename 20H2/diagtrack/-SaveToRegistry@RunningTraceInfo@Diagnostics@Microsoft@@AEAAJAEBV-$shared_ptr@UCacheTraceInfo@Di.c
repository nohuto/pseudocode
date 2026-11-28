/*
 * XREFs of ?SaveToRegistry@RunningTraceInfo@Diagnostics@Microsoft@@AEAAJAEBV?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@@Z @ 0x1800DF63C
 * Callers:
 *     ?Commit@RunningTraceInfo@Diagnostics@Microsoft@@QEAAXAEBU_GUID@@_K_N2AEBV?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@@Z @ 0x1800DF4FC (-Commit@RunningTraceInfo@Diagnostics@Microsoft@@QEAAXAEBU_GUID@@_K_N2AEBV-$shared_ptr@UCacheTrac.c)
 *     ?ThrottleSlot@TraceSlot@Diagnostics@Microsoft@@QEAAJXZ @ 0x1800E5AFC (-ThrottleSlot@TraceSlot@Diagnostics@Microsoft@@QEAAJXZ.c)
 *     ?UnthrottleSlot@TraceSlot@Diagnostics@Microsoft@@QEAAJXZ @ 0x180216520 (-UnthrottleSlot@TraceSlot@Diagnostics@Microsoft@@QEAAJXZ.c)
 *     ?ExtendExpiration@RunningTraceInfo@Diagnostics@Microsoft@@QEAAX_KAEBV?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@@Z @ 0x180222CFC (-ExtendExpiration@RunningTraceInfo@Diagnostics@Microsoft@@QEAAX_KAEBV-$shared_ptr@UCacheTraceInf.c)
 * Callees:
 *     _tlgKeywordOn @ 0x180001010 (_tlgKeywordOn.c)
 *     ??$Write@U_tlgWrapperBinary@@U?$_tlgWrapperByRef@$0BA@@@U?$_tlgWrapperByVal@$07@@U3@U3@U3@U?$_tlgWrapperByVal@$03@@U?$_tlgWrapperByVal@$00@@U5@U5@U4@U5@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU_tlgWrapperBinary@@AEBU?$_tlgWrapperByRef@$0BA@@@AEBU?$_tlgWrapperByVal@$07@@555AEBU?$_tlgWrapperByVal@$03@@AEBU?$_tlgWrapperByVal@$00@@7767@Z @ 0x18000B48C (--$Write@U_tlgWrapperBinary@@U-$_tlgWrapperByRef@$0BA@@@U-$_tlgWrapperByVal@$07@@U3_ea_18000B48C.c)
 *     ??$append@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@X@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV01@AEBV?$basic_string_view@_WU?$char_traits@_W@std@@@1@@Z @ 0x18002CEF0 (--$append@V-$basic_string_view@_WU-$char_traits@_W@std@@@std@@X@-$basic_string@_WU-$char_traits@.c)
 *     ?append@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV12@AEBV12@@Z @ 0x18002DB34 (-append@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV12@AEBV12@@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x18003C240 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@QEB_W@Z @ 0x180044518 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@QEB_W@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800530C8 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?StringFromGuidW@String@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEBU_GUID@@_N@Z @ 0x180064F60 (-StringFromGuidW@String@Utils@Diagnostics@Microsoft@@SA-AV-$basic_string@_WU-$char_traits@_W@std.c)
 *     ?SetString@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@11K@Z @ 0x1800A065C (-SetString@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V-$basic_string_vie_ea_1800A065C.c)
 *     ?SetDword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@1KK@Z @ 0x1800D7394 (-SetDword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V-$basic_string_view_ea_1800D7394.c)
 *     ?RemoveFromRegistry@RunningTraceInfo@Diagnostics@Microsoft@@AEAAXXZ @ 0x1800E0030 (-RemoveFromRegistry@RunningTraceInfo@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?SetQword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@1_KK@Z @ 0x1800E0A9C (-SetQword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V-$basic_string_view_ea_1800E0A9C.c)
 *     __security_check_cookie @ 0x180154900 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=24
__int64 __fastcall Microsoft::Diagnostics::RunningTraceInfo::SaveToRegistry(
        Microsoft::Diagnostics::RunningTraceInfo *this,
        unsigned __int8 **a2)
{
  __int64 v4; // r8
  __int64 v5; // r9
  const struct sz_wstring_view near *const *v6; // rsi
  char **v7; // rax
  __int64 v8; // r8
  __int64 v9; // r9
  char **v10; // rax
  int v11; // ebx
  __int64 v12; // r8
  __int64 v13; // r9
  __int64 v14; // rdx
  __int64 v15; // rbx
  __int64 v16; // r8
  __int64 v17; // r9
  char **v18; // rax
  __int64 v19; // r8
  __int64 v20; // r9
  __int64 v21; // rbx
  __int64 v22; // r8
  __int64 v23; // r9
  char **v24; // rax
  __int64 v25; // r8
  __int64 v26; // r9
  __int64 v27; // rbx
  __int64 v28; // r8
  __int64 v29; // r9
  char **v30; // rax
  __int64 v31; // r8
  __int64 v32; // r9
  __int64 v33; // rbx
  __int64 v34; // r8
  __int64 v35; // r9
  char **v36; // rax
  __int64 v37; // r8
  __int64 v38; // r9
  unsigned int v39; // ebx
  __int64 v40; // r8
  __int64 v41; // r9
  char **v42; // rax
  __int64 v43; // r8
  __int64 v44; // r9
  unsigned int v45; // ebx
  __int64 v46; // r8
  __int64 v47; // r9
  char **v48; // rax
  __int64 v49; // r8
  __int64 v50; // r9
  unsigned int v51; // ebx
  __int64 v52; // r8
  __int64 v53; // r9
  char **v54; // rax
  __int64 v55; // r8
  __int64 v56; // r9
  unsigned int v57; // ebx
  __int64 v58; // r8
  __int64 v59; // r9
  char **v60; // rax
  __int64 v61; // r8
  __int64 v62; // r9
  unsigned int v63; // ebx
  __int64 v64; // r8
  __int64 v65; // r9
  char **v66; // rax
  __int64 v67; // r8
  __int64 v68; // r9
  unsigned int v69; // ebx
  __int64 v70; // r8
  __int64 v71; // r9
  char **v72; // rax
  __int64 v74; // r8
  __int64 v75; // r9
  unsigned __int8 *v76; // rcx
  int v77[4]; // [rsp+80h] [rbp-80h] BYREF
  int v78; // [rsp+90h] [rbp-70h] BYREF
  unsigned __int8 v79; // [rsp+94h] [rbp-6Ch] BYREF
  unsigned __int8 v80; // [rsp+95h] [rbp-6Bh] BYREF
  char v81; // [rsp+96h] [rbp-6Ah] BYREF
  _BYTE v82[9]; // [rsp+97h] [rbp-69h] BYREF
  int v83[4]; // [rsp+A0h] [rbp-60h] BYREF
  int v84; // [rsp+B0h] [rbp-50h] BYREF
  Microsoft::Diagnostics::RunningTraceInfo *v85; // [rsp+B8h] [rbp-48h] BYREF
  __int16 v86; // [rsp+C0h] [rbp-40h]
  __int64 v87; // [rsp+C8h] [rbp-38h] BYREF
  __int64 v88; // [rsp+D0h] [rbp-30h] BYREF
  int v89[4]; // [rsp+E0h] [rbp-20h] BYREF
  char *Src[2]; // [rsp+F0h] [rbp-10h] BYREF
  __m128i si128; // [rsp+100h] [rbp+0h]
  char *v92[4]; // [rsp+110h] [rbp+10h] BYREF
  char *v93[4]; // [rsp+130h] [rbp+30h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+188h] [rbp+88h]

  v78 = 0;
  v85 = this;
  LOBYTE(v86) = 1;
  Microsoft::Diagnostics::Utils::String::StringFromGuidW(v93, (__int64)this, 1u);
  v6 = &Microsoft::Diagnostics::TraceSlot::k_traceSlotShortNames + 2 * *((unsigned __int8 *)this + 54);
  v7 = v93;
  if ( v93[3] >= (char *)8 )
    v7 = (char **)v93[0];
  *(_QWORD *)v77 = v7;
  *(char **)&v77[2] = v93[2];
  *(_OWORD *)v83 = *(_OWORD *)v77;
  std::wstring::wstring(v92, L"ScenarioId", v4, v5);
  *(_OWORD *)v77 = *(_OWORD *)v6;
  si128 = _mm_load_si128((const __m128i *)&_xmm);
  LOWORD(Src[0]) = 0;
  v78 = 1;
  std::wstring::append<std::wstring_view,void>(Src, (__m128i *)v77);
  std::wstring::append(Src, v92, v8, v9);
  v10 = Src;
  if ( si128.m128i_i64[1] >= 8uLL )
    v10 = (char **)Src[0];
  *(_QWORD *)v77 = v10;
  *(_QWORD *)&v77[2] = si128.m128i_i64[0];
  *(_OWORD *)v89 = *(_OWORD *)&off_1802D1E48;
  v11 = Microsoft::Diagnostics::Utils::Registry::SetString(
          HKEY_LOCAL_MACHINE,
          (__int64)v89,
          (__m128i *)v77,
          (__int64)v83,
          0);
  std::wstring::_Tidy_deallocate(Src);
  std::wstring::_Tidy_deallocate(v92);
  if ( v11 < 0 )
  {
    v14 = 209LL;
LABEL_47:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v14,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\runningtraceinfo.cpp",
      (const char *)(unsigned int)v11);
    std::wstring::_Tidy_deallocate(v93);
    Microsoft::Diagnostics::RunningTraceInfo::RemoveFromRegistry(this);
    return (unsigned int)v11;
  }
  v15 = *((_QWORD *)this + 2);
  std::wstring::wstring(v92, L"ProfileHash", v12, v13);
  *(_OWORD *)v77 = *(_OWORD *)v6;
  si128 = _mm_load_si128((const __m128i *)&_xmm);
  LOWORD(Src[0]) = 0;
  v78 = 2;
  std::wstring::append<std::wstring_view,void>(Src, (__m128i *)v77);
  std::wstring::append(Src, v92, v16, v17);
  v18 = Src;
  if ( si128.m128i_i64[1] >= 8uLL )
    v18 = (char **)Src[0];
  *(_QWORD *)v77 = v18;
  *(_QWORD *)&v77[2] = si128.m128i_i64[0];
  *(_OWORD *)v83 = *(_OWORD *)&off_1802D1E48;
  v11 = Microsoft::Diagnostics::Utils::Registry::SetQword(-2147483646, (int)v83, (int)v77, v15, 0);
  std::wstring::_Tidy_deallocate(Src);
  std::wstring::_Tidy_deallocate(v92);
  if ( v11 < 0 )
  {
    v14 = 210LL;
    goto LABEL_47;
  }
  v21 = *((_QWORD *)this + 3);
  std::wstring::wstring(v92, L"StartTime", v19, v20);
  *(_OWORD *)v77 = *(_OWORD *)v6;
  si128 = _mm_load_si128((const __m128i *)&_xmm);
  LOWORD(Src[0]) = 0;
  v78 = 4;
  std::wstring::append<std::wstring_view,void>(Src, (__m128i *)v77);
  std::wstring::append(Src, v92, v22, v23);
  v24 = Src;
  if ( si128.m128i_i64[1] >= 8uLL )
    v24 = (char **)Src[0];
  *(_QWORD *)v77 = v24;
  *(_QWORD *)&v77[2] = si128.m128i_i64[0];
  *(_OWORD *)v83 = *(_OWORD *)&off_1802D1E48;
  v11 = Microsoft::Diagnostics::Utils::Registry::SetQword(-2147483646, (int)v83, (int)v77, v21, 0);
  std::wstring::_Tidy_deallocate(Src);
  std::wstring::_Tidy_deallocate(v92);
  if ( v11 < 0 )
  {
    v14 = 211LL;
    goto LABEL_47;
  }
  v27 = *((_QWORD *)this + 4);
  std::wstring::wstring(v92, L"SessionStartTime", v25, v26);
  *(_OWORD *)v77 = *(_OWORD *)v6;
  si128 = _mm_load_si128((const __m128i *)&_xmm);
  LOWORD(Src[0]) = 0;
  v78 = 8;
  std::wstring::append<std::wstring_view,void>(Src, (__m128i *)v77);
  std::wstring::append(Src, v92, v28, v29);
  v30 = Src;
  if ( si128.m128i_i64[1] >= 8uLL )
    v30 = (char **)Src[0];
  *(_QWORD *)v77 = v30;
  *(_QWORD *)&v77[2] = si128.m128i_i64[0];
  *(_OWORD *)v83 = *(_OWORD *)&off_1802D1E48;
  v11 = Microsoft::Diagnostics::Utils::Registry::SetQword(-2147483646, (int)v83, (int)v77, v27, 0);
  std::wstring::_Tidy_deallocate(Src);
  std::wstring::_Tidy_deallocate(v92);
  if ( v11 < 0 )
  {
    v14 = 212LL;
    goto LABEL_47;
  }
  v33 = *((_QWORD *)this + 5);
  std::wstring::wstring(v92, L"StopTime", v31, v32);
  *(_OWORD *)v77 = *(_OWORD *)v6;
  si128 = _mm_load_si128((const __m128i *)&_xmm);
  LOWORD(Src[0]) = 0;
  v78 = 16;
  std::wstring::append<std::wstring_view,void>(Src, (__m128i *)v77);
  std::wstring::append(Src, v92, v34, v35);
  v36 = Src;
  if ( si128.m128i_i64[1] >= 8uLL )
    v36 = (char **)Src[0];
  *(_QWORD *)v77 = v36;
  *(_QWORD *)&v77[2] = si128.m128i_i64[0];
  *(_OWORD *)v83 = *(_OWORD *)&off_1802D1E48;
  v11 = Microsoft::Diagnostics::Utils::Registry::SetQword(-2147483646, (int)v83, (int)v77, v33, 0);
  std::wstring::_Tidy_deallocate(Src);
  std::wstring::_Tidy_deallocate(v92);
  if ( v11 < 0 )
  {
    v14 = 213LL;
    goto LABEL_47;
  }
  v39 = *((_DWORD *)this + 12);
  std::wstring::wstring(v92, L"RequiredBufferSpace", v37, v38);
  *(_OWORD *)v77 = *(_OWORD *)v6;
  si128 = _mm_load_si128((const __m128i *)&_xmm);
  LOWORD(Src[0]) = 0;
  v78 = 32;
  std::wstring::append<std::wstring_view,void>(Src, (__m128i *)v77);
  std::wstring::append(Src, v92, v40, v41);
  v42 = Src;
  if ( si128.m128i_i64[1] >= 8uLL )
    v42 = (char **)Src[0];
  *(_QWORD *)v77 = v42;
  *(_QWORD *)&v77[2] = si128.m128i_i64[0];
  *(_OWORD *)v83 = *(_OWORD *)&off_1802D1E48;
  v11 = Microsoft::Diagnostics::Utils::Registry::SetDword(HKEY_LOCAL_MACHINE, (__m128i *)v83, (__m128i *)v77, v39, 0);
  std::wstring::_Tidy_deallocate(Src);
  std::wstring::_Tidy_deallocate(v92);
  if ( v11 < 0 )
  {
    v14 = 214LL;
    goto LABEL_47;
  }
  v45 = *((unsigned __int8 *)this + 52);
  std::wstring::wstring(v92, L"HasStopTime", v43, v44);
  *(_OWORD *)v77 = *(_OWORD *)v6;
  si128 = _mm_load_si128((const __m128i *)&_xmm);
  LOWORD(Src[0]) = 0;
  v78 = 64;
  std::wstring::append<std::wstring_view,void>(Src, (__m128i *)v77);
  std::wstring::append(Src, v92, v46, v47);
  v48 = Src;
  if ( si128.m128i_i64[1] >= 8uLL )
    v48 = (char **)Src[0];
  *(_QWORD *)v77 = v48;
  *(_QWORD *)&v77[2] = si128.m128i_i64[0];
  *(_OWORD *)v83 = *(_OWORD *)&off_1802D1E48;
  v11 = Microsoft::Diagnostics::Utils::Registry::SetDword(HKEY_LOCAL_MACHINE, (__m128i *)v83, (__m128i *)v77, v45, 0);
  std::wstring::_Tidy_deallocate(Src);
  std::wstring::_Tidy_deallocate(v92);
  if ( v11 < 0 )
  {
    v14 = 215LL;
    goto LABEL_47;
  }
  v51 = *((unsigned __int8 *)this + 53);
  std::wstring::wstring(v92, L"IsThrottled", v49, v50);
  *(_OWORD *)v77 = *(_OWORD *)v6;
  si128 = _mm_load_si128((const __m128i *)&_xmm);
  LOWORD(Src[0]) = 0;
  v78 = 128;
  std::wstring::append<std::wstring_view,void>(Src, (__m128i *)v77);
  std::wstring::append(Src, v92, v52, v53);
  v54 = Src;
  if ( si128.m128i_i64[1] >= 8uLL )
    v54 = (char **)Src[0];
  *(_QWORD *)v77 = v54;
  *(_QWORD *)&v77[2] = si128.m128i_i64[0];
  *(_OWORD *)v83 = *(_OWORD *)&off_1802D1E48;
  v11 = Microsoft::Diagnostics::Utils::Registry::SetDword(HKEY_LOCAL_MACHINE, (__m128i *)v83, (__m128i *)v77, v51, 0);
  std::wstring::_Tidy_deallocate(Src);
  std::wstring::_Tidy_deallocate(v92);
  if ( v11 < 0 )
  {
    v14 = 216LL;
    goto LABEL_47;
  }
  v57 = (*a2)[6];
  std::wstring::wstring(v92, L"Priority", v55, v56);
  *(_OWORD *)v77 = *(_OWORD *)v6;
  si128 = _mm_load_si128((const __m128i *)&_xmm);
  LOWORD(Src[0]) = 0;
  v78 = 256;
  std::wstring::append<std::wstring_view,void>(Src, (__m128i *)v77);
  std::wstring::append(Src, v92, v58, v59);
  v60 = Src;
  if ( si128.m128i_i64[1] >= 8uLL )
    v60 = (char **)Src[0];
  *(_QWORD *)v77 = v60;
  *(_QWORD *)&v77[2] = si128.m128i_i64[0];
  *(_OWORD *)v83 = *(_OWORD *)&off_1802D1E48;
  v11 = Microsoft::Diagnostics::Utils::Registry::SetDword(HKEY_LOCAL_MACHINE, (__m128i *)v83, (__m128i *)v77, v57, 0);
  std::wstring::_Tidy_deallocate(Src);
  std::wstring::_Tidy_deallocate(v92);
  if ( v11 < 0 )
  {
    v14 = 217LL;
    goto LABEL_47;
  }
  v63 = **a2;
  std::wstring::wstring(v92, L"IsExclusive", v61, v62);
  *(_OWORD *)v77 = *(_OWORD *)v6;
  si128 = _mm_load_si128((const __m128i *)&_xmm);
  LOWORD(Src[0]) = 0;
  v78 = 512;
  std::wstring::append<std::wstring_view,void>(Src, (__m128i *)v77);
  std::wstring::append(Src, v92, v64, v65);
  v66 = Src;
  if ( si128.m128i_i64[1] >= 8uLL )
    v66 = (char **)Src[0];
  *(_QWORD *)v77 = v66;
  *(_QWORD *)&v77[2] = si128.m128i_i64[0];
  *(_OWORD *)v83 = *(_OWORD *)&off_1802D1E48;
  v11 = Microsoft::Diagnostics::Utils::Registry::SetDword(HKEY_LOCAL_MACHINE, (__m128i *)v83, (__m128i *)v77, v63, 0);
  std::wstring::_Tidy_deallocate(Src);
  std::wstring::_Tidy_deallocate(v92);
  if ( v11 < 0 )
  {
    v14 = 218LL;
    goto LABEL_47;
  }
  v69 = (*a2)[1];
  std::wstring::wstring(v92, L"IsAutoLogger", v67, v68);
  *(_OWORD *)v77 = *(_OWORD *)v6;
  si128 = _mm_load_si128((const __m128i *)&_xmm);
  LOWORD(Src[0]) = 0;
  v78 = 1024;
  std::wstring::append<std::wstring_view,void>(Src, (__m128i *)v77);
  std::wstring::append(Src, v92, v70, v71);
  v72 = Src;
  if ( si128.m128i_i64[1] >= 8uLL )
    v72 = (char **)Src[0];
  *(_QWORD *)v77 = v72;
  *(_QWORD *)&v77[2] = si128.m128i_i64[0];
  *(_OWORD *)v83 = *(_OWORD *)&off_1802D1E48;
  v11 = Microsoft::Diagnostics::Utils::Registry::SetDword(HKEY_LOCAL_MACHINE, (__m128i *)v83, (__m128i *)v77, v69, 0);
  std::wstring::_Tidy_deallocate(Src);
  std::wstring::_Tidy_deallocate(v92);
  if ( v11 < 0 )
  {
    v14 = 219LL;
    goto LABEL_47;
  }
  if ( *(_DWORD *)&CallbackContext > 4u && tlgKeywordOn((__int64)&CallbackContext, 64LL) )
  {
    v76 = *a2;
    v79 = (*a2)[1];
    v78 = *v76;
    v80 = v76[6];
    v81 = *((_BYTE *)this + 53);
    v82[0] = *((_BYTE *)this + 52);
    v84 = *((_DWORD *)this + 12);
    v87 = *((_QWORD *)this + 5);
    v88 = *((_QWORD *)this + 4);
    *(_QWORD *)v89 = *((_QWORD *)this + 3);
    *(_QWORD *)v83 = *((_QWORD *)this + 2);
    *(_QWORD *)v77 = this;
    v85 = *v6;
    v86 = 2 * *((_WORD *)v6 + 4);
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperBinary,_tlgWrapperByRef<16>,_tlgWrapperByVal<8>,_tlgWrapperByVal<8>,_tlgWrapperByVal<8>,_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapperByVal<1>,_tlgWrapperByVal<1>,_tlgWrapperByVal<1>,_tlgWrapperByVal<4>,_tlgWrapperByVal<1>>(
      (__int64)v76,
      byte_180330CA0,
      v74,
      v75,
      (__int64 *)&v85,
      (__int64 *)v77,
      (__int64)v83,
      (__int64)v89,
      (__int64)&v88,
      (__int64)&v87,
      (__int64)&v84,
      (__int64)v82,
      (__int64)&v81,
      (__int64)&v80,
      (__int64)&v78,
      (__int64)&v79);
  }
  std::wstring::_Tidy_deallocate(v93);
  return 0LL;
}
