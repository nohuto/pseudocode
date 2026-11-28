/*
 * XREFs of UdpEnumerateAllEndpointObjects @ 0x1C011A860
 * Callers:
 *     <none>
 * Callees:
 *     UdpCountEndpoints @ 0x1C011A7F0 (UdpCountEndpoints.c)
 *     UdpEnumerateEndpoints @ 0x1C011A8D8 (UdpEnumerateEndpoints.c)
 */

__int64 __fastcall UdpEnumerateAllEndpointObjects(__int64 a1)
{
  int v1; // edx
  int v2; // edx
  _DWORD *v4; // rdi
  __int64 v5; // r8
  int v6; // ebx
  __int64 v7; // rdx
  __int64 v8; // r9
  __int64 v9; // rcx

  v1 = *(_DWORD *)(a1 + 32);
  if ( !v1 )
    return 3221225474LL;
  v2 = v1 - 1;
  if ( v2 )
  {
    if ( v2 != 1 )
      return 3221225485LL;
    return 3221225474LL;
  }
  v4 = (_DWORD *)(a1 + 88);
  v5 = *(unsigned int *)(a1 + 88);
  if ( (_DWORD)v5 )
  {
    v7 = *(_QWORD *)(a1 + 72);
    v8 = a1 + 88;
    v9 = *(_QWORD *)(a1 + 16);
    *v4 = 0;
    return UdpEnumerateEndpoints(v9, v7, v5, v8);
  }
  else
  {
    v6 = UdpCountEndpoints(0x17u);
    *v4 = UdpCountEndpoints(2u) + v6;
    return 0LL;
  }
}
