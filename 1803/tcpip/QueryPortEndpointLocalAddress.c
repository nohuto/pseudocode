/*
 * XREFs of QueryPortEndpointLocalAddress @ 0x1C008B854
 * Callers:
 *     InetAcquirePort @ 0x1C0046908 (InetAcquirePort.c)
 *     TcpEnumerateListeners @ 0x1C007A668 (TcpEnumerateListeners.c)
 *     EnumerateEndpointInAssignment @ 0x1C007C32C (EnumerateEndpointInAssignment.c)
 *     InsertEndpointInAssignment @ 0x1C008B7B0 (InsertEndpointInAssignment.c)
 *     IsReusableAssignment @ 0x1C008D260 (IsReusableAssignment.c)
 *     ReferenceEndpointInAssignmentIfMatched @ 0x1C01A691C (ReferenceEndpointInAssignmentIfMatched.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C00950D0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall QueryPortEndpointLocalAddress(__int64 a1, __int64 a2, _WORD *a3)
{
  __int64 v3; // rax
  __int64 (__fastcall *v4)(unsigned __int64, __int64); // r9

  v3 = a2;
  if ( a2 )
  {
    if ( (a2 & 3) == 0 )
      return -1LL;
  }
  else
  {
    a2 = 0LL;
  }
  v4 = *(__int64 (__fastcall **)(unsigned __int64, __int64))(a1 + 112);
  if ( v4 )
  {
    LOBYTE(a2) = a2 & 3;
    return v4(v3 & 0xFFFFFFFFFFFFFFFCuLL, a2);
  }
  else
  {
    *a3 = 0;
    return 0LL;
  }
}
