/*
 * XREFs of QueryPortEndpointLocalAddress @ 0x1C00A8A50
 * Callers:
 *     ReferenceEndpointInAssignmentIfMatched @ 0x1C00047E0 (ReferenceEndpointInAssignmentIfMatched.c)
 *     InetAcquirePort @ 0x1C004F6E8 (InetAcquirePort.c)
 *     IsReusableAssignment @ 0x1C00A8688 (IsReusableAssignment.c)
 *     InsertEndpointInAssignment @ 0x1C00A8990 (InsertEndpointInAssignment.c)
 *     EnumerateEndpointInAssignment @ 0x1C00C70B8 (EnumerateEndpointInAssignment.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C00E5800 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall QueryPortEndpointLocalAddress(__int64 a1, __int64 a2, _WORD *a3, _BYTE *a4)
{
  __int64 v4; // rax
  __int64 (__fastcall *v5)(unsigned __int64, __int64); // r10
  __int64 result; // rax

  v4 = a2;
  if ( a2 && (a2 & 3) == 0 )
    return -1LL;
  v5 = *(__int64 (__fastcall **)(unsigned __int64, __int64))(a1 + 112);
  if ( v5 )
  {
    LOBYTE(a2) = a2 & 3;
    return v5(v4 & 0xFFFFFFFFFFFFFFFCuLL, a2);
  }
  else
  {
    result = 0LL;
    *a3 = 0;
    *a4 = 0;
  }
  return result;
}
