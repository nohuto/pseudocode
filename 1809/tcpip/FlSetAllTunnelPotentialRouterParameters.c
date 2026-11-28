/*
 * XREFs of FlSetAllTunnelPotentialRouterParameters @ 0x1C01B1440
 * Callers:
 *     <none>
 * Callees:
 *     FlpNdisRequest @ 0x1C00AADE8 (FlpNdisRequest.c)
 *     FlpFindInterface @ 0x1C00AB6F4 (FlpFindInterface.c)
 *     FlpDestroyInterface @ 0x1C01AEB44 (FlpDestroyInterface.c)
 */

__int64 __fastcall FlSetAllTunnelPotentialRouterParameters(__int64 a1)
{
  __int64 v1; // rbx
  int v2; // eax
  _QWORD *Interface; // rdi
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
  Interface = FlpFindInterface(*(_QWORD *)(*(_QWORD *)a1 + 40LL) + 456LL, **(_QWORD **)(a1 + 16), 0);
  if ( Interface )
  {
    v5 = FlpNdisRequest((__int64)Interface, 0, 1, 251724055, v1, v1 != 0 ? 4 : 0, 0LL);
    if ( _InterlockedExchangeAdd((volatile signed __int32 *)Interface + 14, 0xFFFFFFFF) == 1 )
      FlpDestroyInterface((char *)Interface);
  }
  else
  {
    return (unsigned int)-1073741275;
  }
  return v5;
}
