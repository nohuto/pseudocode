/*
 * XREFs of IppGetInterfaceIndexFromSocketOption @ 0x1C00318C4
 * Callers:
 *     IpNlpSetSessionInfo @ 0x1C0031950 (IpNlpSetSessionInfo.c)
 * Callees:
 *     IppDereferenceLocalAddress @ 0x1C007480C (IppDereferenceLocalAddress.c)
 *     IppFindAddressInScope @ 0x1C0085058 (IppFindAddressInScope.c)
 *     IppCanonicalizeScopeId @ 0x1C00851A4 (IppCanonicalizeScopeId.c)
 */

__int64 __fastcall IppGetInterfaceIndexFromSocketOption(__int64 a1, unsigned int *a2, _DWORD *a3)
{
  __int64 AddressInScope; // rax
  unsigned int v8; // eax
  struct $::$38AB66A4EA7C49F20D686D738A108FEA::$013671E5920392F7B68C675C97F9F7D8 v9; // [rsp+38h] [rbp+10h] BYREF

  if ( !*(_BYTE *)a2 )
  {
    *a3 = _byteswap_ulong(*a2);
    return 0LL;
  }
  v9 = scopeid_unspecified.0;
  IppCanonicalizeScopeId(a1, a2, &v9);
  AddressInScope = IppFindAddressInScope(a1, *(unsigned int *)&v9, a2);
  if ( AddressInScope )
  {
    *a3 = *(_DWORD *)(*(_QWORD *)(AddressInScope + 8) + 8LL);
    IppDereferenceLocalAddress(AddressInScope);
    return 0LL;
  }
  if ( *(char **)(a1 + 40) == &Ipv4Global && *(_BYTE *)a2 == 127 )
  {
    v8 = *a2;
    if ( *a2 != in4addr_loopback
      && v8 != `IppIsEphemeralAddressCandidate'::`2'::LoopbackBroadcast1
      && v8 != `IppIsEphemeralAddressCandidate'::`2'::LoopbackBroadcast2 )
    {
      *a3 = *(_DWORD *)(a1 + 28);
      return 0LL;
    }
  }
  return 3221225793LL;
}
