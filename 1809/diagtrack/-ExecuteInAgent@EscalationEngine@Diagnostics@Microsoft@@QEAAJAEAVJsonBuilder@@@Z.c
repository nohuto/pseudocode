/*
 * XREFs of ?ExecuteInAgent@EscalationEngine@Diagnostics@Microsoft@@QEAAJAEAVJsonBuilder@@@Z @ 0x18012D5E8
 * Callers:
 *     std::_Func_impl_no_alloc__lambda_974c7d2cef22f8116d8395695e00c977__void_::_Do_call @ 0x1800D1180 (std--_Func_impl_no_alloc__lambda_974c7d2cef22f8116d8395695e00c977__void_--_Do_call.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180003B9C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18000B46C (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ?SubmitEscalationWorkItem@EscalationEngine@Diagnostics@Microsoft@@AEAAJAEAV?$shared_ptr@VEscalationWorkItem@Diagnostics@Microsoft@@@std@@@Z @ 0x18012D9A4 (-SubmitEscalationWorkItem@EscalationEngine@Diagnostics@Microsoft@@AEAAJAEAV-$shared_ptr@VEscalat.c)
 *     ?CreateFromAgentMessage@EscalationWorkItem@Diagnostics@Microsoft@@SA?AV?$shared_ptr@VEscalationWorkItem@Diagnostics@Microsoft@@@std@@AEAVJsonBuilder@@@Z @ 0x1801439F0 (-CreateFromAgentMessage@EscalationWorkItem@Diagnostics@Microsoft@@SA-AV-$shared_ptr@VEscalationW.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Microsoft::Diagnostics::EscalationEngine::ExecuteInAgent(
        Microsoft::Diagnostics::EscalationEngine *this,
        struct JsonBuilder *a2)
{
  int v3; // eax
  const char *v4; // r9
  unsigned int v5; // ebx
  __int64 result; // rax
  _BYTE v7[8]; // [rsp+28h] [rbp-20h] BYREF
  std::_Ref_count_base *v8; // [rsp+30h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  try
  {
    Microsoft::Diagnostics::EscalationWorkItem::CreateFromAgentMessage(v7);
    v3 = Microsoft::Diagnostics::EscalationEngine::SubmitEscalationWorkItem(this, v7);
    v5 = v3;
    if ( v3 >= 0 )
    {
      if ( v8 )
        std::_Ref_count_base::_Decref(v8);
      result = 0LL;
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0xE5,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\escalationengine.cpp",
        (const char *)(unsigned int)v3);
      if ( v8 )
        std::_Ref_count_base::_Decref(v8);
      result = v5;
    }
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0xE8,
                           (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\escalationengine.cpp",
                           v4);
  }
  return result;
}
