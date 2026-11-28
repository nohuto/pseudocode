/*
 * XREFs of InetResolveSetSockOptSs @ 0x1C0048D70
 * Callers:
 *     TcpSetSockOptEndpoint @ 0x1C004C4C8 (TcpSetSockOptEndpoint.c)
 *     RawSetSockOptEndpoint @ 0x1C00AD734 (RawSetSockOptEndpoint.c)
 *     TcpSetSockOptListener @ 0x1C00CD5B8 (TcpSetSockOptListener.c)
 * Callees:
 *     InetFindAndReferenceAf @ 0x1C005E550 (InetFindAndReferenceAf.c)
 *     _guard_dispatch_icall_nop @ 0x1C00E5800 (_guard_dispatch_icall_nop.c)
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
  __int64 v13; // rdx
  int v14; // eax
  __int64 v15; // rcx
  unsigned int v16; // edx
  __int64 v18; // [rsp+20h] [rbp-18h] BYREF
  __int64 v19; // [rsp+28h] [rbp-10h]

  if ( a4 && !a5 )
    goto LABEL_4;
  if ( a6 )
  {
    if ( !a5 )
    {
LABEL_4:
      v11 = a1;
      v12 = a1 + 1;
      goto LABEL_5;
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
      a2 = InetFindAndReferenceAf(a3, 2LL);
      a1[3] = a2;
    }
    v11 = a1 + 2;
    v12 = a1 + 4;
  }
LABEL_5:
  *a7 = a2;
  *a9 = v12;
  v13 = *a7;
  if ( *a7 )
  {
    if ( *v11 )
    {
      v16 = 0;
      *a8 = *v11;
    }
    else
    {
      v19 = 0LL;
      v18 = *(_QWORD *)(v13 + 40);
      v14 = (*(__int64 (__fastcall **)(__int64 *))(*(_QWORD *)(v13 + 48) + 248LL))(&v18);
      v15 = 0LL;
      v16 = v14;
      if ( v14 >= 0 )
        v15 = v19;
      *v11 = v15;
      if ( v14 >= 0 )
        *a8 = v15;
    }
  }
  else
  {
    return (unsigned int)-1073741808;
  }
  return v16;
}
