/*
 * XREFs of ?EvaluateDirectoryTotalFileSize@FileSystem@Utils@Diagnostics@Microsoft@@SA_KV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x180144878
 * Callers:
 *     ?ExecuteImpl@EscalationWorkItem@Diagnostics@Microsoft@@AEAAJAEAUDetailedResults@123@@Z @ 0x18014601C (-ExecuteImpl@EscalationWorkItem@Diagnostics@Microsoft@@AEAAJAEAUDetailedResults@123@@Z.c)
 *     ?Execute@StartTimeTravelDebuggingActionDef@Diagnostics@Microsoft@@UEBAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAVEscalationWorkItemState@23@AEBVScenarioInst@23@AEAVWideStringStream@23@@Z @ 0x180233530 (-Execute@StartTimeTravelDebuggingActionDef@Diagnostics@Microsoft@@UEBAJV-$basic_string_view@_WU-.c)
 * Callees:
 *     __security_check_cookie @ 0x18000B530 (__security_check_cookie.c)
 *     memset_0 @ 0x18000C78E (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x18002C400 (_guard_dispatch_icall_nop.c)
 *     ??$MakeEnumSet@VFileSystemItemFlags@EnumDetails@Utils@Diagnostics@Microsoft@@@Enum@Utils@Diagnostics@Microsoft@@SA?AV?$bitset@$02@std@@V?$initializer_list@VFileSystemItemFlags@EnumDetails@Utils@Diagnostics@Microsoft@@@5@@Z @ 0x18003F79C (--$MakeEnumSet@VFileSystemItemFlags@EnumDetails@Utils@Diagnostics@Microsoft@@@Enum@Utils@Diagnos.c)
 *     ?DoForEachFileSystemItemInPattern@FileSystem@Utils@Diagnostics@Microsoft@@CA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@K00V?$bitset@$02@6@AEBV?$function@$$A6A_NAEBVAutoFindFile@@@Z@6@V?$optional@V?$function@$$A6AXXZ@std@@@6@V?$optional@V?$function@$$A6A_NJ@Z@std@@@6@@Z @ 0x180042350 (-DoForEachFileSystemItemInPattern@FileSystem@Utils@Diagnostics@Microsoft@@CA_NV-$basic_string_vi.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall Microsoft::Diagnostics::Utils::FileSystem::EvaluateDirectoryTotalFileSize(__m128i *a1)
{
  const char *v2; // r9
  _QWORD *v3; // rdx
  unsigned int v5; // [rsp+20h] [rbp-188h]
  int v6; // [rsp+40h] [rbp-168h] BYREF
  char v7; // [rsp+44h] [rbp-164h] BYREF
  __m128i v8; // [rsp+50h] [rbp-158h] BYREF
  __int64 v9; // [rsp+60h] [rbp-148h] BYREF
  int v10; // [rsp+68h] [rbp-140h] BYREF
  __int64 v11; // [rsp+70h] [rbp-138h]
  _BYTE *v12; // [rsp+78h] [rbp-130h]
  _BYTE *v13; // [rsp+80h] [rbp-128h]
  __m128i v14; // [rsp+90h] [rbp-118h] BYREF
  __m128i v15; // [rsp+A0h] [rbp-108h] BYREF
  __m128i v16; // [rsp+B0h] [rbp-F8h] BYREF
  _BYTE v17[72]; // [rsp+C0h] [rbp-E8h] BYREF
  _BYTE v18[72]; // [rsp+108h] [rbp-A0h] BYREF
  _QWORD v19[7]; // [rsp+150h] [rbp-58h] BYREF
  _QWORD *v20; // [rsp+188h] [rbp-20h]
  wil::details::in1diag3 *retaddr; // [rsp+1A8h] [rbp+0h]

  v11 = -2LL;
  v9 = 0LL;
  v12 = v17;
  v13 = v18;
  v19[0] = off_18026C1D0;
  v19[1] = &v9;
  v20 = v19;
  v6 = 0x20000;
  memset_0(v17, 0, sizeof(v17));
  v17[0] = 0;
  v17[64] = 0;
  memset_0(v18, 0, sizeof(v18));
  v18[0] = 0;
  v18[64] = 0;
  v8.m128i_i64[0] = (__int64)&v6;
  v8.m128i_i64[1] = (__int64)&v7;
  v14 = v8;
  v8.m128i_i64[0] = (__int64)L"*";
  v8.m128i_i64[1] = 1LL;
  v15 = v8;
  v8.m128i_i64[1] = 1LL;
  v16 = *a1;
  try
  {
    v5 = *Microsoft::Diagnostics::Utils::Enum::MakeEnumSet<Microsoft::Diagnostics::Utils::EnumDetails::FileSystemItemFlags>(
            &v10,
            (__int64)&v14);
    Microsoft::Diagnostics::Utils::FileSystem::DoForEachFileSystemItemInPattern(
      &v16,
      0,
      &v8,
      &v15,
      v5,
      (__int64)v19,
      (__int64)v18,
      (__int64)v17);
    if ( v20 )
    {
      v3 = v19;
      LOBYTE(v3) = v20 != v19;
      (*(void (__fastcall **)(_QWORD *, _QWORD *))(*v20 + 32LL))(v20, v3);
    }
  }
  catch ( ... )
  {
    wil::details::in1diag3::Log_CaughtException(
      retaddr,
      (void *)0x71E,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\FileSystemUtils.h",
      v2);
  }
  return v9;
}
