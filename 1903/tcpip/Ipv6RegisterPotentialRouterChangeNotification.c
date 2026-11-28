/*
 * XREFs of Ipv6RegisterPotentialRouterChangeNotification @ 0x1C00D35B0
 * Callers:
 *     <none>
 * Callees:
 *     RoReferenceEx @ 0x1C007E2B4 (RoReferenceEx.c)
 */

__int64 __fastcall Ipv6RegisterPotentialRouterChangeNotification(__int64 a1)
{
  __int64 v1; // r8

  if ( !RoReferenceEx((volatile signed __int32 *)(*(_QWORD *)(*(_QWORD *)a1 + 32LL) + 17432LL)) )
    return 3221225558LL;
  *(_DWORD *)(v1 + 240) = 2;
  return 0LL;
}
