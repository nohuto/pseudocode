/*
 * XREFs of ?DeleteAllFilesWithPattern@FileSystem@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0@Z @ 0x1801F05D0
 * Callers:
 *     ?ResetDatabase@SqliteEventStore@Diagnostics@Microsoft@@UEAAXJ_N@Z @ 0x18008CC70 (-ResetDatabase@SqliteEventStore@Diagnostics@Microsoft@@UEAAXJ_N@Z.c)
 *     ?CancelTracing@Tracer@Diagnostics@Microsoft@@QEAAJVScorchInfo@EnumDetails@23@@Z @ 0x1800B0D10 (-CancelTracing@Tracer@Diagnostics@Microsoft@@QEAAJVScorchInfo@EnumDetails@23@@Z.c)
 *     _lambda_5e340e599b633c133a7fc455027c5afb_::operator() @ 0x1801EFFDC (_lambda_5e340e599b633c133a7fc455027c5afb_--operator().c)
 *     ?CancelTracingHelper@AlternativeSlot@Diagnostics@Microsoft@@MEAAJUTraceStateOptions@23@@Z @ 0x18021C240 (-CancelTracingHelper@AlternativeSlot@Diagnostics@Microsoft@@MEAAJUTraceStateOptions@23@@Z.c)
 *     ?MergeShutdownTrace@AlternativeSlot@Diagnostics@Microsoft@@AEAAXXZ @ 0x18021C4C4 (-MergeShutdownTrace@AlternativeSlot@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?StartShutdownTrace@AlternativeSlot@Diagnostics@Microsoft@@AEAAJXZ @ 0x18021D560 (-StartShutdownTrace@AlternativeSlot@Diagnostics@Microsoft@@AEAAJXZ.c)
 * Callees:
 *     ??$?0Vsz_wstring_view@@X@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@AEBVsz_wstring_view@@AEBV?$allocator@_W@1@@Z @ 0x18001B7C0 (--$-0Vsz_wstring_view@@X@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@AE.c)
 *     ?ExpandEnvironmentStringsInString@String@Utils@Diagnostics@Microsoft@@SAXAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@_NPEAX@Z @ 0x180028CF8 (-ExpandEnvironmentStringsInString@String@Utils@Diagnostics@Microsoft@@SAXAEAV-$basic_string@_WU-.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x18003C240 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     ?DoForEachFileInPattern@FileSystem@Utils@Diagnostics@Microsoft@@SAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0AEBV?$function@$$A6A_NAEBVAutoFindFile@@@Z@6@V?$optional@V?$function@$$A6A_NJ@Z@std@@@6@@Z @ 0x1800D60AC (-DoForEachFileInPattern@FileSystem@Utils@Diagnostics@Microsoft@@SAXV-$basic_string_view@_WU-$cha.c)
 *     __security_check_cookie @ 0x180154900 (__security_check_cookie.c)
 *     memset_0 @ 0x180155CB8 (memset_0.c)
 *     ??$?0V_lambda_c13c7f3923b34b56f9ab0732355ccce6_@@X@?$function@$$A6A_NAEBVAutoFindFile@@@Z@std@@QEAA@V_lambda_c13c7f3923b34b56f9ab0732355ccce6_@@@Z @ 0x1801EF558 (--$-0V_lambda_c13c7f3923b34b56f9ab0732355ccce6_@@X@-$function@$$A6A_NAEBVAutoFindFile@@@Z@std@@Q.c)
 *     _guard_dispatch_icall_nop @ 0x1802A89D0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall Microsoft::Diagnostics::Utils::FileSystem::DeleteAllFilesWithPattern(__m128i *a1, __int128 *a2)
{
  int v3; // edx
  char **v4; // rax
  _QWORD *v5; // rdx
  wil *v6; // rcx
  __int64 result; // rax
  __m128i v8; // [rsp+20h] [rbp-E8h] BYREF
  __int128 v9; // [rsp+30h] [rbp-D8h] BYREF
  _BYTE v10[72]; // [rsp+40h] [rbp-C8h] BYREF
  char *v11[5]; // [rsp+88h] [rbp-80h] BYREF
  _QWORD v12[7]; // [rsp+B0h] [rbp-58h] BYREF
  _QWORD *v13; // [rsp+E8h] [rbp-20h]

  std::wstring::wstring(v11, a1);
  Microsoft::Diagnostics::Utils::String::ExpandEnvironmentStringsInString((WCHAR *)v11, 1);
  std::function<bool (AutoFindFile const &)>::function<bool (AutoFindFile const &)>(v12);
  memset_0(v10, v3, (unsigned int)(v3 + 72));
  v4 = v11;
  if ( v11[3] >= (char *)8 )
    v4 = (char **)v11[0];
  try
  {
    v8.m128i_i64[0] = (__int64)v4;
    v8.m128i_i64[1] = (__int64)v11[2];
    v9 = *a2;
    Microsoft::Diagnostics::Utils::FileSystem::DoForEachFileInPattern(&v8, &v9, (__int64)v12, (__int64)v10);
    if ( v13 )
    {
      v5 = v12;
      LOBYTE(v5) = v13 != v12;
      (*(void (__fastcall **)(_QWORD *, _QWORD *))(*v13 + 32LL))(v13, v5);
    }
    std::wstring::_Tidy_deallocate(v11);
    result = 0LL;
  }
  catch ( ... )
  {
    v8.m128i_i32[0] = wil::ResultFromCaughtException(v6);
    std::wstring::_Tidy_deallocate(v11);
    return v8.m128i_u32[0];
  }
  return result;
}
