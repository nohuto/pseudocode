/*
 * XREFs of QueryPortEndpointLocalAddress @ 0x1C009A024
 * Callers:
 *     InsertEndpointInAssignment @ 0x1C0064854 (InsertEndpointInAssignment.c)
 *     InetAcquirePort @ 0x1C006FC78 (InetAcquirePort.c)
 *     IsReusableAssignment @ 0x1C009A314 (IsReusableAssignment.c)
 *     ReferenceEndpointInAssignmentIfMatched @ 0x1C009FD78 (ReferenceEndpointInAssignmentIfMatched.c)
 *     EnumerateEndpointInAssignment @ 0x1C00F202C (EnumerateEndpointInAssignment.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C00A83F0 (_guard_dispatch_icall_nop.c)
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
