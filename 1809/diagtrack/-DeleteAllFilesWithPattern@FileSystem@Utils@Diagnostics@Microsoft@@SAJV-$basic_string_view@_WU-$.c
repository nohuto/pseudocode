/*
 * XREFs of ?DeleteAllFilesWithPattern@FileSystem@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0@Z @ 0x180041DE8
 * Callers:
 *     ?ResetDatabase@SqliteEventStore@Diagnostics@Microsoft@@UEAAXJ_N@Z @ 0x180012FE0 (-ResetDatabase@SqliteEventStore@Diagnostics@Microsoft@@UEAAXJ_N@Z.c)
 *     _lambda_004ace91b085baa85c13d31d191609ca_::operator() @ 0x1800228BC (_lambda_004ace91b085baa85c13d31d191609ca_--operator().c)
 *     UtcSysprepGeneralize @ 0x180045E70 (UtcSysprepGeneralize.c)
 *     ?Save@SchemaRequestManager@Diagnostics@Microsoft@@QEAAJXZ @ 0x18007468C (-Save@SchemaRequestManager@Diagnostics@Microsoft@@QEAAJXZ.c)
 *     ?CancelTracing@Tracer@Diagnostics@Microsoft@@QEAAJVScorchInfo@EnumDetails@23@@Z @ 0x180192338 (-CancelTracing@Tracer@Diagnostics@Microsoft@@QEAAJVScorchInfo@EnumDetails@23@@Z.c)
 *     ?CancelTracingHelper@AlternativeSlot@Diagnostics@Microsoft@@MEAAJUTraceStateOptions@23@@Z @ 0x180195160 (-CancelTracingHelper@AlternativeSlot@Diagnostics@Microsoft@@MEAAJUTraceStateOptions@23@@Z.c)
 *     ?MergeShutdownTrace@AlternativeSlot@Diagnostics@Microsoft@@AEAAXXZ @ 0x1801955BC (-MergeShutdownTrace@AlternativeSlot@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?StartShutdownTrace@AlternativeSlot@Diagnostics@Microsoft@@AEAAJXZ @ 0x180196A88 (-StartShutdownTrace@AlternativeSlot@Diagnostics@Microsoft@@AEAAJXZ.c)
 * Callees:
 *     __security_check_cookie @ 0x18000B530 (__security_check_cookie.c)
 *     memset_0 @ 0x18000C78E (memset_0.c)
 *     ?ExpandEnvironmentStringsInString@String@Utils@Diagnostics@Microsoft@@SAXAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@_NPEAX@Z @ 0x180012804 (-ExpandEnvironmentStringsInString@String@Utils@Diagnostics@Microsoft@@SAXAEAV-$basic_string@_WU-.c)
 *     _guard_dispatch_icall_nop @ 0x18002C400 (_guard_dispatch_icall_nop.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAXXZ @ 0x18003DE0C (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAXXZ.c)
 *     ?assign@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV12@QEB_W_K@Z @ 0x18003DEC4 (-assign@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV12@QEB_W_K@Z.c)
 *     ?DoForEachFileInPattern@FileSystem@Utils@Diagnostics@Microsoft@@SAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0AEBV?$function@$$A6A_NAEBVAutoFindFile@@@Z@6@V?$optional@V?$function@$$A6A_NJ@Z@std@@@6@@Z @ 0x1800421BC (-DoForEachFileInPattern@FileSystem@Utils@Diagnostics@Microsoft@@SAXV-$basic_string_view@_WU-$cha.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall Microsoft::Diagnostics::Utils::FileSystem::DeleteAllFilesWithPattern(__m128i *a1, __int128 *a2)
{
  __m128i v3; // xmm1
  WCHAR *v4; // rax
  _QWORD *v5; // rdx
  wil *v6; // rcx
  __int64 result; // rax
  _QWORD v8[4]; // [rsp+20h] [rbp-F8h] BYREF
  __int128 v9; // [rsp+40h] [rbp-D8h] BYREF
  _BYTE v10[72]; // [rsp+50h] [rbp-C8h] BYREF
  WCHAR v11[8]; // [rsp+98h] [rbp-80h] BYREF
  __m128i si128; // [rsp+A8h] [rbp-70h]
  _QWORD v13[7]; // [rsp+C0h] [rbp-58h] BYREF
  _QWORD *v14; // [rsp+F8h] [rbp-20h]

  v8[2] = -2LL;
  v3 = *a1;
  si128 = _mm_load_si128((const __m128i *)&_xmm);
  v11[0] = 0;
  std::wstring::assign((char *)v11, (const void *)v3.m128i_i64[0], _mm_srli_si128(v3, 8).m128i_u64[0]);
  Microsoft::Diagnostics::Utils::String::ExpandEnvironmentStringsInString(v11, 1);
  v13[0] = off_1802648E8;
  v14 = v13;
  memset_0(v10, 0, sizeof(v10));
  v10[0] = 0;
  v10[64] = 0;
  v9 = *a2;
  v4 = v11;
  if ( si128.m128i_i64[1] >= 8uLL )
    v4 = *(WCHAR **)v11;
  try
  {
    v8[0] = v4;
    v8[1] = si128.m128i_i64[0];
    Microsoft::Diagnostics::Utils::FileSystem::DoForEachFileInPattern(v8, &v9, v13, v10);
    if ( v14 )
    {
      v5 = v13;
      LOBYTE(v5) = v14 != v13;
      (*(void (__fastcall **)(_QWORD *, _QWORD *))(*v14 + 32LL))(v14, v5);
    }
    std::wstring::_Tidy_deallocate((__int64)v11);
    result = 0LL;
  }
  catch ( ... )
  {
    LODWORD(v8[0]) = wil::ResultFromCaughtException(v6);
    std::wstring::_Tidy_deallocate((__int64)v11);
    return LODWORD(v8[0]);
  }
  return result;
}
