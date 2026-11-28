/*
 * XREFs of RawActivateEndpoint @ 0x1C0094050
 * Callers:
 *     RawTlProviderMessage @ 0x1C0093FF0 (RawTlProviderMessage.c)
 *     RawCreateAndActivateEndpointCreateRequestComplete @ 0x1C0150CD0 (RawCreateAndActivateEndpointCreateRequestComplete.c)
 * Callees:
 *     RawBindEndpoint @ 0x1C008DC04 (RawBindEndpoint.c)
 *     RawActivateEndpointBindRequestComplete @ 0x1C0094130 (RawActivateEndpointBindRequestComplete.c)
 *     memset @ 0x1C00D74C0 (memset.c)
 */

__int64 __fastcall RawActivateEndpoint(__int64 a1, __int64 a2, __int64 a3, __int128 *a4, __int64 a5, __int64 a6)
{
  unsigned int v10; // edi
  _QWORD *v11; // rbx
  unsigned int v12; // ecx
  __int64 v13; // r14
  unsigned int v14; // edi
  _BYTE v16[96]; // [rsp+20h] [rbp-78h] BYREF

  memset(v16, 0, 0x58uLL);
  v10 = *(_DWORD *)(a1 + 24) & 1;
  if ( v10 )
    v11 = v16;
  else
    v11 = (_QWORD *)FsbAllocate(RawEndpointWorkQueueContextPool);
  v12 = 0;
  v13 = v10 ^ 1LL;
  if ( v11 )
  {
    v11[1] = a1;
    _InterlockedIncrement((volatile signed __int32 *)(a1 + 16));
    v14 = 259;
    v11[4] = a5;
    v11[5] = a6;
    v11[2] = a2;
    v11[3] = a3;
    if ( (*(_DWORD *)(a1 + 24) & 1) == 0 )
    {
      if ( a4 )
      {
        v12 = RawBindEndpoint(a1, (__int64)RawActivateEndpointBindRequestComplete, (__int64)v11, a4);
        if ( v12 == 259 )
          return v14;
      }
      else
      {
        v12 = -1073741811;
      }
    }
    RawActivateEndpointBindRequestComplete(v11, v12, v13 - 1);
  }
  else
  {
    return (unsigned int)-1073741801;
  }
  return v14;
}
