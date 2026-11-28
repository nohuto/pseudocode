/*
 * XREFs of UdpGetSockOptEndpoint @ 0x1C0061D94
 * Callers:
 *     UdpTlProviderIoControlEndpoint @ 0x1C004D0E0 (UdpTlProviderIoControlEndpoint.c)
 * Callees:
 *     RtlAcquireReadLockAtDpcLevel @ 0x1C0065B60 (RtlAcquireReadLockAtDpcLevel.c)
 *     InetQueryPathInfoAf @ 0x1C00CD344 (InetQueryPathInfoAf.c)
 *     __security_check_cookie @ 0x1C00E2880 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00E5800 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C00E5B80 (memset.c)
 *     InetGetSockOptSs @ 0x1C01BCF0C (InetGetSockOptSs.c)
 */

__int64 __fastcall UdpGetSockOptEndpoint(
        PKSPIN_LOCK SpinLock,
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
  int v16; // ecx
  int v17; // eax
  int v18; // r8d
  KSPIN_LOCK v19; // rdx
  KSPIN_LOCK v20; // rbx
  __int64 v21; // rcx
  _QWORD v22[17]; // [rsp+50h] [rbp-C8h] BYREF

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
      goto LABEL_23;
    *a4 = (*((_DWORD *)SpinLock + 5) & 0x40) != 0;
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
        goto LABEL_35;
      goto LABEL_32;
    }
    if ( !a5 )
      goto LABEL_23;
    v17 = *((_DWORD *)SpinLock + 5) >> 4;
LABEL_52:
    *a4 = v17 & 1;
    *a6 = 1LL;
    goto LABEL_16;
  }
  if ( !a2 && a3 == 73 )
  {
LABEL_35:
    if ( a5 >= 4 )
    {
      if ( (*((_DWORD *)SpinLock + 5) & 0x800) != 0 && (v20 = SpinLock[33]) != 0 )
      {
        memset(v22, 0, sizeof(v22));
        PathInfoAf = InetQueryPathInfoAf(SpinLock[4], v20, 0, (unsigned int)v22, 0LL);
        if ( PathInfoAf >= 0 )
        {
          *(_DWORD *)a4 = v22[3];
          v21 = v22[14];
          *a6 = 4LL;
          if ( v21 )
            (*(void (**)(void))(*(_QWORD *)(SpinLock[4] + 48) + 136LL))();
        }
      }
      else
      {
        PathInfoAf = -1073741504;
      }
      goto LABEL_17;
    }
LABEL_23:
    PathInfoAf = -1073741306;
    goto LABEL_17;
  }
  if ( a2 != 0xFFFF )
    goto LABEL_32;
  switch ( a3 )
  {
    case 32:
      if ( !a5 )
        goto LABEL_23;
      v17 = *((_DWORD *)SpinLock + 5) >> 7;
      goto LABEL_52;
    case 4:
      if ( !a5 )
        goto LABEL_23;
      v17 = *((_DWORD *)SpinLock + 5) >> 8;
      goto LABEL_52;
    case -5:
      if ( !a5 )
        goto LABEL_23;
      v17 = *((_DWORD *)SpinLock + 5) >> 9;
      goto LABEL_52;
    case 16:
      if ( !a5 )
        goto LABEL_23;
      v17 = *((_DWORD *)SpinLock + 5) >> 12;
      goto LABEL_52;
    case 12293:
      if ( !a5 )
        goto LABEL_23;
      v17 = *((_DWORD *)SpinLock + 5) >> 10;
      goto LABEL_52;
    case 12292:
      if ( a5 < 4 )
        goto LABEL_23;
      v12 = (int *)SpinLock[9];
      if ( v12 )
        v13 = *v12;
      else
        v13 = 0;
      *(_DWORD *)a4 = v13;
      goto LABEL_15;
    case 8195:
      if ( a5 < 4 )
        goto LABEL_23;
      v16 = 65527;
      if ( *(_WORD *)(SpinLock[4] + 24) != 23 )
        v16 = 65507;
      *(_DWORD *)a4 = v16;
LABEL_15:
      *a6 = 4LL;
      goto LABEL_16;
  }
LABEL_32:
  v18 = *((_DWORD *)SpinLock + 5);
  v19 = SpinLock[4];
  if ( (v18 & 1) != 0 )
  {
    v11 = *((_WORD *)SpinLock + 75);
  }
  else if ( *(_WORD *)(v19 + 24) != 23 || (v18 & 0x10) != 0 )
  {
    v11 = *(_WORD *)(v19 + 24);
  }
  PathInfoAf = InetGetSockOptSs(
                 (int)SpinLock + 208,
                 v19,
                 (unsigned int)&UdpInetTransport,
                 v11,
                 (*((_DWORD *)SpinLock + 5) & 0x20) != 0,
                 a2,
                 a3,
                 (__int64)a4,
                 a5,
                 (__int64)a6);
LABEL_17:
  _InterlockedDecrement((volatile signed __int32 *)SpinLock + 2);
  KeLowerIrql(v10);
  return (unsigned int)PathInfoAf;
}
