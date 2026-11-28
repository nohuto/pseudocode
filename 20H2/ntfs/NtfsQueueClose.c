/*
 * XREFs of NtfsQueueClose @ 0x1C0002F00
 * Callers:
 *     NtfsFspCloseInternal @ 0x1C00E2840 (NtfsFspCloseInternal.c)
 *     NtfsFsdClose @ 0x1C00E4E10 (NtfsFsdClose.c)
 *     NtfsCommonCreate @ 0x1C00EA0E0 (NtfsCommonCreate.c)
 *     NtfsAddScbToFspClose @ 0x1C014C428 (NtfsAddScbToFspClose.c)
 * Callees:
 *     __security_check_cookie @ 0x1C0032400 (__security_check_cookie.c)
 *     McTemplateK0pq_EtwWriteTransfer @ 0x1C0044790 (McTemplateK0pq_EtwWriteTransfer.c)
 */

void __fastcall NtfsQueueClose(__int64 a1, __int64 a2, char a3)
{
  __int64 v3; // rbx
  char v4; // r12
  __int64 v6; // rbx
  _OWORD *v9; // rax
  _OWORD *ActivityIdThread; // rax
  _QWORD *v11; // r14
  __int64 v12; // rcx
  _QWORD *v13; // rcx
  __int64 v14; // rcx
  __int64 v15; // rax
  unsigned int v16; // eax
  _QWORD *v17; // rdx
  unsigned int v18; // eax
  _QWORD *v19; // rdx
  _QWORD *v20; // rcx
  __int64 v21; // rax
  _QWORD v22[3]; // [rsp+30h] [rbp-48h] BYREF

  v3 = *(_QWORD *)(a2 + 56);
  memset(v22, 0, sizeof(v22));
  v4 = 0;
  v6 = *(_QWORD *)(v3 + 176);
  if ( a1 )
  {
    v9 = *(_OWORD **)(a1 + 112);
    if ( v9 )
    {
      v11 = &v22[1];
      *(_OWORD *)&v22[1] = *v9;
    }
    else
    {
      ActivityIdThread = (_OWORD *)IoGetActivityIdThread();
      if ( ActivityIdThread )
      {
        v11 = &v22[1];
        *(_OWORD *)&v22[1] = *ActivityIdThread;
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
  _InterlockedIncrement((volatile signed __int32 *)(v6 + 4912));
  KeAcquireGuardedMutex((PKGUARDED_MUTEX)(v6 + 8440));
  if ( a1 && (Microsoft_Windows_NtfsEnableBits & 0x40000) != 0 )
    McTemplateK0pq_EtwWriteTransfer(v12, &WORKITEM_QUEUE, *(_QWORD *)(a1 + 112), a2, 2);
  if ( !a3 )
  {
    v17 = *(_QWORD **)(v6 + 8392);
    if ( *v17 == v6 + 8384 )
    {
      *(_QWORD *)a2 = v6 + 8384;
      *(_QWORD *)(a2 + 8) = v17;
      *v17 = a2;
      *(_QWORD *)(v6 + 8392) = a2;
      v18 = *(_DWORD *)(v6 + 8404) + 1;
      *(_DWORD *)(v6 + 8404) = v18;
      if ( v18 > *(_DWORD *)(v6 + 8408) )
        *(_DWORD *)(v6 + 8408) = v18;
      if ( !*(_BYTE *)(v6 + 8400) )
        goto LABEL_26;
      goto LABEL_17;
    }
    goto LABEL_32;
  }
  v13 = *(_QWORD **)(v6 + 8432);
  if ( *v13 != v6 + 8424 )
    goto LABEL_32;
  *(_QWORD *)a2 = v6 + 8424;
  *(_QWORD *)(a2 + 8) = v13;
  *v13 = a2;
  *(_QWORD *)(v6 + 8432) = a2;
  v14 = *(_QWORD *)(*(_QWORD *)(a2 + 56) + 168LL);
  v15 = *(_QWORD *)(v14 + 264);
  if ( !v15 )
  {
    *(_QWORD *)(v14 + 264) = a2;
    goto LABEL_14;
  }
  v19 = *(_QWORD **)(v15 + 24);
  v20 = (_QWORD *)(a2 + 16);
  v21 = v15 + 16;
  if ( *v19 != v21 )
LABEL_32:
    __fastfail(3u);
  *v20 = v21;
  *(_QWORD *)(a2 + 24) = v19;
  *v19 = v20;
  *(_QWORD *)(v21 + 8) = v20;
LABEL_14:
  v16 = *(_DWORD *)(v6 + 8412) + 1;
  *(_DWORD *)(v6 + 8412) = v16;
  if ( v16 > *(_DWORD *)(v6 + 8416) )
    *(_DWORD *)(v6 + 8416) = v16;
  ++*(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a2 + 56) + 168LL) + 260LL);
  if ( *(_DWORD *)(v6 + 8412) > (unsigned int)NtfsMaxDelayCloseCount )
  {
    *(_BYTE *)(v6 + 8402) = 1;
    if ( !*(_BYTE *)(v6 + 8400) )
    {
LABEL_26:
      v4 = 1;
      *(_BYTE *)(v6 + 8400) = 1;
    }
  }
LABEL_17:
  KeReleaseGuardedMutex((PKGUARDED_MUTEX)(v6 + 8440));
  if ( v4 )
  {
    _InterlockedIncrement((volatile signed __int32 *)(v6 + 280));
    ExQueueWorkItem((PWORK_QUEUE_ITEM)(v6 + 8352), CriticalWorkQueue);
  }
}
