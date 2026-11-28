/*
 * XREFs of UdpGetSockOptEndpoint @ 0x1C0078B10
 * Callers:
 *     UdpTlProviderIoControlEndpoint @ 0x1C00442A0 (UdpTlProviderIoControlEndpoint.c)
 * Callees:
 *     RtlAcquireReadLockAtDpcLevel @ 0x1C000E01C (RtlAcquireReadLockAtDpcLevel.c)
 *     __security_check_cookie @ 0x1C0094880 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00950D0 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C0095440 (memset.c)
 *     InetQueryPathInfoAf @ 0x1C01A438C (InetQueryPathInfoAf.c)
 *     InetGetSockOptSs @ 0x1C01A7AD4 (InetGetSockOptSs.c)
 */

__int64 __fastcall UdpGetSockOptEndpoint(
        volatile signed __int32 *SpinLock,
        int a2,
        int a3,
        bool *a4,
        unsigned __int64 a5,
        _QWORD *a6)
{
  KIRQL v10; // r13
  unsigned __int16 v11; // di
  int *v12; // rax
  int v13; // eax
  int PathInfoAf; // ebx
  int v16; // eax
  int v17; // edx
  KSPIN_LOCK v18; // r10
  KSPIN_LOCK v19; // rbx
  __int64 v20; // rcx
  int v21; // ecx
  _QWORD v22[18]; // [rsp+50h] [rbp-C8h] BYREF

  v10 = KfRaiseIrql(2u);
  RtlAcquireReadLockAtDpcLevel(SpinLock);
  if ( a2 == 17 )
  {
    if ( a3 != 1 )
    {
      PathInfoAf = -1073741811;
      goto LABEL_17;
    }
    if ( !a5 )
      goto LABEL_18;
    *a4 = (SpinLock[5] & 0x40) != 0;
    *a6 = 1LL;
LABEL_16:
    PathInfoAf = 0;
    goto LABEL_17;
  }
  v11 = 0;
  if ( a2 == 41 )
  {
    if ( a3 != 27 )
    {
      if ( a3 == 72 )
        goto LABEL_31;
      goto LABEL_28;
    }
    if ( !a5 )
      goto LABEL_18;
    v16 = *((_DWORD *)SpinLock + 5) >> 4;
LABEL_48:
    *a4 = v16 & 1;
    *a6 = 1LL;
    goto LABEL_16;
  }
  if ( !a2 && a3 == 73 )
  {
LABEL_31:
    if ( a5 >= 4 )
    {
      if ( (SpinLock[5] & 0x800) != 0 && (v19 = *((_QWORD *)SpinLock + 30)) != 0 )
      {
        memset(v22, 0, 0x88uLL);
        PathInfoAf = InetQueryPathInfoAf(
                       *((_QWORD *)SpinLock + 4),
                       v19,
                       0,
                       *((_QWORD *)SpinLock + 8),
                       (__int64)v22,
                       0LL);
        if ( PathInfoAf >= 0 )
        {
          *(_DWORD *)a4 = v22[3];
          v20 = v22[14];
          *a6 = 4LL;
          if ( v20 )
            (*(void (**)(void))(*(_QWORD *)(*((_QWORD *)SpinLock + 4) + 48LL) + 160LL))();
        }
      }
      else
      {
        PathInfoAf = -1073741504;
      }
      goto LABEL_17;
    }
LABEL_18:
    PathInfoAf = -1073741306;
    goto LABEL_17;
  }
  if ( a2 != 0xFFFF )
    goto LABEL_28;
  switch ( a3 )
  {
    case 32:
      if ( !a5 )
        goto LABEL_18;
      v16 = *((_DWORD *)SpinLock + 5) >> 7;
      goto LABEL_48;
    case 4:
      if ( !a5 )
        goto LABEL_18;
      v16 = *((_DWORD *)SpinLock + 5) >> 8;
      goto LABEL_48;
    case -5:
      if ( !a5 )
        goto LABEL_18;
      v16 = *((_DWORD *)SpinLock + 5) >> 9;
      goto LABEL_48;
    case 16:
      if ( !a5 )
        goto LABEL_18;
      v16 = *((_DWORD *)SpinLock + 5) >> 12;
      goto LABEL_48;
    case 12293:
      if ( !a5 )
        goto LABEL_18;
      v16 = *((_DWORD *)SpinLock + 5) >> 10;
      goto LABEL_48;
    case 12292:
      if ( a5 < 4 )
        goto LABEL_18;
      v12 = (int *)*((_QWORD *)SpinLock + 9);
      if ( v12 )
        v13 = *v12;
      else
        v13 = 0;
      *(_DWORD *)a4 = v13;
      goto LABEL_15;
    case 8195:
      if ( a5 < 4 )
        goto LABEL_18;
      v21 = 65507;
      if ( *(_WORD *)(*((_QWORD *)SpinLock + 4) + 24LL) == 23 )
        v21 = 65527;
      *(_DWORD *)a4 = v21;
LABEL_15:
      *a6 = 4LL;
      goto LABEL_16;
  }
LABEL_28:
  v17 = *((_DWORD *)SpinLock + 5);
  v18 = *((_QWORD *)SpinLock + 4);
  if ( (v17 & 1) != 0 )
  {
    v11 = *((_WORD *)SpinLock + 62);
  }
  else if ( *(_WORD *)(v18 + 24) != 23 || (v17 & 0x10) != 0 )
  {
    v11 = *(_WORD *)(v18 + 24);
  }
  PathInfoAf = InetGetSockOptSs(
                 (int)SpinLock + 184,
                 v18,
                 (unsigned int)&UdpInetTransport,
                 v11,
                 (SpinLock[5] & 0x20) != 0,
                 a2,
                 a3,
                 (__int64)a4,
                 a5,
                 (__int64)a6);
LABEL_17:
  _InterlockedDecrement(SpinLock + 2);
  KeLowerIrql(v10);
  return (unsigned int)PathInfoAf;
}
