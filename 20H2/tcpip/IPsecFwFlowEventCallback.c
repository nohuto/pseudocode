/*
 * XREFs of IPsecFwFlowEventCallback @ 0x1C017F3F0
 * Callers:
 *     <none>
 * Callees:
 *     WfpPoolFree @ 0x1C0005F3C (WfpPoolFree.c)
 *     WPP_SF_q @ 0x1C00F5F68 (WPP_SF_q.c)
 *     IPsecUninitializeSACache @ 0x1C0185DE4 (IPsecUninitializeSACache.c)
 */

char __fastcall IPsecFwFlowEventCallback(__int64 a1, __int64 a2, volatile signed __int32 *a3)
{
  __int64 v4; // r9
  volatile signed __int32 *v6; // [rsp+40h] [rbp+18h] BYREF

  v4 = a2;
  v6 = a3;
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x8000) != 0 )
  {
    WPP_SF_q(
      *((_QWORD *)WPP_GLOBAL_Control + 3),
      0xBu,
      (__int64)&WPP_f4ecef1ce5d036b8fb10119b6f07f81a_Traceguids,
      *(_QWORD *)(a2 + 128));
  }
  if ( _InterlockedDecrement(a3 + 4) == 1 )
  {
    IPsecUninitializeSACache(a3, a2, a3, v4);
    WfpPoolFree((void **)&v6);
  }
  return 1;
}
