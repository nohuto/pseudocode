/*
 * XREFs of ?MoveAllFilesWithPattern@FileSystem@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@00@Z @ 0x180217354
 * Callers:
 *     ?SaveTraceToFile@Tracer@Diagnostics@Microsoft@@QEAAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@_N1VMergeType@23@@Z @ 0x1800C9EBC (-SaveTraceToFile@Tracer@Diagnostics@Microsoft@@QEAAJV-$basic_string_view@_WU-$char_traits@_W@std.c)
 *     ?CleanFiles@TimeTravelDebuggingManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x180216D50 (-CleanFiles@TimeTravelDebuggingManager@Diagnostics@Microsoft@@AEAAXXZ.c)
 * Callees:
 *     ?ExpandEnvironmentStringsInString@String@Utils@Diagnostics@Microsoft@@SAXAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@_NPEAX@Z @ 0x180031A28 (-ExpandEnvironmentStringsInString@String@Utils@Diagnostics@Microsoft@@SAXAEAV-$basic_string@_WU-.c)
 *     ?push_back@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAX_W@Z @ 0x18004E0A0 (-push_back@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAX_W@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x18005A240 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     ?DoForEachFileInPattern@FileSystem@Utils@Diagnostics@Microsoft@@SAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0AEBV?$function@$$A6A_NAEBVAutoFindFile@@@Z@6@V?$optional@V?$function@$$A6A_NJ@Z@std@@@6@@Z @ 0x180074800 (-DoForEachFileInPattern@FileSystem@Utils@Diagnostics@Microsoft@@SAXV-$basic_string_view@_WU-$cha.c)
 *     ??$?0Vsz_wstring_view@@X@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@AEBVsz_wstring_view@@AEBV?$allocator@_W@1@@Z @ 0x180074AC0 (--$-0Vsz_wstring_view@@X@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@AE.c)
 *     ?back@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEA_WXZ @ 0x1800F88D0 (-back@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEA_WXZ.c)
 *     __security_check_cookie @ 0x18015D200 (__security_check_cookie.c)
 *     memset_0 @ 0x18015E5B8 (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x1802A7540 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=3 #try_helpers=1
__int64 __fastcall Microsoft::Diagnostics::Utils::FileSystem::MoveAllFilesWithPattern(
        __m128i *a1,
        __m128i *a2,
        __int128 *a3)
{
  _QWORD *v5; // rax
  void ***v6; // rdx
  unsigned int v7; // ebx
  unsigned int v9; // [rsp+20h] [rbp-128h] BYREF
  __int128 v10; // [rsp+30h] [rbp-118h] BYREF
  __int128 v11; // [rsp+40h] [rbp-108h] BYREF
  __int128 v12; // [rsp+50h] [rbp-F8h]
  _BYTE v13[72]; // [rsp+60h] [rbp-E8h] BYREF
  _QWORD v14[4]; // [rsp+A8h] [rbp-A0h] BYREF
  const void *v15[5]; // [rsp+C8h] [rbp-80h] BYREF
  void **v16; // [rsp+F0h] [rbp-58h] BYREF
  __int128 v17; // [rsp+F8h] [rbp-50h]
  __int128 v18; // [rsp+108h] [rbp-40h]
  void ***v19; // [rsp+128h] [rbp-20h]

  std::wstring::wstring(v14, a1);
  Microsoft::Diagnostics::Utils::String::ExpandEnvironmentStringsInString((WCHAR *)v14, 1);
  std::wstring::wstring(v15, a2);
  Microsoft::Diagnostics::Utils::String::ExpandEnvironmentStringsInString((WCHAR *)v15, 1);
  if ( *(_WORD *)std::wstring::back(v15) != 92 )
    std::wstring::push_back(v15, 92LL);
  v9 = 0;
  memset_0(v13, 0, sizeof(v13));
  *(_QWORD *)&v11 = v15;
  *((_QWORD *)&v11 + 1) = &v9;
  *(_QWORD *)&v12 = v14;
  *((_QWORD *)&v12 + 1) = a3;
  v16 = &std::_Func_impl_no_alloc<_lambda_0fa3173895d0d8c1ee9fb80309ffe1b2_,bool,AutoFindFile const &>::`vftable';
  v17 = v11;
  v18 = v12;
  v19 = &v16;
  v5 = v14;
  if ( v14[3] >= 8uLL )
    v5 = (_QWORD *)v14[0];
  *(_QWORD *)&v10 = v5;
  *((_QWORD *)&v10 + 1) = v14[2];
  v11 = *a3;
  Microsoft::Diagnostics::Utils::FileSystem::DoForEachFileInPattern(&v10, &v11, (__int64)&v16, (__int64)v13);
  if ( v19 )
  {
    v6 = &v16;
    LOBYTE(v6) = v19 != &v16;
    ((void (__fastcall *)(void ***, void ***))(*v19)[4])(v19, v6);
  }
  v7 = v9;
  std::wstring::_Tidy_deallocate((__int64)v15);
  std::wstring::_Tidy_deallocate((__int64)v14);
  return v7;
}
