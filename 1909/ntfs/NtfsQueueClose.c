/*
 * XREFs of NtfsQueueClose @ 0x1C0021E50
 * Callers:
 *     NtfsFspCloseInternal @ 0x1C0122510 (NtfsFspCloseInternal.c)
 *     NtfsFsdClose @ 0x1C012C780 (NtfsFsdClose.c)
 *     NtfsAddScbToFspClose @ 0x1C013EEE0 (NtfsAddScbToFspClose.c)
 * Callees:
 *     __security_check_cookie @ 0x1C002F1B0 (__security_check_cookie.c)
 *     McTemplateK0pq @ 0x1C0041FDC (McTemplateK0pq.c)
 */

void __fastcall NtfsQueueClose(__int64 a1, __int64 a2, char a3)
{
  __int64 v3; // rbx
  char v4; // r12
  __int64 v8; // rbx
  __int128 *v9; // rax
  __int128 *ActivityIdThread; // rax
  __int128 *v11; // rbp
  __int64 v12; // rcx
  _QWORD *v13; // rcx
  __int64 v14; // rcx
  __int64 v15; // rax
  unsigned int v16; // eax
  _QWORD *v17; // rdx
  unsigned int v18; // eax
  bool v19; // zf
  _QWORD *v20; // rdx
  _QWORD *v21; // rcx
  __int64 v22; // rax
  __int128 v23; // [rsp+38h] [rbp-40h] BYREF

  v3 = *(_QWORD *)(a2 + 56);
  v4 = 0;
  v23 = 0uLL;
  v8 = *(_QWORD *)(v3 + 176);
  if ( a1 )
  {
    v9 = *(__int128 **)(a1 + 112);
    if ( v9 )
    {
      v11 = &v23;
      v23 = *v9;
    }
    else
    {
      ActivityIdThread = (__int128 *)IoGetActivityIdThread();
      if ( ActivityIdThread )
      {
        v11 = &v23;
        v23 = *ActivityIdThread;
      }
      else
      {
        v11 = 0LL;
      }
      if ( !v11 )
      {
        *(_QWORD *)(a2 + 32) = 0LL;
        goto LABEL_7;
      }
    }
    EtwActivityIdControl(3u, (LPGUID)(a2 + 40));
    *(_QWORD *)(a2 + 32) = a2 + 40;
    IoTransferActivityId(v11, a2 + 40);
  }
LABEL_7:
  _InterlockedIncrement((volatile signed __int32 *)(v8 + 4840));
  KeAcquireGuardedMutex((PKGUARDED_MUTEX)(v8 + 8320));
  if ( a1 && (Microsoft_Windows_NtfsEnableBits & 0x10000) != 0 )
    McTemplateK0pq(v12, &WORKITEM_QUEUE, *(_QWORD *)(a1 + 112), a2, 2);
  if ( !a3 )
  {
    v17 = *(_QWORD **)(v8 + 8272);
    if ( *v17 == v8 + 8264 )
    {
      *(_QWORD *)a2 = v8 + 8264;
      *(_QWORD *)(a2 + 8) = v17;
      *v17 = a2;
      *(_QWORD *)(v8 + 8272) = a2;
      v18 = *(_DWORD *)(v8 + 8284) + 1;
      *(_DWORD *)(v8 + 8284) = v18;
      if ( v18 > *(_DWORD *)(v8 + 8288) )
        *(_DWORD *)(v8 + 8288) = v18;
      if ( !*(_BYTE *)(v8 + 8280) )
        goto LABEL_25;
      goto LABEL_17;
    }
    goto LABEL_32;
  }
  v13 = *(_QWORD **)(v8 + 8312);
  if ( *v13 != v8 + 8304 )
    goto LABEL_32;
  *(_QWORD *)a2 = v8 + 8304;
  *(_QWORD *)(a2 + 8) = v13;
  *v13 = a2;
  *(_QWORD *)(v8 + 8312) = a2;
  v14 = *(_QWORD *)(*(_QWORD *)(a2 + 56) + 168LL);
  v15 = *(_QWORD *)(v14 + 264);
  if ( !v15 )
  {
    *(_QWORD *)(v14 + 264) = a2;
    goto LABEL_14;
  }
  v20 = *(_QWORD **)(v15 + 24);
  v21 = (_QWORD *)(a2 + 16);
  v22 = v15 + 16;
  if ( *v20 != v22 )
LABEL_32:
    __fastfail(3u);
  *v21 = v22;
  *(_QWORD *)(a2 + 24) = v20;
  *v20 = v21;
  *(_QWORD *)(v22 + 8) = v21;
LABEL_14:
  v16 = *(_DWORD *)(v8 + 8292) + 1;
  *(_DWORD *)(v8 + 8292) = v16;
  if ( v16 > *(_DWORD *)(v8 + 8296) )
    *(_DWORD *)(v8 + 8296) = v16;
  ++*(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a2 + 56) + 168LL) + 260LL);
  if ( *(_DWORD *)(v8 + 8292) > (unsigned int)NtfsMaxDelayCloseCount )
  {
    v19 = *(_BYTE *)(v8 + 8280) == 0;
    *(_BYTE *)(v8 + 8282) = 1;
    if ( v19 )
    {
LABEL_25:
      v4 = 1;
      *(_BYTE *)(v8 + 8280) = 1;
    }
  }
LABEL_17:
  KeReleaseGuardedMutex((PKGUARDED_MUTEX)(v8 + 8320));
  if ( v4 )
  {
    _InterlockedIncrement((volatile signed __int32 *)(v8 + 280));
    ExQueueWorkItem((PWORK_QUEUE_ITEM)(v8 + 8232), CriticalWorkQueue);
  }
}
