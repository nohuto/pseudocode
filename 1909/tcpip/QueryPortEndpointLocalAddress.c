/*
 * XREFs of QueryPortEndpointLocalAddress @ 0x1C0090FDC
 * Callers:
 *     InetAcquirePort @ 0x1C001C7A4 (InetAcquirePort.c)
 *     InsertEndpointInAssignment @ 0x1C0081208 (InsertEndpointInAssignment.c)
 *     ReferenceEndpointInAssignmentIfMatched @ 0x1C008500C (ReferenceEndpointInAssignmentIfMatched.c)
 *     IsReusableAssignment @ 0x1C0090C54 (IsReusableAssignment.c)
 *     EnumerateEndpointInAssignment @ 0x1C00A2714 (EnumerateEndpointInAssignment.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C00D7140 (_guard_dispatch_icall_nop.c)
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
