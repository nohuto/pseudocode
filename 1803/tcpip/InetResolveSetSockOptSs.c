/*
 * XREFs of InetResolveSetSockOptSs @ 0x1C00838CC
 * Callers:
 *     RawSetSockOptEndpoint @ 0x1C0083444 (RawSetSockOptEndpoint.c)
 *     TcpSetSockOptListener @ 0x1C0090CB8 (TcpSetSockOptListener.c)
 * Callees:
 *     InetFindAndReferenceAf @ 0x1C006C60C (InetFindAndReferenceAf.c)
 *     InetInitializeSessionInformationAf @ 0x1C0083AA0 (InetInitializeSessionInformationAf.c)
 */

__int64 __fastcall InetResolveSetSockOptSs(
        _QWORD *a1,
        __int64 a2,
        __int64 a3,
        __int16 a4,
        char a5,
        int a6,
        __int64 *a7,
        _QWORD *a8,
        _QWORD *a9)
{
  _QWORD *v11; // rdi
  _QWORD *v12; // rbx
  int v13; // r8d

  if ( a4 && !a5 )
    goto LABEL_3;
  if ( a6 )
  {
    if ( !a5 )
    {
LABEL_3:
      v11 = a1;
      v12 = a1 + 1;
      goto LABEL_4;
    }
    v11 = 0LL;
    v12 = 0LL;
    a2 = 0LL;
  }
  else
  {
    a2 = a1[3];
    if ( !a2 )
    {
      a2 = InetFindAndReferenceAf(a3, 2u);
      a1[3] = a2;
    }
    v11 = a1 + 2;
    v12 = a1 + 4;
  }
LABEL_4:
  *a7 = a2;
  *a9 = v12;
  if ( *a7 )
  {
    if ( *v11 )
    {
      v13 = 0;
      *a8 = *v11;
    }
    else
    {
      v13 = InetInitializeSessionInformationAf(*a7, v11);
      if ( v13 >= 0 )
        *a8 = *v11;
    }
  }
  else
  {
    return (unsigned int)-1073741808;
  }
  return (unsigned int)v13;
}
