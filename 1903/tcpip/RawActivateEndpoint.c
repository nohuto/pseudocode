/*
 * XREFs of RawActivateEndpoint @ 0x1C0092980
 * Callers:
 *     RawTlProviderMessage @ 0x1C0092920 (RawTlProviderMessage.c)
 *     RawCreateAndActivateEndpointCreateRequestComplete @ 0x1C0151300 (RawCreateAndActivateEndpointCreateRequestComplete.c)
 * Callees:
 *     RawBindEndpoint @ 0x1C008C534 (RawBindEndpoint.c)
 *     RawActivateEndpointBindRequestComplete @ 0x1C0092A60 (RawActivateEndpointBindRequestComplete.c)
 *     memset @ 0x1C00D4AC0 (memset.c)
 */

__int64 __fastcall RawActivateEndpoint(__int64 a1, __int64 a2, __int64 a3, __int128 *a4, __int64 a5, __int64 a6)
{
  __int64 v10; // rdx
  unsigned int v11; // edi
  _QWORD *v12; // rbx
  unsigned int v13; // ecx
  __int64 v14; // r14
  unsigned int v15; // edi
  _BYTE v17[96]; // [rsp+20h] [rbp-78h] BYREF

  memset(v17, 0, 0x58uLL);
  v11 = *(_DWORD *)(a1 + 24) & 1;
  if ( v11 )
    v12 = v17;
  else
    v12 = (_QWORD *)FsbAllocate(RawEndpointWorkQueueContextPool, v10);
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
    if ( (*(_DWORD *)(a1 + 24) & 1) == 0 )
    {
      if ( a4 )
      {
        v13 = RawBindEndpoint(a1, (__int64)RawActivateEndpointBindRequestComplete, (__int64)v12, a4);
        if ( v13 == 259 )
          return v15;
      }
      else
      {
        v13 = -1073741811;
      }
    }
    RawActivateEndpointBindRequestComplete(v12, v13, v14 - 1);
  }
  else
  {
    return (unsigned int)-1073741801;
  }
  return v15;
}
