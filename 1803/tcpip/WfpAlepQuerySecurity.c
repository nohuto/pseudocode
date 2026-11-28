/*
 * XREFs of WfpAlepQuerySecurity @ 0x1C012C878
 * Callers:
 *     WfpAleProcessSocketOption @ 0x1C0002E24 (WfpAleProcessSocketOption.c)
 * Callees:
 *     WfpReportError @ 0x1C000659C (WfpReportError.c)
 *     IN6_IS_ADDR_V4MAPPED @ 0x1C002EBC8 (IN6_IS_ADDR_V4MAPPED.c)
 *     WfpAleDecrementWaitRef @ 0x1C005EA9C (WfpAleDecrementWaitRef.c)
 *     WfpAleFindRemoteEndpoint @ 0x1C0077618 (WfpAleFindRemoteEndpoint.c)
 *     WfpReportSysErrorAsNtStatus @ 0x1C0079B14 (WfpReportSysErrorAsNtStatus.c)
 *     WfpAleQueryPeerTokenInformation @ 0x1C0134BF4 (WfpAleQueryPeerTokenInformation.c)
 *     WfpAleQueryTokenById @ 0x1C0138914 (WfpAleQueryTokenById.c)
 */

__int64 __fastcall WfpAlepQuerySecurity(KSPIN_LOCK *SpinLock, __int64 a2, __int64 a3)
{
  int v3; // r10d
  PKSPIN_LOCK v6; // rbx
  __int64 v7; // rdi
  __int64 v8; // r14
  char v9; // r12
  __int16 v10; // r8
  __int16 v11; // ax
  __int16 v12; // r9
  __int64 v13; // r9
  __int64 RemoteEndpoint; // rax
  int v15; // r8d
  __int64 v16; // rax
  __int64 v17; // rax
  KSPIN_LOCK v18; // rax
  int v19; // eax
  int v20; // eax
  struct _LOCK_STATE_EX *v22; // [rsp+20h] [rbp-59h]
  struct _LOCK_STATE_EX *v23; // [rsp+40h] [rbp-39h]
  __int64 v24; // [rsp+60h] [rbp-19h] BYREF
  __int64 v25; // [rsp+68h] [rbp-11h] BYREF
  __int64 v26; // [rsp+70h] [rbp-9h] BYREF
  __int64 v27; // [rsp+78h] [rbp-1h] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+80h] [rbp+7h] BYREF
  __int64 v29; // [rsp+E0h] [rbp+67h] BYREF
  __int64 v30; // [rsp+F8h] [rbp+7Fh] BYREF

  v3 = *((_DWORD *)SpinLock + 6);
  v29 = 0LL;
  v30 = 0LL;
  v24 = 0LL;
  v25 = 0LL;
  v6 = SpinLock;
  v7 = 0LL;
  v8 = 0LL;
  v9 = 0;
  if ( v3 != 6 || (SpinLock[4] & 0x10) != 0 )
  {
    v10 = *(_WORD *)(a2 + 10);
    if ( *(_WORD *)(a2 + 8) == 2 )
    {
      v11 = 2;
      SpinLock = (KSPIN_LOCK *)(a2 + 12);
    }
    else if ( IN6_IS_ADDR_V4MAPPED((const IN6_ADDR *)(a2 + 16)) )
    {
      v11 = v12;
      SpinLock = (KSPIN_LOCK *)(a2 + 28);
    }
    else
    {
      v11 = 23;
    }
    v13 = v6[60];
    if ( !v13 || !*((_WORD *)v6 + 21) )
    {
      v15 = -1073741811;
      goto LABEL_55;
    }
    LOBYTE(v23) = 0;
    LOWORD(v22) = *((_WORD *)v6 + 21);
    RemoteEndpoint = WfpAleFindRemoteEndpoint(
                       (__int64)v6,
                       v11,
                       v3,
                       v13,
                       v22,
                       (__int64)SpinLock,
                       v10,
                       (__int64)&v25,
                       v23,
                       0,
                       0,
                       &v29);
    v8 = v29;
    v7 = RemoteEndpoint;
    if ( RemoteEndpoint )
      goto LABEL_56;
    if ( !v29 )
    {
      v7 = WfpReportSysErrorAsNtStatus((__int64)SpinLock, (int)"WfpAlepQuerySecurity", -1073741275);
      goto LABEL_58;
    }
    v6 = (PKSPIN_LOCK)v29;
    if ( *(_DWORD *)(a2 + 136) )
    {
      _InterlockedOr((volatile signed __int32 *)(v29 + 248), 1u);
      v8 = v29;
    }
  }
  if ( !a2 || !*(_DWORD *)(a2 + 136) )
  {
LABEL_28:
    v18 = v6[16];
    if ( v18 )
      *(_DWORD *)a3 = *(_DWORD *)(v18 + 8);
    v19 = *((_DWORD *)v6 + 42);
    if ( (v19 & 1) != 0 )
      *(_DWORD *)(a3 + 4) |= 1u;
    if ( (v19 & 0x2000000) != 0 || (v19 & 0x20) != 0 )
      *(_DWORD *)(a3 + 4) |= 2u;
    if ( (v19 & 0x400) != 0 )
      *(_DWORD *)(a3 + 4) |= 4u;
    *(_QWORD *)(a3 + 8) = v30;
    *(_QWORD *)(a3 + 16) = v24;
    *(_DWORD *)(a3 + 40) = *((_DWORD *)v6 + 63);
    if ( v9 )
    {
      if ( (v6[4] & 0x100000) != 0 )
        _InterlockedOr((volatile signed __int32 *)v6 + 42, 8u);
      _InterlockedOr((volatile signed __int32 *)v6 + 62, 1u);
      if ( (v6[4] & 0x40000000) != 0 )
        _InterlockedAnd((volatile signed __int32 *)v6 + 8, 0xBFFFFFFF);
    }
    KeAcquireInStackQueuedSpinLock(v6, &LockHandle);
    while ( *((_DWORD *)v6 + 2) )
      ;
    if ( a2 && *(_DWORD *)a2 == 2 )
    {
      v20 = *(_DWORD *)(a2 + 144);
      if ( (v20 & 1) != 0 )
      {
        *(_QWORD *)(a3 + 24) = v6[23];
        _InterlockedOr((volatile signed __int32 *)v6 + 62, 2u);
        v20 = *(_DWORD *)(a2 + 144);
      }
      if ( (v20 & 2) != 0 )
      {
        *(_QWORD *)(a3 + 32) = v6[24];
        _InterlockedOr((volatile signed __int32 *)v6 + 62, 4u);
      }
      if ( (*(_DWORD *)(a2 + 140) & 1) != 0 )
        _InterlockedOr((volatile signed __int32 *)v6 + 42, 0x200u);
      *(_OWORD *)(a3 + 44) = *(_OWORD *)(v6 + 25);
    }
    KeReleaseInStackQueuedSpinLock(&LockHandle);
    v8 = v29;
    goto LABEL_56;
  }
  if ( !v6[27] )
  {
    v15 = -1073741275;
LABEL_55:
    v7 = WfpReportSysErrorAsNtStatus((__int64)SpinLock, (int)"WfpAlepQuerySecurity", v15);
    goto LABEL_56;
  }
  WfpAleQueryPeerTokenInformation(v6, &v27, &v26);
  if ( v26 )
  {
    v16 = WfpAleQueryTokenById(v26, *(unsigned int *)(a2 + 136), 2LL, &v30);
    v7 = v16;
    if ( v16 && (_DWORD)v16 != -1073741275 )
      goto LABEL_56;
    v7 = 0LL;
  }
  if ( !v27 )
  {
LABEL_27:
    v9 = 1;
    goto LABEL_28;
  }
  v17 = WfpAleQueryTokenById(v27, *(unsigned int *)(a2 + 136), 2LL, &v24);
  v7 = v17;
  if ( !v17 || (_DWORD)v17 == -1073741275 )
  {
    v7 = 0LL;
    goto LABEL_27;
  }
LABEL_56:
  if ( v8 )
    WfpAleDecrementWaitRef(v8 + 104);
LABEL_58:
  if ( v7 )
    WfpReportError(v7, (int)"WfpAlepQuerySecurity");
  return v7;
}
