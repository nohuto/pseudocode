/*
 * XREFs of ?find@?$_Tree@V?$_Tset_traits@_KU?$less@_K@std@@V?$allocator@_K@2@$0A@@std@@@std@@QEBA?AV?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@_K@std@@@std@@@2@AEB_K@Z @ 0x1800D08CC
 * Callers:
 *     _lambda_d0d0c2b3a4f54cc19185d2e1967fe9ab_::operator() @ 0x1800CA9A4 (_lambda_d0d0c2b3a4f54cc19185d2e1967fe9ab_--operator().c)
 *     ?SocketListeningThreadRoutine@AgentManager@Diagnostics@Microsoft@@AEAAJXZ @ 0x1800CF684 (-SocketListeningThreadRoutine@AgentManager@Diagnostics@Microsoft@@AEAAJXZ.c)
 *     ?HasHitWprErrorOnStartThisBoot@TraceSlot@Diagnostics@Microsoft@@QEBA_NAEB_K@Z @ 0x180190C7C (-HasHitWprErrorOnStartThisBoot@TraceSlot@Diagnostics@Microsoft@@QEBA_NAEB_K@Z.c)
 *     ?SelectTrace@TraceRequestOccurrenceTracker@Diagnostics@Microsoft@@QEAA?AU?$pair@U_GUID@@_K@std@@AEBV?$set@_KU?$less@_K@std@@V?$allocator@_K@2@@5@@Z @ 0x1801AC540 (-SelectTrace@TraceRequestOccurrenceTracker@Diagnostics@Microsoft@@QEAA-AU-$pair@U_GUID@@_K@std@@.c)
 * Callees:
 *     <none>
 */

__int64 **__fastcall std::_Tree<std::_Tset_traits<unsigned __int64,std::less<unsigned __int64>,std::allocator<unsigned __int64>,0>>::find(
        __int64 **a1,
        __int64 **a2,
        unsigned __int64 *a3)
{
  __int64 *v3; // r9
  __int64 *v4; // rcx
  __int64 *v5; // rax
  unsigned __int64 v6; // r8

  v3 = *a1;
  v4 = v3;
  v5 = (__int64 *)v3[1];
  if ( *((_BYTE *)v5 + 25) )
    goto LABEL_9;
  v6 = *a3;
  do
  {
    if ( v5[4] >= v6 )
    {
      v4 = v5;
      v5 = (__int64 *)*v5;
    }
    else
    {
      v5 = (__int64 *)v5[2];
    }
  }
  while ( !*((_BYTE *)v5 + 25) );
  if ( v4 == v3 || v6 < v4[4] )
LABEL_9:
    v4 = v3;
  *a2 = v4;
  return a2;
}
