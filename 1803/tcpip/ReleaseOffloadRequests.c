/*
 * XREFs of ReleaseOffloadRequests @ 0x1C010AF84
 * Callers:
 *     TcpCaptureSendRequests @ 0x1C010B144 (TcpCaptureSendRequests.c)
 *     TcpOffloadReceiveRequest @ 0x1C010CC84 (TcpOffloadReceiveRequest.c)
 * Callees:
 *     NetioRestoreNetBufferList @ 0x1C00877FC (NetioRestoreNetBufferList.c)
 */

__int64 __fastcall ReleaseOffloadRequests(_QWORD *a1, int a2)
{
  __int64 v4; // r8
  __int64 v5; // rax
  _QWORD *v6; // rcx
  __int64 result; // rax

  do
  {
    v4 = a1[11];
    if ( a2 )
    {
      if ( a2 == 1 )
      {
        v5 = *(_QWORD *)(v4 + 8);
        if ( v5 )
          *(_DWORD *)(v5 + 56) &= ~1u;
      }
    }
    else
    {
      *(_DWORD *)(*(_QWORD *)(v4 + 8) + 72LL) &= ~1u;
    }
    FsbFree(a1[11]);
    NetioRestoreNetBufferList((__int64)a1);
    v6 = a1;
    a1 = (_QWORD *)*a1;
    result = NetioFreeNetBufferAndNetBufferList(v6, 0LL);
  }
  while ( a1 );
  return result;
}
