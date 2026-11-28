/*
 * XREFs of UdpSetAllGlobalParameters @ 0x1C011AD70
 * Callers:
 *     <none>
 * Callees:
 *     InetFindAndReferenceAf @ 0x1C0022B24 (InetFindAndReferenceAf.c)
 *     _InetDereferenceAf @ 0x1C002360C (_InetDereferenceAf.c)
 *     UdpUpdateGlobalParameters @ 0x1C011AEC4 (UdpUpdateGlobalParameters.c)
 */

__int64 __fastcall UdpSetAllGlobalParameters(__int64 a1)
{
  int v1; // edx
  int v3; // edx
  int v4; // edx
  unsigned __int16 v6; // dx
  __int64 v7; // rax
  __int64 v8; // rdx
  __int64 v9; // rdi
  bool *v10; // rdx
  bool v11; // [rsp+30h] [rbp+8h] BYREF

  v1 = *(_DWORD *)(a1 + 48);
  if ( v1 )
  {
    v3 = v1 - 2;
    if ( v3 )
    {
      v4 = v3 - 1;
      if ( !v4 )
        return 3221225474LL;
      if ( v4 != 1 )
        return 3221225485LL;
    }
  }
  if ( *(_DWORD *)(a1 + 24) < 2u )
    return 3221225507LL;
  v6 = **(_WORD **)(a1 + 16);
  if ( v6 != 2 && v6 != 23 )
    return 3221225485LL;
  v7 = InetFindAndReferenceAf((__int64)&UdpInetTransport, v6);
  v9 = v7;
  if ( !v7 )
    return 2147483674LL;
  if ( *(_DWORD *)(a1 + 48) == 4 )
  {
    v10 = &v11;
    v11 = TcpipIsServerSKU == 0;
LABEL_17:
    UdpUpdateGlobalParameters(v7, v10);
    goto LABEL_18;
  }
  if ( *(_DWORD *)(a1 + 40) )
  {
    v10 = *(bool **)(a1 + 32);
    goto LABEL_17;
  }
LABEL_18:
  InetDereferenceAf(v9, v8);
  return 0LL;
}
