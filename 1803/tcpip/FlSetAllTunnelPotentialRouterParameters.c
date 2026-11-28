/*
 * XREFs of FlSetAllTunnelPotentialRouterParameters @ 0x1C0190330
 * Callers:
 *     <none>
 * Callees:
 *     FlpFindInterface @ 0x1C00804C8 (FlpFindInterface.c)
 *     FlpNdisRequest @ 0x1C0081064 (FlpNdisRequest.c)
 *     FlpDestroyInterface @ 0x1C0193F50 (FlpDestroyInterface.c)
 */

__int64 __fastcall FlSetAllTunnelPotentialRouterParameters(__int64 a1)
{
  __int64 v1; // rbx
  int v2; // eax
  volatile signed __int32 *Interface; // rdi
  unsigned int v5; // ebx

  v1 = *(_QWORD *)(a1 + 32);
  if ( *(_DWORD *)(a1 + 52) )
    return 3221225485LL;
  v2 = *(_DWORD *)(a1 + 48);
  if ( v2 == 4 )
  {
    if ( *(_DWORD *)(a1 + 24) != 8 || v1 )
      return 3221225485LL;
  }
  else if ( v2 != 2 || !v1 )
  {
    return 3221225485LL;
  }
  Interface = (volatile signed __int32 *)FlpFindInterface(
                                           *(_QWORD *)(*(_QWORD *)a1 + 40LL) + 544LL,
                                           **(_QWORD **)(a1 + 16),
                                           0);
  if ( Interface )
  {
    v5 = FlpNdisRequest((__int64)Interface, 0, 1, 251724055, v1, v1 != 0 ? 4 : 0, 0LL);
    if ( _InterlockedExchangeAdd(Interface + 14, 0xFFFFFFFF) == 1 )
      FlpDestroyInterface((PVOID)Interface);
  }
  else
  {
    return (unsigned int)-1073741275;
  }
  return v5;
}
