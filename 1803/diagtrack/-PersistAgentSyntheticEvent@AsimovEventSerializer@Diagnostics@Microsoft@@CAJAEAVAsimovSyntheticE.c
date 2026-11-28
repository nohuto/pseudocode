/*
 * XREFs of ?PersistAgentSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@CAJAEAVAsimovSyntheticEvent@23@@Z @ 0x180041CA8
 * Callers:
 *     ?PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@23@_N@Z @ 0x180042E98 (-PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@.c)
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18000AF7C (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x1800368AC (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 *     ??$make_shared@VAsimovSyntheticEvent@Diagnostics@Microsoft@@V123@@std@@YA?AV?$shared_ptr@VAsimovSyntheticEvent@Diagnostics@Microsoft@@@0@$$QEAVAsimovSyntheticEvent@Diagnostics@Microsoft@@@Z @ 0x180040EEC (--$make_shared@VAsimovSyntheticEvent@Diagnostics@Microsoft@@V123@@std@@YA-AV-$shared_ptr@VAsimov.c)
 *     ?AddMessage@AgentTriggerBuffer@Diagnostics@Microsoft@@QEAAXAEBV?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@@Z @ 0x1800C7D50 (-AddMessage@AgentTriggerBuffer@Diagnostics@Microsoft@@QEAAXAEBV-$shared_ptr@VITriggerInst@Diagno.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall Microsoft::Diagnostics::AsimovEventSerializer::PersistAgentSyntheticEvent(
        struct Microsoft::Diagnostics::AsimovSyntheticEvent *a1)
{
  __int64 result; // rax
  const char *v2; // r9
  __int64 v3; // rcx
  std::_Ref_count_base *v4; // rax
  __int64 v5; // [rsp+28h] [rbp-30h] BYREF
  std::_Ref_count_base *v6; // [rsp+30h] [rbp-28h]
  __int64 v7; // [rsp+38h] [rbp-20h]
  std::_Ref_count_base *v8; // [rsp+40h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]

  try
  {
    if ( _InterlockedCompareExchange64((volatile signed __int64 *)&xmmword_1802D68D8, 0LL, 0LL) )
    {
      std::make_shared<Microsoft::Diagnostics::AsimovSyntheticEvent,Microsoft::Diagnostics::AsimovSyntheticEvent>(
        &v5,
        (__int64)a1);
      v3 = v5;
      v4 = v6;
      if ( v6 )
      {
        _InterlockedIncrement((volatile signed __int32 *)v6 + 2);
        v4 = v6;
      }
      v7 = v3;
      v8 = v4;
      Microsoft::Diagnostics::AgentTriggerBuffer::AddMessage((Microsoft::Diagnostics::AgentTriggerBuffer *)(xmmword_1802D68D8 + 160));
      if ( v8 )
        std::_Ref_count_base::_Decref(v8);
      if ( v6 )
        std::_Ref_count_base::_Decref(v6);
      result = 0LL;
    }
    else
    {
      result = wil::details::in1diag3::Return_Win32(
                 retaddr,
                 444LL,
                 (__int64)"onecore\\base\\telemetry\\utc\\service\\asimov\\asimoveventserializer.cpp",
                 (const char *)0x15);
    }
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x1C4,
                           (__int64)"onecore\\base\\telemetry\\utc\\service\\asimov\\asimoveventserializer.cpp",
                           v2);
  }
  return result;
}
