/*
 * XREFs of FlSetAllTunnelPhysicalInterfaceAssociationParameters @ 0x1C01A5590
 * Callers:
 *     <none>
 * Callees:
 *     FlpDestroyInterface @ 0x1C000208C (FlpDestroyInterface.c)
 *     FlpFindInterface @ 0x1C0083A40 (FlpFindInterface.c)
 *     FlpNdisRequest @ 0x1C0091F5C (FlpNdisRequest.c)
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
  Interface = FlpFindInterface(*(_QWORD *)(*(_QWORD *)a1 + 40LL) + 456LL, **(_QWORD **)(a1 + 16), 0);
  v3 = Interface;
  if ( Interface )
  {
    v4 = FlpNdisRequest((__int64)Interface, 0, 1, 251724038, v1, 20, 0LL);
    if ( _InterlockedExchangeAdd(v3 + 14, 0xFFFFFFFF) == 1 )
      FlpDestroyInterface((char *)v3);
  }
  else
  {
    return (unsigned int)-1073741275;
  }
  return v4;
}
