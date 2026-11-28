/*
 * XREFs of Ipv6pSendRouterSolicitationOnAllSubInterfaces @ 0x1C007FE5C
 * Callers:
 *     Ipv6pRouterDiscoveryTimeout @ 0x1C007D0CC (Ipv6pRouterDiscoveryTimeout.c)
 * Callees:
 *     IppGetNextSubInterfaceOnInterface @ 0x1C00307E4 (IppGetNextSubInterfaceOnInterface.c)
 *     Ipv6pSendRouterSolicitationOnSubInterface @ 0x1C007FED0 (Ipv6pSendRouterSolicitationOnSubInterface.c)
 */

volatile signed __int32 *__fastcall Ipv6pSendRouterSolicitationOnAllSubInterfaces(__int64 a1, __int64 a2, __int64 a3)
{
  volatile signed __int32 *v4; // rbx
  volatile signed __int32 *result; // rax
  __int64 v8; // [rsp+48h] [rbp+20h] BYREF

  v8 = 0LL;
  v4 = 0LL;
  while ( 1 )
  {
    result = IppGetNextSubInterfaceOnInterface(a1, &v8, v4);
    v4 = result;
    if ( !result )
      break;
    v8 = *((_QWORD *)result + 2);
    Ipv6pSendRouterSolicitationOnSubInterface(result, a2, a3);
  }
  return result;
}
