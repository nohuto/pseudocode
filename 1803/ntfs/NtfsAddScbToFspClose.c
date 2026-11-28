/*
 * XREFs of NtfsAddScbToFspClose @ 0x1C0001344
 * Callers:
 *     NtfsNonCachedIo @ 0x1C0007A10 (NtfsNonCachedIo.c)
 *     NtfsMoveLinkToNewDir @ 0x1C00AB238 (NtfsMoveLinkToNewDir.c)
 *     NtfsRemoveScb @ 0x1C00FB210 (NtfsRemoveScb.c)
 *     NtfsCommonCreate @ 0x1C0100F00 (NtfsCommonCreate.c)
 * Callees:
 *     NtfsQueueClose @ 0x1C0001500 (NtfsQueueClose.c)
 *     NtfsInitializeIrpContext @ 0x1C001A370 (NtfsInitializeIrpContext.c)
 *     __security_check_cookie @ 0x1C002C610 (__security_check_cookie.c)
 */

char __fastcall NtfsAddScbToFspClose(__int64 a1, __int64 a2, char a3, char a4)
{
  __int64 v6; // rdi
  __int128 *v8; // rbx
  __int64 v9; // rcx
  __int64 v10; // rax
  volatile signed __int32 *v11; // rdx
  __int64 v12; // rdx
  __int64 *v13; // rcx
  __int64 v14; // r8
  __int128 *v15; // rax
  __int128 *ActivityIdThread; // rax
  __int64 v17; // rax
  __int64 v18; // rdx
  __int64 v19; // rbx
  __int64 **v21; // rax
  __int64 v22; // rax
  __int64 **v23; // rdx
  __int128 v24; // xmm0
  __int64 v25; // [rsp+20h] [rbp-30h] BYREF
  __int128 *v26; // [rsp+28h] [rbp-28h]
  __int128 v27; // [rsp+30h] [rbp-20h] BYREF

  v6 = a2;
  v8 = 0LL;
  v25 = 0LL;
  LOBYTE(a2) = 1;
  NtfsInitializeIrpContext(0LL, a2, 0LL, &v25);
  v9 = v25;
  if ( !v25 )
    return 0;
  v10 = *(_QWORD *)(v6 + 176);
  *(_QWORD *)(v25 + 64) = v10;
  if ( v10 && (*(_DWORD *)(v10 + 24) & 0x20000) != 0 )
    *(_DWORD *)(v9 + 12) |= 0x100000u;
  else
    *(_DWORD *)(v9 + 12) &= ~0x100000u;
  *(_BYTE *)(v9 + 28) = 2;
  *(_QWORD *)(v9 + 72) = v6;
  *(_DWORD *)(v9 + 24) = 5;
  v11 = *(volatile signed __int32 **)(v6 + 176);
  if ( _InterlockedIncrement((volatile signed __int32 *)(v6 + 196)) >= 2 )
    _InterlockedOr((volatile signed __int32 *)(v6 + 184), 0x10000000u);
  _InterlockedIncrement((volatile signed __int32 *)(*(_QWORD *)(v6 + 168) + 24LL));
  _InterlockedIncrement(v11 + 63);
  _InterlockedIncrement(v11 + 65);
  if ( (*(_DWORD *)(*(_QWORD *)(v6 + 168) + 4LL) & 4) != 0 )
    _InterlockedIncrement(v11 + 67);
  _InterlockedAnd((volatile signed __int32 *)(v6 + 184), 0xFFDFFFFF);
  if ( a4 )
  {
    ExAcquireFastMutex((PFAST_MUTEX)(*(_QWORD *)(*(_QWORD *)(v6 + 168) + 96LL) + 8LL));
    v12 = *(_QWORD *)(v6 + 168);
    v13 = (__int64 *)(v6 + 152);
    v14 = *(_QWORD *)(v6 + 152);
    if ( v14 != v12 + 56 )
    {
      if ( *(__int64 **)(v14 + 8) != v13 || (v21 = *(__int64 ***)(v6 + 160), *v21 != v13) )
        __fastfail(3u);
      *v21 = (__int64 *)v14;
      *(_QWORD *)(v14 + 8) = v21;
      v22 = *(_QWORD *)(v6 + 168) + 56LL;
      v23 = *(__int64 ***)(*(_QWORD *)(v6 + 168) + 64LL);
      if ( *v23 != (__int64 *)v22 )
        __fastfail(3u);
      *v13 = v22;
      *(_QWORD *)(v6 + 160) = v23;
      *v23 = v13;
      *(_QWORD *)(v22 + 8) = v13;
      v12 = *(_QWORD *)(v6 + 168);
    }
    ExReleaseFastMutex((PFAST_MUTEX)(*(_QWORD *)(v12 + 96) + 8LL));
  }
  if ( a1 && (v15 = *(__int128 **)(a1 + 80)) != 0LL )
  {
    v24 = *v15;
    v26 = &v27;
    v8 = &v27;
    v27 = v24;
  }
  else
  {
    ActivityIdThread = (__int128 *)IoGetActivityIdThread();
    if ( ActivityIdThread )
    {
      v8 = &v27;
      v27 = *ActivityIdThread;
    }
    v26 = v8;
  }
  v17 = IoSetActivityIdThread(v8);
  LOBYTE(v18) = a3;
  v19 = v17;
  NtfsQueueClose(v25, v18);
  IoClearActivityIdThread(v19);
  return 1;
}
