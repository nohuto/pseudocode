/*
 * XREFs of WfpAleAcquireEndpointContextFromHandle @ 0x1C01627D0
 * Callers:
 *     WfpAleCancelEndpointDeleteNotification @ 0x1C015C390 (WfpAleCancelEndpointDeleteNotification.c)
 *     WfpAleRequestEndpointDeleteNotification @ 0x1C015C8E0 (WfpAleRequestEndpointDeleteNotification.c)
 * Callees:
 *     WfpAleAcquireEndpoint @ 0x1C0162698 (WfpAleAcquireEndpoint.c)
 */

__int64 __fastcall WfpAleAcquireEndpointContextFromHandle(_LIST_ENTRY *a1, _QWORD *a2)
{
  __int64 result; // rax
  __int64 v4; // [rsp+40h] [rbp+18h] BYREF

  v4 = 0LL;
  result = WfpAleAcquireEndpoint(a1, &v4);
  if ( !result )
    *a2 = v4;
  return result;
}
