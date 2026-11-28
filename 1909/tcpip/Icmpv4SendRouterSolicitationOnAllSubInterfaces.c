/*
 * XREFs of Icmpv4SendRouterSolicitationOnAllSubInterfaces @ 0x1C01A3F18
 * Callers:
 *     Ipv4pRouterDiscoveryTimeout @ 0x1C01A4280 (Ipv4pRouterDiscoveryTimeout.c)
 * Callees:
 *     IppGetNextSubInterfaceOnInterface @ 0x1C0094F88 (IppGetNextSubInterfaceOnInterface.c)
 *     Icmpv4SendRouterSolicitationOnSubInterface @ 0x1C01A3F7C (Icmpv4SendRouterSolicitationOnSubInterface.c)
 */

volatile signed __int32 *__fastcall Icmpv4SendRouterSolicitationOnAllSubInterfaces(__int64 a1, __int64 a2)
{
  __int64 v3; // rbx
  volatile signed __int32 *result; // rax
  __int64 v6; // [rsp+40h] [rbp+18h] BYREF

  v6 = 0LL;
  v3 = 0LL;
  while ( 1 )
  {
    result = IppGetNextSubInterfaceOnInterface(a1, &v6, v3);
    v3 = (__int64)result;
    if ( !result )
      break;
    v6 = *((_QWORD *)result + 2);
    Icmpv4SendRouterSolicitationOnSubInterface(result, a2);
  }
  return result;
}
