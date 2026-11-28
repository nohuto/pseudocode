/*
 * XREFs of ?DeleteAllFilesWithPattern@FileSystem@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0@Z @ 0x1801332B4
 * Callers:
 *     _lambda_4ee76e5e3ca94439f9046579c6e859d8_::operator() @ 0x1801324A4 (_lambda_4ee76e5e3ca94439f9046579c6e859d8_--operator().c)
 *     ?CancelTracing@Tracer@Diagnostics@Microsoft@@QEAAJVScorchInfo@EnumDetails@23@@Z @ 0x180198D34 (-CancelTracing@Tracer@Diagnostics@Microsoft@@QEAAJVScorchInfo@EnumDetails@23@@Z.c)
 *     ?CancelTracingHelper@AlternativeSlot@Diagnostics@Microsoft@@MEAAJUTraceStateOptions@23@@Z @ 0x18019CD80 (-CancelTracingHelper@AlternativeSlot@Diagnostics@Microsoft@@MEAAJUTraceStateOptions@23@@Z.c)
 *     ?MergeShutdownTrace@AlternativeSlot@Diagnostics@Microsoft@@AEAAXXZ @ 0x18019D79C (-MergeShutdownTrace@AlternativeSlot@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?StartShutdownTrace@AlternativeSlot@Diagnostics@Microsoft@@AEAAJXZ @ 0x18019EE4C (-StartShutdownTrace@AlternativeSlot@Diagnostics@Microsoft@@AEAAJXZ.c)
 *     ?ResetDatabase@SqliteEventStore@Diagnostics@Microsoft@@UEAAXJ_N@Z @ 0x180232070 (-ResetDatabase@SqliteEventStore@Diagnostics@Microsoft@@UEAAXJ_N@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x18000B650 (__security_check_cookie.c)
 *     memset_0 @ 0x18000C8BE (memset_0.c)
 *     ?ExpandEnvironmentStringsInString@String@Utils@Diagnostics@Microsoft@@SAXAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@_NPEAX@Z @ 0x180012F04 (-ExpandEnvironmentStringsInString@String@Utils@Diagnostics@Microsoft@@SAXAEAV-$basic_string@_WU-.c)
 *     _guard_dispatch_icall_nop @ 0x18002E1A0 (_guard_dispatch_icall_nop.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAXXZ @ 0x18003F4EC (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAXXZ.c)
 *     ??$?0Vsz_wstring_view@@X@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@AEBVsz_wstring_view@@AEBV?$allocator@_W@1@@Z @ 0x180040D48 (--$-0Vsz_wstring_view@@X@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@AE.c)
 *     ?DoForEachFileInPattern@FileSystem@Utils@Diagnostics@Microsoft@@SAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0AEBV?$function@$$A6A_NAEBVAutoFindFile@@@Z@6@V?$optional@V?$function@$$A6A_NJ@Z@std@@@6@@Z @ 0x1800A3A48 (-DoForEachFileInPattern@FileSystem@Utils@Diagnostics@Microsoft@@SAXV-$basic_string_view@_WU-$cha.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall Microsoft::Diagnostics::Utils::FileSystem::DeleteAllFilesWithPattern(const void **a1, __int128 *a2)
{
  _QWORD *v3; // rax
  _QWORD *v4; // rdx
  wil *v5; // rcx
  __int64 result; // rax
  __int128 v7; // [rsp+20h] [rbp-F8h] BYREF
  __int64 v8; // [rsp+30h] [rbp-E8h]
  __int128 v9; // [rsp+40h] [rbp-D8h] BYREF
  _BYTE v10[72]; // [rsp+50h] [rbp-C8h] BYREF
  _QWORD v11[5]; // [rsp+98h] [rbp-80h] BYREF
  _QWORD v12[7]; // [rsp+C0h] [rbp-58h] BYREF
  _QWORD *v13; // [rsp+F8h] [rbp-20h]

  v8 = -2LL;
  std::wstring::wstring((__int64)v11, a1);
  Microsoft::Diagnostics::Utils::String::ExpandEnvironmentStringsInString((WCHAR *)v11, 1);
  v12[0] = off_1802947C8;
  v13 = v12;
  memset_0(v10, 0, sizeof(v10));
  v9 = *a2;
  v3 = v11;
  if ( v11[3] >= 8uLL )
    v3 = (_QWORD *)v11[0];
  try
  {
    *(_QWORD *)&v7 = v3;
    *((_QWORD *)&v7 + 1) = v11[2];
    Microsoft::Diagnostics::Utils::FileSystem::DoForEachFileInPattern(&v7, &v9, (__int64)v12, (__int64)v10);
    if ( v13 )
    {
      v4 = v12;
      LOBYTE(v4) = v13 != v12;
      (*(void (__fastcall **)(_QWORD *, _QWORD *))(*v13 + 32LL))(v13, v4);
    }
    std::wstring::_Tidy_deallocate((__int64)v11);
    result = 0LL;
  }
  catch ( ... )
  {
    LODWORD(v7) = wil::ResultFromCaughtException(v5);
    std::wstring::_Tidy_deallocate((__int64)v11);
    return (unsigned int)v7;
  }
  return result;
}
