/*
 * XREFs of ?MoveAllFilesWithPattern@FileSystem@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@00@Z @ 0x1801943E0
 * Callers:
 *     ?CleanFiles@TimeTravelDebuggingManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x180193CF8 (-CleanFiles@TimeTravelDebuggingManager@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?SaveTraceToFile@Tracer@Diagnostics@Microsoft@@QEAAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@_N1@Z @ 0x18019AA74 (-SaveTraceToFile@Tracer@Diagnostics@Microsoft@@QEAAJV-$basic_string_view@_WU-$char_traits@_W@std.c)
 * Callees:
 *     __security_check_cookie @ 0x18000B650 (__security_check_cookie.c)
 *     memset_0 @ 0x18000C8BE (memset_0.c)
 *     ?ExpandEnvironmentStringsInString@String@Utils@Diagnostics@Microsoft@@SAXAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@_NPEAX@Z @ 0x180012F04 (-ExpandEnvironmentStringsInString@String@Utils@Diagnostics@Microsoft@@SAXAEAV-$basic_string@_WU-.c)
 *     _guard_dispatch_icall_nop @ 0x18002E1A0 (_guard_dispatch_icall_nop.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAXXZ @ 0x18003F4EC (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAXXZ.c)
 *     ??$?0Vsz_wstring_view@@X@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@AEBVsz_wstring_view@@AEBV?$allocator@_W@1@@Z @ 0x180040D48 (--$-0Vsz_wstring_view@@X@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@AE.c)
 *     ?push_back@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAX_W@Z @ 0x18005ED44 (-push_back@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAX_W@Z.c)
 *     ?DoForEachFileInPattern@FileSystem@Utils@Diagnostics@Microsoft@@SAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0AEBV?$function@$$A6A_NAEBVAutoFindFile@@@Z@6@V?$optional@V?$function@$$A6A_NJ@Z@std@@@6@@Z @ 0x1800A3A48 (-DoForEachFileInPattern@FileSystem@Utils@Diagnostics@Microsoft@@SAXV-$basic_string_view@_WU-$cha.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall Microsoft::Diagnostics::Utils::FileSystem::MoveAllFilesWithPattern(
        const void **a1,
        const void **a2,
        __int128 *a3)
{
  void **v5; // rcx
  _QWORD *v6; // rax
  __int64 (__fastcall ***v7)(); // rdx
  unsigned int v8; // ebx
  const char *v9; // r9
  __int64 result; // rax
  unsigned int v11; // [rsp+20h] [rbp-128h] BYREF
  __int128 v12; // [rsp+30h] [rbp-118h] BYREF
  __int128 v13; // [rsp+40h] [rbp-108h] BYREF
  __int128 v14; // [rsp+50h] [rbp-F8h]
  __int64 v15; // [rsp+60h] [rbp-E8h]
  _BYTE v16[72]; // [rsp+68h] [rbp-E0h] BYREF
  void *v17[4]; // [rsp+B0h] [rbp-98h] BYREF
  _QWORD v18[4]; // [rsp+D0h] [rbp-78h] BYREF
  __int64 (__fastcall **v19)(); // [rsp+F0h] [rbp-58h] BYREF
  __int128 v20; // [rsp+F8h] [rbp-50h]
  __int128 v21; // [rsp+108h] [rbp-40h]
  __int64 (__fastcall ***v22)(); // [rsp+128h] [rbp-20h]
  wil::details::in1diag3 *retaddr; // [rsp+148h] [rbp+0h]

  v15 = -2LL;
  try
  {
    std::wstring::wstring((__int64)v18, a1);
    Microsoft::Diagnostics::Utils::String::ExpandEnvironmentStringsInString((WCHAR *)v18, 1);
    std::wstring::wstring((__int64)v17, a2);
    Microsoft::Diagnostics::Utils::String::ExpandEnvironmentStringsInString((WCHAR *)v17, 1);
    v5 = v17;
    if ( v17[3] >= (void *)8 )
      v5 = (void **)v17[0];
    if ( *((_WORD *)v5 + (__int64)v17[2] - 1) != 92 )
      std::wstring::push_back(v17, 92LL);
    v11 = 0;
    *(_QWORD *)&v13 = v17;
    *((_QWORD *)&v13 + 1) = &v11;
    *(_QWORD *)&v14 = v18;
    *((_QWORD *)&v14 + 1) = a3;
    v19 = off_18029C4C8;
    v20 = v13;
    v21 = v14;
    v22 = &v19;
    memset_0(v16, 0, sizeof(v16));
    v13 = *a3;
    v6 = v18;
    if ( v18[3] >= 8uLL )
      v6 = (_QWORD *)v18[0];
    *(_QWORD *)&v12 = v6;
    *((_QWORD *)&v12 + 1) = v18[2];
    Microsoft::Diagnostics::Utils::FileSystem::DoForEachFileInPattern(&v12, &v13, (__int64)&v19, (__int64)v16);
    if ( v22 )
    {
      v7 = &v19;
      LOBYTE(v7) = v22 != &v19;
      ((void (__fastcall *)(__int64 (__fastcall ***)(), __int64 (__fastcall ***)()))(*v22)[4])(v22, v7);
    }
    v8 = v11;
    std::wstring::_Tidy_deallocate((__int64)v17);
    std::wstring::_Tidy_deallocate((__int64)v18);
    result = v8;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x185,
                           (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\FileSystemUtils.h",
                           v9);
  }
  return result;
}
