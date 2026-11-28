/*
 * XREFs of RawGetSockOptEndpoint @ 0x1C0117538
 * Callers:
 *     RawTlProviderIoControlEndpoint @ 0x1C00833A0 (RawTlProviderIoControlEndpoint.c)
 * Callees:
 *     RtlAcquireReadLock @ 0x1C0009E84 (RtlAcquireReadLock.c)
 *     __security_check_cookie @ 0x1C0094880 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00950D0 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C0095440 (memset.c)
 *     InetQueryPathInfoAf @ 0x1C01A438C (InetQueryPathInfoAf.c)
 *     InetGetSockOptSs @ 0x1C01A7AD4 (InetGetSockOptSs.c)
 */

__int64 __fastcall RawGetSockOptEndpoint(__int64 a1, int a2, int a3, int *a4, unsigned __int64 a5, _QWORD *a6)
{
  unsigned __int16 v10; // di
  int SockOptSs; // ebx
  int v12; // eax
  int v13; // edx
  __int64 v14; // r10
  __int64 v15; // rbx
  __int64 v16; // rcx
  int *v17; // rax
  int v18; // eax
  int v19; // ecx
  KIRQL NewIrql[16]; // [rsp+50h] [rbp-D8h] BYREF
  _QWORD v22[18]; // [rsp+60h] [rbp-C8h] BYREF

  RtlAcquireReadLock((volatile signed __int32 *)a1, NewIrql);
  v10 = 0;
  if ( a2 != 41 )
  {
    if ( !a2 && a3 == 73 )
      goto LABEL_11;
    if ( a2 == 0xFFFF )
    {
      switch ( a3 )
      {
        case 32:
          if ( !a5 )
            goto LABEL_4;
          v12 = *(_DWORD *)(a1 + 24) >> 5;
          goto LABEL_43;
        case 4:
          if ( !a5 )
            goto LABEL_4;
          v12 = *(_DWORD *)(a1 + 24) >> 7;
          goto LABEL_43;
        case -5:
          if ( !a5 )
            goto LABEL_4;
          v12 = *(_DWORD *)(a1 + 24) >> 8;
          goto LABEL_43;
        case 12292:
          if ( a5 < 4 )
            goto LABEL_4;
          v17 = *(int **)(a1 + 96);
          if ( v17 )
            v18 = *v17;
          else
            v18 = 0;
          *a4 = v18;
          goto LABEL_39;
        case 8195:
          if ( a5 < 4 )
            goto LABEL_4;
          v19 = 65515;
          if ( *(_WORD *)(*(_QWORD *)(a1 + 56) + 24LL) == 23 )
            v19 = 0xFFFF;
          *a4 = v19;
LABEL_39:
          *a6 = 4LL;
LABEL_44:
          SockOptSs = 0;
          goto LABEL_49;
        case 16:
          if ( !a5 )
            goto LABEL_4;
          v12 = *(_DWORD *)(a1 + 24) >> 9;
LABEL_43:
          *(_BYTE *)a4 = v12 & 1;
          *a6 = 1LL;
          goto LABEL_44;
      }
    }
LABEL_7:
    v13 = *(_DWORD *)(a1 + 24);
    v14 = *(_QWORD *)(a1 + 56);
    if ( (v13 & 1) != 0 )
    {
      v10 = *(_WORD *)(a1 + 104);
    }
    else if ( *(_WORD *)(v14 + 24) != 23 || (v13 & 8) != 0 )
    {
      v10 = *(_WORD *)(v14 + 24);
    }
    SockOptSs = InetGetSockOptSs(
                  (int)a1 + 168,
                  v14,
                  (unsigned int)RawInetTransport,
                  v10,
                  (*(_DWORD *)(a1 + 24) & 0x10) != 0,
                  a2,
                  a3,
                  (__int64)a4,
                  a5,
                  (__int64)a6);
    goto LABEL_49;
  }
  if ( a3 == 27 )
  {
    if ( !a5 )
    {
LABEL_4:
      SockOptSs = -1073741306;
      goto LABEL_49;
    }
    v12 = *(_DWORD *)(a1 + 24) >> 3;
    goto LABEL_43;
  }
  if ( a3 != 72 )
    goto LABEL_7;
LABEL_11:
  if ( a5 < 4 )
    goto LABEL_4;
  if ( (*(_DWORD *)(a1 + 24) & 0x40) != 0 && (v15 = *(_QWORD *)(a1 + 208)) != 0 )
  {
    memset(v22, 0, 0x88uLL);
    SockOptSs = InetQueryPathInfoAf(*(_QWORD *)(a1 + 56), v15, 0, *(_QWORD *)(a1 + 88), (__int64)v22, 0LL);
    if ( SockOptSs >= 0 )
    {
      *a4 = v22[3];
      v16 = v22[14];
      *a6 = 4LL;
      if ( v16 )
        (*(void (**)(void))(*(_QWORD *)(*(_QWORD *)(a1 + 56) + 48LL) + 160LL))();
    }
  }
  else
  {
    SockOptSs = -1073741504;
  }
LABEL_49:
  _InterlockedDecrement((volatile signed __int32 *)(a1 + 8));
  KeLowerIrql(NewIrql[0]);
  return (unsigned int)SockOptSs;
}
