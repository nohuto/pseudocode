/*
 * XREFs of ?GetDumpFilePath@GetProcessDumpActionDef@Diagnostics@Microsoft@@AEBAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@5@@Z @ 0x18024D1A4
 * Callers:
 *     ?DumpProcessByName@GetProcessDumpActionDef@Diagnostics@Microsoft@@AEBAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAVEscalationWorkItemState@23@AEBVScenarioInst@23@AEAVWideStringStream@23@@Z @ 0x18024C5A0 (-DumpProcessByName@GetProcessDumpActionDef@Diagnostics@Microsoft@@AEBAJV-$basic_string_view@_WU-.c)
 *     ?DumpProcessByPID@GetProcessDumpActionDef@Diagnostics@Microsoft@@AEBAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAVEscalationWorkItemState@23@AEBVScenarioInst@23@0AEAVWideStringStream@23@@Z @ 0x18024CC34 (-DumpProcessByPID@GetProcessDumpActionDef@Diagnostics@Microsoft@@AEBAJV-$basic_string_view@_WU-$.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180003B9C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x18000B530 (__security_check_cookie.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAXXZ @ 0x18003DE0C (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAXXZ.c)
 *     ?assign@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV12@QEB_W_K@Z @ 0x18003DEC4 (-assign@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV12@QEB_W_K@Z.c)
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@AEBV01@@Z @ 0x180040710 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@AEBV01@@Z.c)
 *     ??0WideStringStream@Diagnostics@Microsoft@@QEAA@XZ @ 0x180040A44 (--0WideStringStream@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?AppendString@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x180041900 (-AppendString@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@V-$basic_string_view@_WU-$char.c)
 *     ?AppendPath@String@Utils@Diagnostics@Microsoft@@SAJAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@6@@Z @ 0x1800C7694 (-AppendPath@String@Utils@Diagnostics@Microsoft@@SAJAEAV-$basic_string@_WU-$char_traits@_W@std@@V.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall Microsoft::Diagnostics::GetProcessDumpActionDef::GetDumpFilePath(
        __int64 a1,
        const void **a2,
        __int64 *a3)
{
  __int64 result; // rax
  __int64 v6; // r8
  const char *v7; // r9
  __int64 v8; // rcx
  __int64 v9; // rax
  _QWORD *appended; // rax
  __int64 v11; // r8
  const char *v12; // r9
  _QWORD *v13; // rax
  __int64 v14; // r8
  const char *v15; // r9
  _QWORD *v16; // rax
  int v17; // ebx
  const char *v18; // r9
  __m128i v19; // [rsp+30h] [rbp-98h] BYREF
  __m128i v20; // [rsp+40h] [rbp-88h]
  __int64 v21; // [rsp+50h] [rbp-78h]
  _QWORD v22[4]; // [rsp+58h] [rbp-70h] BYREF
  _QWORD Src[6]; // [rsp+78h] [rbp-50h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+C8h] [rbp+0h]

  v21 = -2LL;
  if ( !a3[2] )
    return 2147942487LL;
  try
  {
    Microsoft::Diagnostics::WideStringStream::WideStringStream((Microsoft::Diagnostics::WideStringStream *)Src);
    v8 = (__int64)a3;
    if ( (unsigned __int64)a3[3] >= 8 )
      v8 = *a3;
    v9 = a3[2];
    v20.m128i_i64[0] = v8;
    v20.m128i_i64[1] = v9;
    v19 = *(__m128i *)&Microsoft::Diagnostics::GetProcessDumpActionDef::k_processDumpFilePrefix;
    appended = Microsoft::Diagnostics::WideStringStream::AppendString(Src, (__int64)&v19, v6, v7);
    v19 = v20;
    v13 = Microsoft::Diagnostics::WideStringStream::AppendString(appended, (__int64)&v19, v11, v12);
    v19 = *(__m128i *)&Microsoft::Diagnostics::GetProcessDumpActionDef::k_processDumpFileExtension;
    Microsoft::Diagnostics::WideStringStream::AppendString(v13, (__int64)&v19, v14, v15);
    std::wstring::assign((char *)a3, *a2, _mm_srli_si128(*(__m128i *)a2, 8).m128i_u64[0]);
    std::wstring::wstring((__int64)v22);
    v16 = v22;
    if ( v22[3] >= 8uLL )
      v16 = (_QWORD *)v22[0];
    v20.m128i_i64[0] = (__int64)v16;
    v20.m128i_i64[1] = v22[2];
    v19 = v20;
    v17 = Microsoft::Diagnostics::Utils::String::AppendPath(a3, &v19);
    std::wstring::_Tidy_deallocate((__int64)v22);
    if ( v17 >= 0 )
    {
      std::wstring::_Tidy_deallocate((__int64)Src);
      result = 0LL;
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x235,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\getprocessdumpaction.cpp",
        (const char *)(unsigned int)v17);
      std::wstring::_Tidy_deallocate((__int64)Src);
      result = (unsigned int)v17;
    }
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x239,
                           (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\getprocessdumpaction.cpp",
                           v18);
  }
  return result;
}
