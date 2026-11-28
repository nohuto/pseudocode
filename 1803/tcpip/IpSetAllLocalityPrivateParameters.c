/*
 * XREFs of IpSetAllLocalityPrivateParameters @ 0x1C01614B0
 * Callers:
 *     <none>
 * Callees:
 *     IppLoadOrCreateLocationTableForNetwork @ 0x1C007CD70 (IppLoadOrCreateLocationTableForNetwork.c)
 *     IppPersistAndDeleteLocationTableForNetwork @ 0x1C008C79C (IppPersistAndDeleteLocationTableForNetwork.c)
 */

__int64 __fastcall IpSetAllLocalityPrivateParameters(__int64 a1)
{
  __int64 v1; // rdx
  __int128 v3; // [rsp+20h] [rbp-18h] BYREF

  v1 = *(_QWORD *)(a1 + 32);
  if ( *(_DWORD *)(a1 + 48) || *(_DWORD *)(a1 + 40) < 0x14u )
    return 3221225485LL;
  if ( *(_DWORD *)v1 )
  {
    if ( *(_DWORD *)v1 == 1 )
    {
      v3 = *(_OWORD *)(v1 + 4);
      IppPersistAndDeleteLocationTableForNetwork(0LL, &v3, 1);
    }
  }
  else
  {
    v3 = *(_OWORD *)(v1 + 4);
    IppLoadOrCreateLocationTableForNetwork(&v3, 1u, 0LL);
  }
  return 0LL;
}
