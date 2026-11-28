/*
 * XREFs of FlSetAllTunnelPhysicalInterfaceAssociationParameters @ 0x1C0190280
 * Callers:
 *     <none>
 * Callees:
 *     FlpFindInterface @ 0x1C00804C8 (FlpFindInterface.c)
 *     FlpNdisRequest @ 0x1C0081064 (FlpNdisRequest.c)
 *     FlpDestroyInterface @ 0x1C0193F50 (FlpDestroyInterface.c)
 */

__int64 __fastcall FlSetAllTunnelPhysicalInterfaceAssociationParameters(__int64 a1)
{
  __int64 v1; // rdi
  volatile signed __int32 *Interface; // rax
  volatile signed __int32 *v3; // rbx
  unsigned int v4; // edi

  if ( *(_DWORD *)(a1 + 52) )
    return 3221225485LL;
  if ( *(_DWORD *)(a1 + 48) )
    return 3221225485LL;
  v1 = *(_QWORD *)(a1 + 32);
  if ( !v1 )
    return 3221225485LL;
  Interface = (volatile signed __int32 *)FlpFindInterface(
                                           *(_QWORD *)(*(_QWORD *)a1 + 40LL) + 544LL,
                                           **(_QWORD **)(a1 + 16),
                                           0);
  v3 = Interface;
  if ( Interface )
  {
    v4 = FlpNdisRequest((__int64)Interface, 0, 1, 251724038, v1, 20, 0LL);
    if ( _InterlockedExchangeAdd(v3 + 14, 0xFFFFFFFF) == 1 )
      FlpDestroyInterface((PVOID)v3);
  }
  else
  {
    return (unsigned int)-1073741275;
  }
  return v4;
}
