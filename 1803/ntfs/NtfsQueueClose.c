/*
 * XREFs of NtfsQueueClose @ 0x1C0001500
 * Callers:
 *     NtfsAddScbToFspClose @ 0x1C0001344 (NtfsAddScbToFspClose.c)
 *     NtfsFsdClose @ 0x1C00FD9D0 (NtfsFsdClose.c)
 *     NtfsFspCloseInternal @ 0x1C010C980 (NtfsFspCloseInternal.c)
 * Callees:
 *     __security_check_cookie @ 0x1C002C610 (__security_check_cookie.c)
 *     McTemplateK0pq @ 0x1C003C884 (McTemplateK0pq.c)
 */

void __fastcall NtfsQueueClose(__int64 a1, char a2)
{
  __int64 v2; // rsi
  char v4; // r14
  struct _FAST_MUTEX *v5; // rcx
  __int128 *v6; // rax
  __int128 *v7; // rbp
  __int64 v8; // rcx
  _QWORD *v9; // rdx
  _QWORD *v10; // rcx
  __int128 *v11; // rax
  __int128 *v12; // rax
  __int128 *v13; // rbp
  __int64 v14; // rcx
  _QWORD *v15; // rdi
  _QWORD *v16; // rcx
  __int128 *ActivityIdThread; // rax
  __int128 v18; // [rsp+38h] [rbp-30h] BYREF

  v2 = *(_QWORD *)(a1 + 64);
  v4 = 0;
  _InterlockedIncrement((volatile signed __int32 *)(v2 + 4824));
  v5 = (struct _FAST_MUTEX *)(v2 + 8032);
  if ( !a2 )
  {
    KeAcquireGuardedMutex(v5);
    *(_QWORD *)(a1 + 112) = 0LL;
    *(_QWORD *)(a1 + 120) = 0LL;
    *(_QWORD *)(a1 + 128) = 0LL;
    *(_QWORD *)(a1 + 136) = 0LL;
    v12 = *(__int128 **)(a1 + 80);
    if ( v12 )
    {
      v13 = &v18;
      v18 = *v12;
    }
    else
    {
      ActivityIdThread = (__int128 *)IoGetActivityIdThread();
      if ( ActivityIdThread )
      {
        v13 = &v18;
        v18 = *ActivityIdThread;
      }
      else
      {
        v13 = 0LL;
      }
      if ( !v13 )
      {
        *(_QWORD *)(a1 + 80) = 0LL;
        goto LABEL_19;
      }
    }
    EtwActivityIdControl(3u, (LPGUID)(a1 + 88));
    *(_QWORD *)(a1 + 80) = a1 + 88;
    IoTransferActivityId(v13, a1 + 88);
LABEL_19:
    if ( (Microsoft_Windows_NtfsEnableBits & 0x10000) != 0 )
      McTemplateK0pq(v14, &WORKITEM_QUEUE, *(_QWORD *)(a1 + 80), a1, 2);
    v15 = (_QWORD *)(a1 + 112);
    v16 = *(_QWORD **)(v2 + 7992);
    if ( *v16 != v2 + 7984 )
      __fastfail(3u);
    *v15 = v2 + 7984;
    v15[1] = v16;
    *v16 = v15;
    *(_QWORD *)(v2 + 7992) = v15;
    ++*(_DWORD *)(v2 + 8004);
    goto LABEL_29;
  }
  KeAcquireGuardedMutex(v5);
  *(_QWORD *)(a1 + 112) = 0LL;
  *(_QWORD *)(a1 + 120) = 0LL;
  *(_QWORD *)(a1 + 128) = 0LL;
  *(_QWORD *)(a1 + 136) = 0LL;
  v6 = *(__int128 **)(a1 + 80);
  if ( v6 )
  {
    v7 = &v18;
    v18 = *v6;
LABEL_4:
    EtwActivityIdControl(3u, (LPGUID)(a1 + 88));
    *(_QWORD *)(a1 + 80) = a1 + 88;
    IoTransferActivityId(v7, a1 + 88);
    goto LABEL_5;
  }
  v11 = (__int128 *)IoGetActivityIdThread();
  if ( v11 )
  {
    v7 = &v18;
    v18 = *v11;
  }
  else
  {
    v7 = 0LL;
  }
  if ( v7 )
    goto LABEL_4;
  *(_QWORD *)(a1 + 80) = 0LL;
LABEL_5:
  if ( (Microsoft_Windows_NtfsEnableBits & 0x10000) != 0 )
    McTemplateK0pq(v8, &WORKITEM_QUEUE, *(_QWORD *)(a1 + 80), a1, 2);
  v9 = *(_QWORD **)(v2 + 8024);
  v10 = (_QWORD *)(a1 + 112);
  if ( *v9 != v2 + 8016 )
    __fastfail(3u);
  *v10 = v2 + 8016;
  *(_QWORD *)(a1 + 120) = v9;
  *v9 = v10;
  *(_QWORD *)(v2 + 8024) = v10;
  ++*(_DWORD *)(v2 + 8008);
  ++*(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 72) + 168LL) + 252LL);
  if ( *(_DWORD *)(v2 + 8008) > (unsigned int)NtfsMaxDelayedCloseCount )
  {
    *(_BYTE *)(v2 + 8001) = 1;
LABEL_29:
    if ( !*(_BYTE *)(v2 + 8000) )
    {
      v4 = 1;
      *(_BYTE *)(v2 + 8000) = 1;
    }
  }
  KeReleaseGuardedMutex((PKGUARDED_MUTEX)(v2 + 8032));
  if ( v4 )
  {
    _InterlockedIncrement((volatile signed __int32 *)(v2 + 272));
    ExQueueWorkItem((PWORK_QUEUE_ITEM)(v2 + 7952), CriticalWorkQueue);
  }
}
