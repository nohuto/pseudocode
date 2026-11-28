/*
 * XREFs of UtcInternalApi_SendAggregatorEvents @ 0x1801DD530
 * Callers:
 *     <none>
 * Callees:
 *     ?InputRemoteEventList@ManagedAggregatorManager@Diagnostics@Microsoft@@QEAAXV?$span@$$CBUtagUTC_AGGREGATOR_EVENT@@$0?0@gsl@@@Z @ 0x1800F23C0 (-InputRemoteEventList@ManagedAggregatorManager@Diagnostics@Microsoft@@QEAAXV-$span@$$CBUtagUTC_A.c)
 */

__int64 __fastcall UtcInternalApi_SendAggregatorEvents(__int64 a1, __int64 a2, unsigned int a3)
{
  const char *v3; // r9
  __int64 result; // rax
  _QWORD v5[3]; // [rsp+30h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  v5[0] = a3;
  v5[1] = a2;
  if ( !a2 && a3 )
  {
    _o_terminate(a1);
    __debugbreak();
  }
  try
  {
    Microsoft::Diagnostics::ManagedAggregatorManager::InputRemoteEventList((__int64)*(&xmmword_180386470 + 1), v5);
    result = 0LL;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x17,
                           (__int64)"onecore\\base\\telemetry\\utc\\service\\api\\server\\utcinternalapiforwarders.cpp",
                           v3);
  }
  return result;
}
