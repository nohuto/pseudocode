/*
 * XREFs of ?EvaluateDirectoryTotalFileSize@FileSystem@Utils@Diagnostics@Microsoft@@SA_KV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x1801F7BF0
 * Callers:
 *     ?ExecuteImpl@EscalationWorkItem@Diagnostics@Microsoft@@AEAAJAEAUDetailedResults@123@@Z @ 0x1801086E0 (-ExecuteImpl@EscalationWorkItem@Diagnostics@Microsoft@@AEAAJAEAUDetailedResults@123@@Z.c)
 *     ?Execute@StartTimeTravelDebuggingActionDef@Diagnostics@Microsoft@@UEBAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAVEscalationWorkItemState@23@AEBVScenarioInst@23@@Z @ 0x180278930 (-Execute@StartTimeTravelDebuggingActionDef@Diagnostics@Microsoft@@UEBAJV-$basic_string_view@_WU-.c)
 * Callees:
 *     ?DoForEachFileSystemItemInPattern@FileSystem@Utils@Diagnostics@Microsoft@@CA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@K00V?$bitset@$02@6@AEBV?$function@$$A6A_NAEBVAutoFindFile@@@Z@6@V?$optional@V?$function@$$A6AXXZ@std@@@6@V?$optional@V?$function@$$A6A_NJ@Z@std@@@6@@Z @ 0x18009632C (-DoForEachFileSystemItemInPattern@FileSystem@Utils@Diagnostics@Microsoft@@CA_NV-$basic_string_vi.c)
 *     ??$MakeEnumSet@VFileSystemItemFlags@EnumDetails@Utils@Diagnostics@Microsoft@@@Enum@Utils@Diagnostics@Microsoft@@SA?AV?$bitset@$02@std@@V?$initializer_list@VFileSystemItemFlags@EnumDetails@Utils@Diagnostics@Microsoft@@@5@@Z @ 0x180140530 (--$MakeEnumSet@VFileSystemItemFlags@EnumDetails@Utils@Diagnostics@Microsoft@@@Enum@Utils@Diagnos.c)
 *     __security_check_cookie @ 0x180154900 (__security_check_cookie.c)
 *     memset_0 @ 0x180155CB8 (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x1802A89D0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall Microsoft::Diagnostics::Utils::FileSystem::EvaluateDirectoryTotalFileSize(__m128i *a1)
{
  unsigned int v2; // eax
  const char *v3; // r9
  _QWORD *v4; // rdx
  int v6; // [rsp+40h] [rbp-148h] BYREF
  char v7; // [rsp+44h] [rbp-144h] BYREF
  __int128 v8; // [rsp+50h] [rbp-138h] BYREF
  __int64 v9; // [rsp+60h] [rbp-128h] BYREF
  __int128 v10; // [rsp+70h] [rbp-118h] BYREF
  _DWORD v11[4]; // [rsp+80h] [rbp-108h] BYREF
  __m128i v12; // [rsp+90h] [rbp-F8h] BYREF
  _BYTE v13[72]; // [rsp+A0h] [rbp-E8h] BYREF
  _BYTE v14[72]; // [rsp+E8h] [rbp-A0h] BYREF
  _QWORD v15[7]; // [rsp+130h] [rbp-58h] BYREF
  _QWORD *v16; // [rsp+168h] [rbp-20h]
  wil::details::in1diag3 *retaddr; // [rsp+188h] [rbp+0h]

  v9 = 0LL;
  v12.m128i_i64[0] = (__int64)v13;
  memset_0(v13, 0, sizeof(v13));
  *(_QWORD *)&v10 = v14;
  memset_0(v14, 0, sizeof(v14));
  v15[0] = &std::_Func_impl_no_alloc<_lambda_3228a2ec53e108d6a01be6948ad0ef63_,bool,AutoFindFile const &>::`vftable';
  v15[1] = &v9;
  v16 = v15;
  v6 = 0x20000;
  *(_QWORD *)&v8 = &v6;
  *((_QWORD *)&v8 + 1) = &v7;
  try
  {
    v2 = *Microsoft::Diagnostics::Utils::Enum::MakeEnumSet<Microsoft::Diagnostics::Utils::EnumDetails::FileSystemItemFlags>(
            v11,
            (__int64)&v8);
    *(_QWORD *)&v8 = L"*";
    *((_QWORD *)&v8 + 1) = 1LL;
    *(_QWORD *)&v10 = L"*";
    *((_QWORD *)&v10 + 1) = 1LL;
    v12 = *a1;
    Microsoft::Diagnostics::Utils::FileSystem::DoForEachFileSystemItemInPattern(
      &v12,
      0,
      &v10,
      &v8,
      v2,
      (__int64)v15,
      (__int64)v14,
      (__int64)v13);
    if ( v16 )
    {
      v4 = v15;
      LOBYTE(v4) = v16 != v15;
      (*(void (__fastcall **)(_QWORD *, _QWORD *))(*v16 + 32LL))(v16, v4);
    }
  }
  catch ( ... )
  {
    wil::details::in1diag3::Log_CaughtException(
      retaddr,
      (void *)0x700,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\FileSystemUtils.h",
      v3);
  }
  return v9;
}
