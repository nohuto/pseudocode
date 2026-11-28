/*
 * XREFs of NtfsQueueClose @ 0x1C0007420
 * Callers:
 *     NtfsAddScbToFspClose @ 0x1C00CC6C8 (NtfsAddScbToFspClose.c)
 *     NtfsFsdClose @ 0x1C00CD5F0 (NtfsFsdClose.c)
 *     NtfsFspCloseInternal @ 0x1C011E0E0 (NtfsFspCloseInternal.c)
 * Callees:
 *     __security_check_cookie @ 0x1C0030B50 (__security_check_cookie.c)
 *     memset @ 0x1C0031DC0 (memset.c)
 *     McTemplateK0pq @ 0x1C0040700 (McTemplateK0pq.c)
 */

void __fastcall NtfsQueueClose(__int64 a1, char a2)
{
  __int64 v2; // rsi
  char v4; // r15
  struct _FAST_MUTEX *v5; // rcx
  __int128 *v6; // rax
  __int128 *ActivityIdThread; // rax
  __int64 v8; // rcx
  __int128 *v9; // rbp
  _QWORD *v10; // rdx
  _QWORD *v11; // rcx
  bool v12; // zf
  __int128 *v13; // rax
  __int128 *v14; // rax
  __int64 v15; // rcx
  __int128 *v16; // rbp
  _QWORD *v17; // rbx
  _QWORD *v18; // rdx
  __int128 v19; // [rsp+38h] [rbp-30h] BYREF

  v2 = *(_QWORD *)(a1 + 64);
  v4 = 0;
  _InterlockedIncrement((volatile signed __int32 *)(v2 + 4824));
  v5 = (struct _FAST_MUTEX *)(v2 + 8312);
  if ( a2 )
  {
    KeAcquireGuardedMutex(v5);
    memset((void *)(a1 + 112), 0, 0x20uLL);
    v6 = *(__int128 **)(a1 + 80);
    if ( v6 )
    {
      v9 = &v19;
      v19 = *v6;
    }
    else
    {
      ActivityIdThread = (__int128 *)IoGetActivityIdThread();
      if ( ActivityIdThread )
      {
        v9 = &v19;
        v19 = *ActivityIdThread;
      }
      else
      {
        v9 = 0LL;
      }
      if ( !v9 )
      {
        *(_QWORD *)(a1 + 80) = 0LL;
        goto LABEL_7;
      }
    }
    EtwActivityIdControl(3u, (LPGUID)(a1 + 88));
    *(_QWORD *)(a1 + 80) = a1 + 88;
    IoTransferActivityId(v9, a1 + 88);
LABEL_7:
    if ( (Microsoft_Windows_NtfsEnableBits & 0x10000) != 0 )
      McTemplateK0pq(v8, &WORKITEM_QUEUE, *(_QWORD *)(a1 + 80));
    v10 = *(_QWORD **)(v2 + 8304);
    v11 = (_QWORD *)(a1 + 112);
    if ( *v10 == v2 + 8296 )
    {
      *v11 = v2 + 8296;
      *(_QWORD *)(a1 + 120) = v10;
      *v10 = v11;
      *(_QWORD *)(v2 + 8304) = v11;
      ++*(_DWORD *)(v2 + 8288);
      ++*(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 72) + 168LL) + 268LL);
      if ( *(_DWORD *)(v2 + 8288) <= (unsigned int)NtfsMaxDelayedCloseCount )
        goto LABEL_11;
      v12 = *(_BYTE *)(v2 + 8280) == 0;
      *(_BYTE *)(v2 + 8281) = 1;
      if ( !v12 )
        goto LABEL_11;
      goto LABEL_14;
    }
LABEL_32:
    __fastfail(3u);
  }
  KeAcquireGuardedMutex(v5);
  memset((void *)(a1 + 112), 0, 0x20uLL);
  v13 = *(__int128 **)(a1 + 80);
  if ( v13 )
  {
    v16 = &v19;
    v19 = *v13;
  }
  else
  {
    v14 = (__int128 *)IoGetActivityIdThread();
    if ( v14 )
    {
      v16 = &v19;
      v19 = *v14;
    }
    else
    {
      v16 = 0LL;
    }
    if ( !v16 )
    {
      *(_QWORD *)(a1 + 80) = 0LL;
      goto LABEL_21;
    }
  }
  EtwActivityIdControl(3u, (LPGUID)(a1 + 88));
  *(_QWORD *)(a1 + 80) = a1 + 88;
  IoTransferActivityId(v16, a1 + 88);
LABEL_21:
  if ( (Microsoft_Windows_NtfsEnableBits & 0x10000) != 0 )
    McTemplateK0pq(v15, &WORKITEM_QUEUE, *(_QWORD *)(a1 + 80));
  v17 = (_QWORD *)(a1 + 112);
  v18 = *(_QWORD **)(v2 + 8272);
  if ( *v18 != v2 + 8264 )
    goto LABEL_32;
  *v17 = v2 + 8264;
  v17[1] = v18;
  *v18 = v17;
  *(_QWORD *)(v2 + 8272) = v17;
  ++*(_DWORD *)(v2 + 8284);
  if ( !*(_BYTE *)(v2 + 8280) )
  {
LABEL_14:
    v4 = 1;
    *(_BYTE *)(v2 + 8280) = 1;
  }
LABEL_11:
  KeReleaseGuardedMutex((PKGUARDED_MUTEX)(v2 + 8312));
  if ( v4 )
  {
    _InterlockedIncrement((volatile signed __int32 *)(v2 + 272));
    ExQueueWorkItem((PWORK_QUEUE_ITEM)(v2 + 8232), CriticalWorkQueue);
  }
}
