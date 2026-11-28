/*
 * XREFs of RawBindEndpointWorkQueueRoutine @ 0x1C00ADDF0
 * Callers:
 *     RawBindEndpoint @ 0x1C00ADD10 (RawBindEndpoint.c)
 * Callees:
 *     RawBindEndpointRequestInspectComplete @ 0x1C00ADEB0 (RawBindEndpointRequestInspectComplete.c)
 *     InetInspectBindEndpointRequest @ 0x1C00AE3F0 (InetInspectBindEndpointRequest.c)
 */

__int64 __fastcall RawBindEndpointWorkQueueRoutine(_QWORD *a1)
{
  _QWORD *v2; // rsi
  __int64 v3; // rbx
  __int64 result; // rax
  __int64 v5; // r8

  do
  {
    v2 = a1;
    a1 = (_QWORD *)*a1;
    v3 = v2[1];
    KeWaitForSingleObject((PVOID)(v3 + 224), Executive, 0, 0, 0LL);
    result = InetInspectBindEndpointRequest(
               v3,
               (unsigned int)RawBindEndpointRequestInspectComplete,
               (_DWORD)v2,
               *(_QWORD *)(v3 + 88),
               (__int64)v2 + 52,
               0LL,
               (__int64)(v2 + 10));
    if ( (_DWORD)result != 259 )
    {
      LOBYTE(v5) = *((_BYTE *)v2 + 80);
      result = RawBindEndpointRequestInspectComplete(v2, (unsigned int)result, v5, (char *)v2 + 52, 0LL);
    }
  }
  while ( a1 );
  return result;
}
