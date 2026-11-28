/*
 * XREFs of ?Execute@GetProcessDumpActionDef@Diagnostics@Microsoft@@UEBAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAVEscalationWorkItemState@23@AEBVScenarioInst@23@AEAVWideStringStream@23@@Z @ 0x18024CF00
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180003B9C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x18000B530 (__security_check_cookie.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAXXZ @ 0x18003DE0C (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAXXZ.c)
 *     ?DumpProcessByName@GetProcessDumpActionDef@Diagnostics@Microsoft@@AEBAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAVEscalationWorkItemState@23@AEBVScenarioInst@23@AEAVWideStringStream@23@@Z @ 0x18024C5A0 (-DumpProcessByName@GetProcessDumpActionDef@Diagnostics@Microsoft@@AEBAJV-$basic_string_view@_WU-.c)
 *     ?DumpProcessByPID@GetProcessDumpActionDef@Diagnostics@Microsoft@@AEBAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAVEscalationWorkItemState@23@AEBVScenarioInst@23@0AEAVWideStringStream@23@@Z @ 0x18024CC34 (-DumpProcessByPID@GetProcessDumpActionDef@Diagnostics@Microsoft@@AEBAJV-$basic_string_view@_WU-$.c)
 *     ?GetServiceProcessId@GetProcessDumpActionDef@Diagnostics@Microsoft@@AEBAJAEBVScenarioInst@23@AEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Z @ 0x18024D4F0 (-GetServiceProcessId@GetProcessDumpActionDef@Diagnostics@Microsoft@@AEBAJAEBVScenarioInst@23@AEA.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Microsoft::Diagnostics::GetProcessDumpActionDef::Execute(
        _QWORD *a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        void *a5)
{
  __int64 result; // rax
  int v10; // eax
  const char *v11; // r9
  unsigned int v12; // ebx
  int ServiceProcessId; // eax
  unsigned int v14; // edi
  _QWORD *v15; // rax
  int v16; // eax
  unsigned int v17; // ebx
  _QWORD *v18; // rax
  _QWORD *v19; // rcx
  __int64 v20; // rax
  int v21; // eax
  unsigned int v22; // ebx
  int v23[4]; // [rsp+30h] [rbp-98h] BYREF
  int v24[4]; // [rsp+50h] [rbp-78h] BYREF
  __int64 v25; // [rsp+60h] [rbp-68h]
  _QWORD v26[2]; // [rsp+68h] [rbp-60h] BYREF
  __m128i si128; // [rsp+78h] [rbp-50h]
  wil::details::in1diag3 *retaddr; // [rsp+C8h] [rbp+0h]

  v25 = -2LL;
  if ( !*(_QWORD *)(a2 + 8) )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x24,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\getprocessdumpaction.cpp",
      (const char *)0x8007010BLL);
    return 2147942667LL;
  }
  try
  {
    if ( a1[15] )
    {
      *(_OWORD *)v23 = *(_OWORD *)a2;
      v10 = Microsoft::Diagnostics::GetProcessDumpActionDef::DumpProcessByName(a1, (__m128i *)v23, a3, a4, a5);
      v12 = v10;
      if ( v10 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x28,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\getprocessdumpaction.cpp",
          (const char *)(unsigned int)v10);
        return v12;
      }
    }
    else if ( a1[19] )
    {
      si128 = _mm_load_si128((const __m128i *)&_xmm);
      LOWORD(v26[0]) = 0;
      ServiceProcessId = Microsoft::Diagnostics::GetProcessDumpActionDef::GetServiceProcessId(a1, a4, v26);
      v14 = ServiceProcessId;
      if ( ServiceProcessId < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x2D,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\getprocessdumpaction.cpp",
          (const char *)(unsigned int)ServiceProcessId);
        std::wstring::_Tidy_deallocate((__int64)v26);
        return v14;
      }
      v15 = v26;
      if ( si128.m128i_i64[1] >= 8uLL )
        v15 = (_QWORD *)v26[0];
      *(_QWORD *)v23 = v15;
      *(_QWORD *)&v23[2] = si128.m128i_i64[0];
      *(_OWORD *)v24 = *(_OWORD *)a2;
      v16 = Microsoft::Diagnostics::GetProcessDumpActionDef::DumpProcessByPID(
              (__int64)a1,
              (__m128i *)v24,
              a3,
              a4,
              (__m128i *)v23,
              a5);
      v17 = v16;
      if ( v16 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x2E,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\getprocessdumpaction.cpp",
          (const char *)(unsigned int)v16);
        std::wstring::_Tidy_deallocate((__int64)v26);
        return v17;
      }
      std::wstring::_Tidy_deallocate((__int64)v26);
    }
    else
    {
      v18 = a1 + 21;
      v19 = v18;
      if ( v18[3] >= 8uLL )
        v19 = (_QWORD *)*v18;
      v20 = v18[2];
      *(_QWORD *)v23 = v19;
      *(_QWORD *)&v23[2] = v20;
      *(_OWORD *)v24 = *(_OWORD *)v23;
      *(_OWORD *)v23 = *(_OWORD *)a2;
      v21 = Microsoft::Diagnostics::GetProcessDumpActionDef::DumpProcessByPID(
              (__int64)a1,
              (__m128i *)v23,
              a3,
              a4,
              (__m128i *)v24,
              a5);
      v22 = v21;
      if ( v21 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x32,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\getprocessdumpaction.cpp",
          (const char *)(unsigned int)v21);
        return v22;
      }
    }
    result = 0LL;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x37,
                           (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\getprocessdumpaction.cpp",
                           v11);
  }
  return result;
}
