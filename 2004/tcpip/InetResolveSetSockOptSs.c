/*
 * XREFs of InetResolveSetSockOptSs @ 0x1C008A3F8
 * Callers:
 *     RawSetSockOptEndpoint @ 0x1C0089F14 (RawSetSockOptEndpoint.c)
 *     TcpSetSockOptListener @ 0x1C010B2F0 (TcpSetSockOptListener.c)
 * Callees:
 *     InetFindAndReferenceAf @ 0x1C0022B24 (InetFindAndReferenceAf.c)
 *     InetInitializeSessionInformationAf @ 0x1C008A5F0 (InetInitializeSessionInformationAf.c)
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
        _QWORD *a9,
        _QWORD *a10)
{
  _QWORD *v12; // rcx
  __int64 v13; // r8
  _QWORD *v14; // rdi
  int v15; // r8d
  char *v17; // rax

  if ( a4 && !a5 )
  {
    *a7 = a2;
    *a9 = a1 + 1;
LABEL_4:
    v12 = a10;
    v13 = a2;
    v14 = a1;
    if ( !a10 )
      goto LABEL_5;
    v17 = (char *)a1 + 12;
    goto LABEL_18;
  }
  if ( a6 )
  {
    if ( a5 )
    {
      *a7 = 0LL;
      *a9 = 0LL;
      if ( a10 )
        *a10 = 0LL;
      return (unsigned int)-1073741808;
    }
    *a7 = a2;
    *a9 = a1 + 1;
    goto LABEL_4;
  }
  v13 = a1[3];
  if ( !v13 )
  {
    v13 = InetFindAndReferenceAf(a3, 2u);
    a1[3] = v13;
  }
  v14 = a1 + 2;
  *a7 = v13;
  *a9 = a1 + 4;
  v12 = a10;
  if ( a10 )
  {
    v17 = (char *)a1 + 36;
LABEL_18:
    *v12 = v17;
  }
LABEL_5:
  if ( !v13 )
    return (unsigned int)-1073741808;
  if ( *v14 )
  {
    v15 = 0;
    *a8 = *v14;
  }
  else
  {
    v15 = InetInitializeSessionInformationAf(v13, v14);
    if ( v15 >= 0 )
      *a8 = *v14;
  }
  return (unsigned int)v15;
}
