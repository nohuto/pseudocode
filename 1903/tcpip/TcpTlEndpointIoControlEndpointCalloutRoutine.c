/*
 * XREFs of TcpTlEndpointIoControlEndpointCalloutRoutine @ 0x1C0009A30
 * Callers:
 *     <none>
 * Callees:
 *     TcpGetSockOptEndpoint @ 0x1C0006DC0 (TcpGetSockOptEndpoint.c)
 *     TcpSetSockOptEndpoint @ 0x1C0009B08 (TcpSetSockOptEndpoint.c)
 *     TcpIoControlEndpoint @ 0x1C000A354 (TcpIoControlEndpoint.c)
 */

void __fastcall TcpTlEndpointIoControlEndpointCalloutRoutine(_QWORD *Parameter)
{
  __int64 v1; // r10
  int v3; // edx
  int v4; // edx
  int SockOptEndpoint; // eax
  int v6; // edx
  __int64 v7; // rdx

  v1 = Parameter[1];
  v3 = *(_DWORD *)(v1 + 16);
  if ( v3 )
  {
    v4 = v3 - 1;
    if ( v4 )
    {
      v6 = v4 - 1;
      if ( v6 )
      {
        if ( v6 == 1 )
        {
          *(_QWORD *)(v1 + 72) = 0LL;
          v7 = Parameter[1];
          SockOptEndpoint = TcpSetSockOptEndpoint(
                              (PKSPIN_LOCK)*Parameter,
                              *(_DWORD *)(v7 + 24),
                              *(void **)(v7 + 32),
                              *(_QWORD *)(v7 + 40),
                              *(_QWORD *)(v7 + 48),
                              *(_QWORD *)(v7 + 56),
                              v7 + 72);
        }
        else
        {
          SockOptEndpoint = -1073741637;
        }
      }
      else
      {
        SockOptEndpoint = TcpGetSockOptEndpoint(
                            (PKSPIN_LOCK)*Parameter,
                            *(_DWORD *)(v1 + 20),
                            *(_DWORD *)(v1 + 24),
                            *(int **)(v1 + 48),
                            *(_QWORD *)(v1 + 56),
                            (_QWORD *)(v1 + 72));
      }
    }
    else
    {
      *(_QWORD *)(v1 + 72) = 0LL;
      SockOptEndpoint = TcpSetSockOptEndpoint(
                          (PKSPIN_LOCK)*Parameter,
                          *(_DWORD *)(Parameter[1] + 24LL),
                          *(void **)(Parameter[1] + 32LL),
                          *(_QWORD *)(Parameter[1] + 40LL),
                          0LL,
                          0LL,
                          0LL);
    }
  }
  else
  {
    SockOptEndpoint = TcpIoControlEndpoint((PKSPIN_LOCK)*Parameter);
  }
  *((_DWORD *)Parameter + 4) = SockOptEndpoint;
}
