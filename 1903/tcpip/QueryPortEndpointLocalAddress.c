/*
 * XREFs of QueryPortEndpointLocalAddress @ 0x1C008F90C
 * Callers:
 *     InetAcquirePort @ 0x1C000CFC4 (InetAcquirePort.c)
 *     InsertEndpointInAssignment @ 0x1C0080258 (InsertEndpointInAssignment.c)
 *     ReferenceEndpointInAssignmentIfMatched @ 0x1C008401C (ReferenceEndpointInAssignmentIfMatched.c)
 *     IsReusableAssignment @ 0x1C008F584 (IsReusableAssignment.c)
 *     EnumerateEndpointInAssignment @ 0x1C00A1044 (EnumerateEndpointInAssignment.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C00D4740 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall QueryPortEndpointLocalAddress(__int64 a1, __int64 a2)
{
  __int64 v3; // rdx

  v3 = 0LL;
  if ( a2 )
  {
    LOBYTE(v3) = a2;
    if ( (a2 & 3) == 0 )
      return -1LL;
  }
  LOBYTE(v3) = v3 & 3;
  return (*(__int64 (__fastcall **)(unsigned __int64, __int64))(a1 + 112))(a2 & 0xFFFFFFFFFFFFFFFCuLL, v3);
}
