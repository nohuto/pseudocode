/*
 * XREFs of UdpActivateEndpoint @ 0x1C014EF80
 * Callers:
 *     UdpCreateAndActivateEndpointCreateRequestComplete @ 0x1C014F330 (UdpCreateAndActivateEndpointCreateRequestComplete.c)
 * Callees:
 *     UdpActivateEndpointBindRequestComplete @ 0x1C0089270 (UdpActivateEndpointBindRequestComplete.c)
 *     UdpBindEndpoint @ 0x1C008CE54 (UdpBindEndpoint.c)
 *     memset @ 0x1C00D4AC0 (memset.c)
 */

__int64 __fastcall UdpActivateEndpoint(__int64 a1, __int64 a2, __int64 a3, __int128 *a4, __int64 a5, __int64 a6)
{
  __int64 v10; // rdx
  unsigned int v11; // edi
  _QWORD *v12; // rbx
  unsigned int v13; // ecx
  __int64 v14; // r14
  unsigned int v15; // edi
  _BYTE v17[96]; // [rsp+20h] [rbp-78h] BYREF

  memset(v17, 0, sizeof(v17));
  v11 = *(_DWORD *)(a1 + 20) & 1;
  if ( v11 )
    v12 = v17;
  else
    v12 = (_QWORD *)FsbAllocate(UdpEndpointWorkQueueContextPool, v10);
  v13 = 0;
  v14 = v11 ^ 1LL;
  if ( v12 )
  {
    v12[1] = a1;
    _InterlockedIncrement((volatile signed __int32 *)(a1 + 16));
    v15 = 259;
    v12[4] = a5;
    v12[5] = a6;
    v12[2] = a2;
    v12[3] = a3;
    if ( (*(_DWORD *)(a1 + 20) & 1) == 0 )
    {
      if ( a4 )
      {
        v13 = UdpBindEndpoint(a1, (__int64)UdpActivateEndpointBindRequestComplete, (__int64)v12, a4);
        if ( v13 == 259 )
          return v15;
      }
      else
      {
        v13 = -1073741811;
      }
    }
    UdpActivateEndpointBindRequestComplete((__int64)v12, v13, v14 - 1);
    return v15;
  }
  return (unsigned int)-1073741801;
}
