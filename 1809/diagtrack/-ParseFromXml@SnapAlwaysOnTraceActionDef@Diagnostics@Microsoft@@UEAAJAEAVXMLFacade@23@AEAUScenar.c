/*
 * XREFs of ?ParseFromXml@SnapAlwaysOnTraceActionDef@Diagnostics@Microsoft@@UEAAJAEAVXMLFacade@23@AEAUScenarioParsingState@23@@Z @ 0x180243E80
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180003B9C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x18000B530 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18002C400 (_guard_dispatch_icall_nop.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAXXZ @ 0x18003DE0C (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAXXZ.c)
 *     ??$ToUIntT@_K@String@Utils@Diagnostics@Microsoft@@SA_KV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x1800713C8 (--$ToUIntT@_K@String@Utils@Diagnostics@Microsoft@@SA_KV-$basic_string_view@_WU-$char_traits@_W@s.c)
 *     ?ToBool@String@Utils@Diagnostics@Microsoft@@SA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x180074E6C (-ToBool@String@Utils@Diagnostics@Microsoft@@SA_NV-$basic_string_view@_WU-$char_traits@_W@std@@@s.c)
 *     ?ExitCurrentElement@XMLFacade@Diagnostics@Microsoft@@QEAAJXZ @ 0x18021E4B8 (-ExitCurrentElement@XMLFacade@Diagnostics@Microsoft@@QEAAJXZ.c)
 *     ?GetAttributeFromCurrentElement@XMLFacade@Diagnostics@Microsoft@@QEAAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0AEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@5@@Z @ 0x18021E7B4 (-GetAttributeFromCurrentElement@XMLFacade@Diagnostics@Microsoft@@QEAAJV-$basic_string_view@_WU-$.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall Microsoft::Diagnostics::SnapAlwaysOnTraceActionDef::ParseFromXml(
        Microsoft::Diagnostics::SnapAlwaysOnTraceActionDef *this,
        struct Microsoft::Diagnostics::XMLFacade *a2,
        struct Microsoft::Diagnostics::ScenarioParsingState *a3)
{
  _QWORD *v6; // rax
  _QWORD *v7; // rax
  _QWORD *v8; // rax
  int *v9; // rax
  int v10; // eax
  unsigned int v11; // edi
  const char *v12; // r9
  __int64 result; // rax
  __int64 (__fastcall ***v14)(_QWORD); // rcx
  int v15[4]; // [rsp+20h] [rbp-E8h] BYREF
  __m128i v16; // [rsp+30h] [rbp-D8h] BYREF
  __int64 v17; // [rsp+48h] [rbp-C0h]
  int v18[2]; // [rsp+50h] [rbp-B8h] BYREF
  __m128i v19; // [rsp+60h] [rbp-A8h]
  _QWORD v20[2]; // [rsp+70h] [rbp-98h] BYREF
  __m128i v21; // [rsp+80h] [rbp-88h]
  _QWORD v22[2]; // [rsp+90h] [rbp-78h] BYREF
  __m128i v23; // [rsp+A0h] [rbp-68h]
  _QWORD v24[2]; // [rsp+B0h] [rbp-58h] BYREF
  __m128i si128; // [rsp+C0h] [rbp-48h]
  wil::details::in1diag3 *retaddr; // [rsp+108h] [rbp+0h]

  v17 = -2LL;
  si128 = _mm_load_si128((const __m128i *)&_xmm);
  LOWORD(v24[0]) = 0;
  v16 = *(__m128i *)&off_18026FED0;
  *(_QWORD *)v15 = &pwsz;
  *(_QWORD *)&v15[2] = 0LL;
  try
  {
    if ( (unsigned int)Microsoft::Diagnostics::XMLFacade::GetAttributeFromCurrentElement(
                         (__int64)a2,
                         (__int128 *)v15,
                         (__int128 *)v16.m128i_i8,
                         v24) != 1 )
    {
      v6 = v24;
      if ( si128.m128i_i64[1] >= 8uLL )
        v6 = (_QWORD *)v24[0];
      *(_QWORD *)v15 = v6;
      *(_QWORD *)&v15[2] = si128.m128i_i64[0];
      v16 = *(__m128i *)v15;
      *((_BYTE *)this + 112) = Microsoft::Diagnostics::Utils::String::ToBool((__int64)&v16);
    }
    v23 = _mm_load_si128((const __m128i *)&_xmm);
    LOWORD(v22[0]) = 0;
    v16 = *(__m128i *)&off_18026FEA0;
    *(_QWORD *)v15 = &pwsz;
    *(_QWORD *)&v15[2] = 0LL;
    if ( (unsigned int)Microsoft::Diagnostics::XMLFacade::GetAttributeFromCurrentElement(
                         (__int64)a2,
                         (__int128 *)v15,
                         (__int128 *)v16.m128i_i8,
                         v22) != 1 )
    {
      v7 = v22;
      if ( v23.m128i_i64[1] >= 8uLL )
        v7 = (_QWORD *)v22[0];
      *(_QWORD *)v15 = v7;
      *(_QWORD *)&v15[2] = v23.m128i_i64[0];
      v16 = *(__m128i *)v15;
      *((_BYTE *)this + 113) = Microsoft::Diagnostics::Utils::String::ToBool((__int64)&v16);
    }
    v21 = _mm_load_si128((const __m128i *)&_xmm);
    LOWORD(v20[0]) = 0;
    v16 = *(__m128i *)&off_180272030;
    *(_QWORD *)v15 = &pwsz;
    *(_QWORD *)&v15[2] = 0LL;
    if ( (unsigned int)Microsoft::Diagnostics::XMLFacade::GetAttributeFromCurrentElement(
                         (__int64)a2,
                         (__int128 *)v15,
                         (__int128 *)v16.m128i_i8,
                         v20) != 1 )
    {
      v8 = v20;
      if ( v21.m128i_i64[1] >= 8uLL )
        v8 = (_QWORD *)v20[0];
      *(_QWORD *)v15 = v8;
      *(_QWORD *)&v15[2] = v21.m128i_i64[0];
      v16 = *(__m128i *)v15;
      *((_QWORD *)this + 15) = Microsoft::Diagnostics::Utils::String::ToUIntT<unsigned __int64>(&v16);
    }
    v19 = _mm_load_si128((const __m128i *)&_xmm);
    LOWORD(v18[0]) = 0;
    v16 = *(__m128i *)&off_180272020;
    *(_QWORD *)v15 = &pwsz;
    *(_QWORD *)&v15[2] = 0LL;
    if ( (unsigned int)Microsoft::Diagnostics::XMLFacade::GetAttributeFromCurrentElement(
                         (__int64)a2,
                         (__int128 *)v15,
                         (__int128 *)v16.m128i_i8,
                         v18) != 1 )
    {
      v9 = v18;
      if ( v19.m128i_i64[1] >= 8uLL )
        v9 = *(int **)v18;
      *(_QWORD *)v15 = v9;
      *(_QWORD *)&v15[2] = v19.m128i_i64[0];
      v16 = *(__m128i *)v15;
      *((_BYTE *)this + 114) = Microsoft::Diagnostics::Utils::String::ToBool((__int64)&v16);
    }
    v10 = Microsoft::Diagnostics::XMLFacade::ExitCurrentElement(a2);
    v11 = v10;
    if ( v10 >= 0 )
    {
      v14 = (__int64 (__fastcall ***)(_QWORD))*((_QWORD *)a3 + 36);
      if ( v14 )
      {
        *((_QWORD *)this + 13) = (**v14)(v14);
        (*(void (__fastcall **)(Microsoft::Diagnostics::SnapAlwaysOnTraceActionDef *, _QWORD))(*(_QWORD *)this + 16LL))(
          this,
          0LL);
        std::wstring::_Tidy_deallocate((__int64)v18);
        std::wstring::_Tidy_deallocate((__int64)v20);
        std::wstring::_Tidy_deallocate((__int64)v22);
        std::wstring::_Tidy_deallocate((__int64)v24);
        result = 0LL;
      }
      else
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x135,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\snapalwaysontraceaction.cpp",
          (const char *)0x8007064ALL);
        std::wstring::_Tidy_deallocate((__int64)v18);
        std::wstring::_Tidy_deallocate((__int64)v20);
        std::wstring::_Tidy_deallocate((__int64)v22);
        std::wstring::_Tidy_deallocate((__int64)v24);
        result = 2147944010LL;
      }
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x130,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\snapalwaysontraceaction.cpp",
        (const char *)(unsigned int)v10);
      std::wstring::_Tidy_deallocate((__int64)v18);
      std::wstring::_Tidy_deallocate((__int64)v20);
      std::wstring::_Tidy_deallocate((__int64)v22);
      std::wstring::_Tidy_deallocate((__int64)v24);
      result = v11;
    }
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x13C,
                           (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\snapalwaysontraceaction.cpp",
                           v12);
  }
  return result;
}
