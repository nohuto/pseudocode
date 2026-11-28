/*
 * XREFs of ?MoveAllFilesWithPattern@FileSystem@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@00@Z @ 0x18018DB88
 * Callers:
 *     ?CleanFiles@TimeTravelDebuggingManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x18018D45C (-CleanFiles@TimeTravelDebuggingManager@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?SaveTraceToFile@Tracer@Diagnostics@Microsoft@@QEAAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@_N@Z @ 0x1801939B4 (-SaveTraceToFile@Tracer@Diagnostics@Microsoft@@QEAAJV-$basic_string_view@_WU-$char_traits@_W@std.c)
 * Callees:
 *     __security_check_cookie @ 0x18000B530 (__security_check_cookie.c)
 *     memset_0 @ 0x18000C78E (memset_0.c)
 *     ?ExpandEnvironmentStringsInString@String@Utils@Diagnostics@Microsoft@@SAXAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@_NPEAX@Z @ 0x180012804 (-ExpandEnvironmentStringsInString@String@Utils@Diagnostics@Microsoft@@SAXAEAV-$basic_string@_WU-.c)
 *     _guard_dispatch_icall_nop @ 0x18002C400 (_guard_dispatch_icall_nop.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAXXZ @ 0x18003DE0C (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAXXZ.c)
 *     ?assign@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV12@QEB_W_K@Z @ 0x18003DEC4 (-assign@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV12@QEB_W_K@Z.c)
 *     ?DoForEachFileInPattern@FileSystem@Utils@Diagnostics@Microsoft@@SAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0AEBV?$function@$$A6A_NAEBVAutoFindFile@@@Z@6@V?$optional@V?$function@$$A6A_NJ@Z@std@@@6@@Z @ 0x1800421BC (-DoForEachFileInPattern@FileSystem@Utils@Diagnostics@Microsoft@@SAXV-$basic_string_view@_WU-$cha.c)
 *     ?push_back@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAX_W@Z @ 0x180064000 (-push_back@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAX_W@Z.c)
 */

// Hidden C++ exception states: #wind=6
__int64 __fastcall Microsoft::Diagnostics::Utils::FileSystem::MoveAllFilesWithPattern(
        __m128i *a1,
        __m128i *a2,
        __int128 *a3)
{
  __m128i v5; // xmm1
  unsigned __int64 v6; // r8
  __m128i v7; // xmm1
  void **v8; // rcx
  WCHAR *v9; // rax
  __int64 (__fastcall ***v10)(); // rdx
  unsigned int v11; // ebx
  const char *v12; // r9
  __int64 result; // rax
  unsigned int v14; // [rsp+20h] [rbp-138h] BYREF
  __int128 v15; // [rsp+30h] [rbp-128h] BYREF
  __int128 v16; // [rsp+40h] [rbp-118h] BYREF
  __int128 v17; // [rsp+50h] [rbp-108h]
  __int64 v18; // [rsp+60h] [rbp-F8h]
  _BYTE v19[72]; // [rsp+68h] [rbp-F0h] BYREF
  void *v20[2]; // [rsp+B0h] [rbp-A8h] BYREF
  __m128i v21; // [rsp+C0h] [rbp-98h]
  WCHAR v22[8]; // [rsp+D0h] [rbp-88h] BYREF
  __m128i si128; // [rsp+E0h] [rbp-78h]
  __int64 (__fastcall **v24)(); // [rsp+F0h] [rbp-68h] BYREF
  __int128 v25; // [rsp+F8h] [rbp-60h]
  __int128 v26; // [rsp+108h] [rbp-50h]
  __int64 (__fastcall ***v27)(); // [rsp+128h] [rbp-30h]
  wil::details::in1diag3 *retaddr; // [rsp+158h] [rbp+0h]

  v18 = -2LL;
  v5 = *a1;
  si128 = _mm_load_si128((const __m128i *)&_xmm);
  v22[0] = 0;
  v6 = _mm_srli_si128(v5, 8).m128i_u64[0];
  try
  {
    std::wstring::assign((char *)v22, (const void *)v5.m128i_i64[0], v6);
    Microsoft::Diagnostics::Utils::String::ExpandEnvironmentStringsInString(v22, 1);
    v7 = *a2;
    v21 = _mm_load_si128((const __m128i *)&_xmm);
    LOWORD(v20[0]) = 0;
    std::wstring::assign((char *)v20, (const void *)v7.m128i_i64[0], _mm_srli_si128(v7, 8).m128i_u64[0]);
    Microsoft::Diagnostics::Utils::String::ExpandEnvironmentStringsInString((WCHAR *)v20, 1);
    v8 = v20;
    if ( v21.m128i_i64[1] >= 8uLL )
      v8 = (void **)v20[0];
    if ( *((_WORD *)v8 + v21.m128i_i64[0] - 1) != 92 )
      std::wstring::push_back(v20, 92LL);
    v14 = 0;
    *(_QWORD *)&v16 = v20;
    *((_QWORD *)&v16 + 1) = &v14;
    *(_QWORD *)&v17 = v22;
    *((_QWORD *)&v17 + 1) = a3;
    v24 = off_18026CC38;
    v25 = v16;
    v26 = v17;
    v27 = &v24;
    memset_0(v19, 0, sizeof(v19));
    v19[0] = 0;
    v19[64] = 0;
    v16 = *a3;
    v9 = v22;
    if ( si128.m128i_i64[1] >= 8uLL )
      v9 = *(WCHAR **)v22;
    *(_QWORD *)&v15 = v9;
    *((_QWORD *)&v15 + 1) = si128.m128i_i64[0];
    Microsoft::Diagnostics::Utils::FileSystem::DoForEachFileInPattern(&v15, &v16, (__int64)&v24, (__int64)v19);
    if ( v27 )
    {
      v10 = &v24;
      LOBYTE(v10) = v27 != &v24;
      ((void (__fastcall *)(__int64 (__fastcall ***)(), __int64 (__fastcall ***)()))(*v27)[4])(v27, v10);
    }
    v11 = v14;
    std::wstring::_Tidy_deallocate((__int64)v20);
    std::wstring::_Tidy_deallocate((__int64)v22);
    result = v11;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x1BB,
                           (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\FileSystemUtils.h",
                           v12);
  }
  return result;
}
