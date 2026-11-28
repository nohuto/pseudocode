/*
 * XREFs of UtcInternalApi_SendAggregatorEvents @ 0x18023C050
 * Callers:
 *     <none>
 * Callees:
 *     ??0?$extent_type@$0?0@details@gsl@@QEAA@_J@Z @ 0x1800E78A0 (--0-$extent_type@$0-0@details@gsl@@QEAA@_J@Z.c)
 *     ?InputRemoteEventList@ManagedAggregatorManager@Diagnostics@Microsoft@@QEAAXV?$span@$$CBUtagUTC_AGGREGATOR_EVENT@@$0?0@gsl@@@Z @ 0x1801DC258 (-InputRemoteEventList@ManagedAggregatorManager@Diagnostics@Microsoft@@QEAAXV-$span@$$CBUtagUTC_A.c)
 */

__int64 __fastcall UtcInternalApi_SendAggregatorEvents(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v4; // rdi
  __int64 v5; // rdx
  __int64 v6; // rcx
  __int64 v7; // r8
  const char *v8; // r9
  __int64 result; // rax
  __int64 v10[3]; // [rsp+20h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  v4 = xmmword_180380910;
  gsl::details::extent_type<-1>::extent_type<-1>(v10, (unsigned int)a3, a3);
  try
  {
    if ( v10[0] < 0 || !a2 && v10[0] )
    {
      _o_terminate(v6, v5, v7);
      __debugbreak();
      __debugbreak();
      JUMPOUT(0x18023C0BELL);
    }
    v10[1] = a2;
    Microsoft::Diagnostics::ManagedAggregatorManager::InputRemoteEventList(v4, v10);
    result = 0LL;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x17,
                           (__int64)"onecore\\base\\telemetry\\utc\\service\\api\\server\\utcinternalapiforwarders.cpp",
                           v8);
  }
  return result;
}
