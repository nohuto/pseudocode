/*
 * XREFs of ?SaveToRegistry@RunningTraceInfo@Diagnostics@Microsoft@@AEAAJAEBV?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@@Z @ 0x1800A9F1C
 * Callers:
 *     ?Commit@RunningTraceInfo@Diagnostics@Microsoft@@QEAAXAEBU_GUID@@_K_N2AEBV?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@@Z @ 0x1800A9DDC (-Commit@RunningTraceInfo@Diagnostics@Microsoft@@QEAAXAEBU_GUID@@_K_N2AEBV-$shared_ptr@UCacheTrac.c)
 *     ?ThrottleSlot@TraceSlot@Diagnostics@Microsoft@@QEAAJXZ @ 0x1800AB2BC (-ThrottleSlot@TraceSlot@Diagnostics@Microsoft@@QEAAJXZ.c)
 *     ?UnthrottleSlot@TraceSlot@Diagnostics@Microsoft@@QEAAJXZ @ 0x180217CD4 (-UnthrottleSlot@TraceSlot@Diagnostics@Microsoft@@QEAAJXZ.c)
 *     ?ExtendExpiration@RunningTraceInfo@Diagnostics@Microsoft@@QEAAX_KAEBV?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@@Z @ 0x1802244BC (-ExtendExpiration@RunningTraceInfo@Diagnostics@Microsoft@@QEAAX_KAEBV-$shared_ptr@UCacheTraceInf.c)
 * Callees:
 *     _tlgKeywordOn @ 0x180001010 (_tlgKeywordOn.c)
 *     ??$Write@U_tlgWrapperBinary@@U?$_tlgWrapperByRef@$0BA@@@U?$_tlgWrapperByVal@$07@@U3@U3@U3@U?$_tlgWrapperByVal@$03@@U?$_tlgWrapperByVal@$00@@U5@U5@U4@U5@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU_tlgWrapperBinary@@AEBU?$_tlgWrapperByRef@$0BA@@@AEBU?$_tlgWrapperByVal@$07@@555AEBU?$_tlgWrapperByVal@$03@@AEBU?$_tlgWrapperByVal@$00@@7767@Z @ 0x18000B838 (--$Write@U_tlgWrapperBinary@@U-$_tlgWrapperByRef@$0BA@@@U-$_tlgWrapperByVal@$07@@U3_ea_18000B838.c)
 *     ?append@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV12@AEBV12@@Z @ 0x18001FDE4 (-append@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV12@AEBV12@@Z.c)
 *     ?StringFromGuidW@String@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEBU_GUID@@_N@Z @ 0x180032050 (-StringFromGuidW@String@Utils@Diagnostics@Microsoft@@SA-AV-$basic_string@_WU-$char_traits@_W@std.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180059B20 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$append@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@X@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV01@AEBV?$basic_string_view@_WU?$char_traits@_W@std@@@1@@Z @ 0x1800630E0 (--$append@V-$basic_string_view@_WU-$char_traits@_W@std@@@std@@X@-$basic_string@_WU-$char_traits@.c)
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@QEB_W@Z @ 0x1800648C8 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@QEB_W@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x180079740 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     ?RemoveFromRegistry@RunningTraceInfo@Diagnostics@Microsoft@@AEAAXXZ @ 0x1800AA910 (-RemoveFromRegistry@RunningTraceInfo@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?SetDword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@1KK@Z @ 0x1800CE944 (-SetDword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V-$basic_string_view_ea_1800CE944.c)
 *     ?SetQword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@1_KK@Z @ 0x1800E5038 (-SetQword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V-$basic_string_view_ea_1800E5038.c)
 *     ?SetString@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@11K@Z @ 0x1800E712C (-SetString@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V-$basic_string_vie_ea_1800E712C.c)
 *     __security_check_cookie @ 0x180163610 (__security_check_cookie.c)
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
  int v33[4]; // [rsp+80h] [rbp-80h] BYREF
  int v34; // [rsp+90h] [rbp-70h] BYREF
  unsigned __int8 v35; // [rsp+94h] [rbp-6Ch] BYREF
  unsigned __int8 v36; // [rsp+95h] [rbp-6Bh] BYREF
  char v37; // [rsp+96h] [rbp-6Ah] BYREF
  _BYTE v38[9]; // [rsp+97h] [rbp-69h] BYREF
  int v39[4]; // [rsp+A0h] [rbp-60h] BYREF
  int v40; // [rsp+B0h] [rbp-50h] BYREF
  Microsoft::Diagnostics::RunningTraceInfo *v41; // [rsp+B8h] [rbp-48h] BYREF
  __int16 v42; // [rsp+C0h] [rbp-40h]
  __int64 v43; // [rsp+C8h] [rbp-38h] BYREF
  __int64 v44; // [rsp+D0h] [rbp-30h] BYREF
  int v45[4]; // [rsp+E0h] [rbp-20h] BYREF
  char *Src[2]; // [rsp+F0h] [rbp-10h] BYREF
  __m128i si128; // [rsp+100h] [rbp+0h]
  char *v48[4]; // [rsp+110h] [rbp+10h] BYREF
  _QWORD v49[4]; // [rsp+130h] [rbp+30h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+188h] [rbp+88h]

  v34 = 0;
  v41 = this;
  LOBYTE(v42) = 1;
  Microsoft::Diagnostics::Utils::String::StringFromGuidW(v49, (__int64)this, 1u);
  v4 = &Microsoft::Diagnostics::TraceSlot::k_traceSlotShortNames + 2 * *((unsigned __int8 *)this + 54);
  v5 = v49;
  if ( v49[3] >= 8uLL )
    v5 = (_QWORD *)v49[0];
  *(_QWORD *)v33 = v5;
  *(_QWORD *)&v33[2] = v49[2];
  *(_OWORD *)v39 = *(_OWORD *)v33;
  std::wstring::wstring(v48, L"ScenarioId");
  *(_OWORD *)v33 = *(_OWORD *)v4;
  si128 = _mm_load_si128((const __m128i *)&_xmm);
  LOWORD(Src[0]) = 0;
  v34 = 1;
  std::wstring::append<std::wstring_view,void>(Src, (__m128i *)v33);
  std::wstring::append(Src, v48);
  v6 = Src;
  if ( si128.m128i_i64[1] >= 8uLL )
    v6 = (char **)Src[0];
  *(_QWORD *)v33 = v6;
  *(_QWORD *)&v33[2] = si128.m128i_i64[0];
  *(_OWORD *)v45 = *(_OWORD *)&off_1802CDF40;
  v7 = Microsoft::Diagnostics::Utils::Registry::SetString(-2147483646, (int)v45, (int)v33, (int)v39, 0);
  std::wstring::_Tidy_deallocate((__int64)Src);
  std::wstring::_Tidy_deallocate((__int64)v48);
  if ( v7 < 0 )
  {
    v8 = 209LL;
LABEL_47:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v8,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\runningtraceinfo.cpp",
      (const char *)(unsigned int)v7);
    std::wstring::_Tidy_deallocate((__int64)v49);
    Microsoft::Diagnostics::RunningTraceInfo::RemoveFromRegistry(this);
    return (unsigned int)v7;
  }
  v9 = *((_QWORD *)this + 2);
  std::wstring::wstring(v48, L"ProfileHash");
  *(_OWORD *)v33 = *(_OWORD *)v4;
  si128 = _mm_load_si128((const __m128i *)&_xmm);
  LOWORD(Src[0]) = 0;
  v34 = 2;
  std::wstring::append<std::wstring_view,void>(Src, (__m128i *)v33);
  std::wstring::append(Src, v48);
  v10 = Src;
  if ( si128.m128i_i64[1] >= 8uLL )
    v10 = (char **)Src[0];
  *(_QWORD *)v33 = v10;
  *(_QWORD *)&v33[2] = si128.m128i_i64[0];
  *(_OWORD *)v39 = *(_OWORD *)&off_1802CDF40;
  v7 = Microsoft::Diagnostics::Utils::Registry::SetQword(-2147483646, (int)v39, (int)v33, v9, 0);
  std::wstring::_Tidy_deallocate((__int64)Src);
  std::wstring::_Tidy_deallocate((__int64)v48);
  if ( v7 < 0 )
  {
    v8 = 210LL;
    goto LABEL_47;
  }
  v11 = *((_QWORD *)this + 3);
  std::wstring::wstring(v48, L"StartTime");
  *(_OWORD *)v33 = *(_OWORD *)v4;
  si128 = _mm_load_si128((const __m128i *)&_xmm);
  LOWORD(Src[0]) = 0;
  v34 = 4;
  std::wstring::append<std::wstring_view,void>(Src, (__m128i *)v33);
  std::wstring::append(Src, v48);
  v12 = Src;
  if ( si128.m128i_i64[1] >= 8uLL )
    v12 = (char **)Src[0];
  *(_QWORD *)v33 = v12;
  *(_QWORD *)&v33[2] = si128.m128i_i64[0];
  *(_OWORD *)v39 = *(_OWORD *)&off_1802CDF40;
  v7 = Microsoft::Diagnostics::Utils::Registry::SetQword(-2147483646, (int)v39, (int)v33, v11, 0);
  std::wstring::_Tidy_deallocate((__int64)Src);
  std::wstring::_Tidy_deallocate((__int64)v48);
  if ( v7 < 0 )
  {
    v8 = 211LL;
    goto LABEL_47;
  }
  v13 = *((_QWORD *)this + 4);
  std::wstring::wstring(v48, L"SessionStartTime");
  *(_OWORD *)v33 = *(_OWORD *)v4;
  si128 = _mm_load_si128((const __m128i *)&_xmm);
  LOWORD(Src[0]) = 0;
  v34 = 8;
  std::wstring::append<std::wstring_view,void>(Src, (__m128i *)v33);
  std::wstring::append(Src, v48);
  v14 = Src;
  if ( si128.m128i_i64[1] >= 8uLL )
    v14 = (char **)Src[0];
  *(_QWORD *)v33 = v14;
  *(_QWORD *)&v33[2] = si128.m128i_i64[0];
  *(_OWORD *)v39 = *(_OWORD *)&off_1802CDF40;
  v7 = Microsoft::Diagnostics::Utils::Registry::SetQword(-2147483646, (int)v39, (int)v33, v13, 0);
  std::wstring::_Tidy_deallocate((__int64)Src);
  std::wstring::_Tidy_deallocate((__int64)v48);
  if ( v7 < 0 )
  {
    v8 = 212LL;
    goto LABEL_47;
  }
  v15 = *((_QWORD *)this + 5);
  std::wstring::wstring(v48, L"StopTime");
  *(_OWORD *)v33 = *(_OWORD *)v4;
  si128 = _mm_load_si128((const __m128i *)&_xmm);
  LOWORD(Src[0]) = 0;
  v34 = 16;
  std::wstring::append<std::wstring_view,void>(Src, (__m128i *)v33);
  std::wstring::append(Src, v48);
  v16 = Src;
  if ( si128.m128i_i64[1] >= 8uLL )
    v16 = (char **)Src[0];
  *(_QWORD *)v33 = v16;
  *(_QWORD *)&v33[2] = si128.m128i_i64[0];
  *(_OWORD *)v39 = *(_OWORD *)&off_1802CDF40;
  v7 = Microsoft::Diagnostics::Utils::Registry::SetQword(-2147483646, (int)v39, (int)v33, v15, 0);
  std::wstring::_Tidy_deallocate((__int64)Src);
  std::wstring::_Tidy_deallocate((__int64)v48);
  if ( v7 < 0 )
  {
    v8 = 213LL;
    goto LABEL_47;
  }
  v17 = *((_DWORD *)this + 12);
  std::wstring::wstring(v48, L"RequiredBufferSpace");
  *(_OWORD *)v33 = *(_OWORD *)v4;
  si128 = _mm_load_si128((const __m128i *)&_xmm);
  LOWORD(Src[0]) = 0;
  v34 = 32;
  std::wstring::append<std::wstring_view,void>(Src, (__m128i *)v33);
  std::wstring::append(Src, v48);
  v18 = Src;
  if ( si128.m128i_i64[1] >= 8uLL )
    v18 = (char **)Src[0];
  *(_QWORD *)v33 = v18;
  *(_QWORD *)&v33[2] = si128.m128i_i64[0];
  *(_OWORD *)v39 = *(_OWORD *)&off_1802CDF40;
  v7 = Microsoft::Diagnostics::Utils::Registry::SetDword(-2147483646, (int)v39, (int)v33, v17, 0);
  std::wstring::_Tidy_deallocate((__int64)Src);
  std::wstring::_Tidy_deallocate((__int64)v48);
  if ( v7 < 0 )
  {
    v8 = 214LL;
    goto LABEL_47;
  }
  v19 = *((unsigned __int8 *)this + 52);
  std::wstring::wstring(v48, L"HasStopTime");
  *(_OWORD *)v33 = *(_OWORD *)v4;
  si128 = _mm_load_si128((const __m128i *)&_xmm);
  LOWORD(Src[0]) = 0;
  v34 = 64;
  std::wstring::append<std::wstring_view,void>(Src, (__m128i *)v33);
  std::wstring::append(Src, v48);
  v20 = Src;
  if ( si128.m128i_i64[1] >= 8uLL )
    v20 = (char **)Src[0];
  *(_QWORD *)v33 = v20;
  *(_QWORD *)&v33[2] = si128.m128i_i64[0];
  *(_OWORD *)v39 = *(_OWORD *)&off_1802CDF40;
  v7 = Microsoft::Diagnostics::Utils::Registry::SetDword(-2147483646, (int)v39, (int)v33, v19, 0);
  std::wstring::_Tidy_deallocate((__int64)Src);
  std::wstring::_Tidy_deallocate((__int64)v48);
  if ( v7 < 0 )
  {
    v8 = 215LL;
    goto LABEL_47;
  }
  v21 = *((unsigned __int8 *)this + 53);
  std::wstring::wstring(v48, L"IsThrottled");
  *(_OWORD *)v33 = *(_OWORD *)v4;
  si128 = _mm_load_si128((const __m128i *)&_xmm);
  LOWORD(Src[0]) = 0;
  v34 = 128;
  std::wstring::append<std::wstring_view,void>(Src, (__m128i *)v33);
  std::wstring::append(Src, v48);
  v22 = Src;
  if ( si128.m128i_i64[1] >= 8uLL )
    v22 = (char **)Src[0];
  *(_QWORD *)v33 = v22;
  *(_QWORD *)&v33[2] = si128.m128i_i64[0];
  *(_OWORD *)v39 = *(_OWORD *)&off_1802CDF40;
  v7 = Microsoft::Diagnostics::Utils::Registry::SetDword(-2147483646, (int)v39, (int)v33, v21, 0);
  std::wstring::_Tidy_deallocate((__int64)Src);
  std::wstring::_Tidy_deallocate((__int64)v48);
  if ( v7 < 0 )
  {
    v8 = 216LL;
    goto LABEL_47;
  }
  v23 = (*a2)[6];
  std::wstring::wstring(v48, L"Priority");
  *(_OWORD *)v33 = *(_OWORD *)v4;
  si128 = _mm_load_si128((const __m128i *)&_xmm);
  LOWORD(Src[0]) = 0;
  v34 = 256;
  std::wstring::append<std::wstring_view,void>(Src, (__m128i *)v33);
  std::wstring::append(Src, v48);
  v24 = Src;
  if ( si128.m128i_i64[1] >= 8uLL )
    v24 = (char **)Src[0];
  *(_QWORD *)v33 = v24;
  *(_QWORD *)&v33[2] = si128.m128i_i64[0];
  *(_OWORD *)v39 = *(_OWORD *)&off_1802CDF40;
  v7 = Microsoft::Diagnostics::Utils::Registry::SetDword(-2147483646, (int)v39, (int)v33, v23, 0);
  std::wstring::_Tidy_deallocate((__int64)Src);
  std::wstring::_Tidy_deallocate((__int64)v48);
  if ( v7 < 0 )
  {
    v8 = 217LL;
    goto LABEL_47;
  }
  v25 = **a2;
  std::wstring::wstring(v48, L"IsExclusive");
  *(_OWORD *)v33 = *(_OWORD *)v4;
  si128 = _mm_load_si128((const __m128i *)&_xmm);
  LOWORD(Src[0]) = 0;
  v34 = 512;
  std::wstring::append<std::wstring_view,void>(Src, (__m128i *)v33);
  std::wstring::append(Src, v48);
  v26 = Src;
  if ( si128.m128i_i64[1] >= 8uLL )
    v26 = (char **)Src[0];
  *(_QWORD *)v33 = v26;
  *(_QWORD *)&v33[2] = si128.m128i_i64[0];
  *(_OWORD *)v39 = *(_OWORD *)&off_1802CDF40;
  v7 = Microsoft::Diagnostics::Utils::Registry::SetDword(-2147483646, (int)v39, (int)v33, v25, 0);
  std::wstring::_Tidy_deallocate((__int64)Src);
  std::wstring::_Tidy_deallocate((__int64)v48);
  if ( v7 < 0 )
  {
    v8 = 218LL;
    goto LABEL_47;
  }
  v27 = (*a2)[1];
  std::wstring::wstring(v48, L"IsAutoLogger");
  *(_OWORD *)v33 = *(_OWORD *)v4;
  si128 = _mm_load_si128((const __m128i *)&_xmm);
  LOWORD(Src[0]) = 0;
  v34 = 1024;
  std::wstring::append<std::wstring_view,void>(Src, (__m128i *)v33);
  std::wstring::append(Src, v48);
  v28 = Src;
  if ( si128.m128i_i64[1] >= 8uLL )
    v28 = (char **)Src[0];
  *(_QWORD *)v33 = v28;
  *(_QWORD *)&v33[2] = si128.m128i_i64[0];
  *(_OWORD *)v39 = *(_OWORD *)&off_1802CDF40;
  v7 = Microsoft::Diagnostics::Utils::Registry::SetDword(-2147483646, (int)v39, (int)v33, v27, 0);
  std::wstring::_Tidy_deallocate((__int64)Src);
  std::wstring::_Tidy_deallocate((__int64)v48);
  if ( v7 < 0 )
  {
    v8 = 219LL;
    goto LABEL_47;
  }
  if ( *(_DWORD *)&CallbackContext > 4u && tlgKeywordOn((__int64)&CallbackContext, 64LL) )
  {
    v32 = *a2;
    v35 = (*a2)[1];
    v34 = *v32;
    v36 = v32[6];
    v37 = *((_BYTE *)this + 53);
    v38[0] = *((_BYTE *)this + 52);
    v40 = *((_DWORD *)this + 12);
    v43 = *((_QWORD *)this + 5);
    v44 = *((_QWORD *)this + 4);
    *(_QWORD *)v45 = *((_QWORD *)this + 3);
    *(_QWORD *)v39 = *((_QWORD *)this + 2);
    *(_QWORD *)v33 = this;
    v41 = *v4;
    v42 = 2 * *((_WORD *)v4 + 4);
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperBinary,_tlgWrapperByRef<16>,_tlgWrapperByVal<8>,_tlgWrapperByVal<8>,_tlgWrapperByVal<8>,_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapperByVal<1>,_tlgWrapperByVal<1>,_tlgWrapperByVal<1>,_tlgWrapperByVal<4>,_tlgWrapperByVal<1>>(
      (__int64)v32,
      byte_18032CCC1,
      v30,
      v31,
      (__int64 *)&v41,
      (__int64 *)v33,
      (__int64)v39,
      (__int64)v45,
      (__int64)&v44,
      (__int64)&v43,
      (__int64)&v40,
      (__int64)v38,
      (__int64)&v37,
      (__int64)&v36,
      (__int64)&v34,
      (__int64)&v35);
  }
  std::wstring::_Tidy_deallocate((__int64)v49);
  return 0LL;
}
