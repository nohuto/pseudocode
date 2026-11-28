/*
 * XREFs of NtfsDiskFlushContextWorkItemProcessing @ 0x1C000A270
 * Callers:
 *     <none>
 * Callees:
 *     ExFreeToNPagedLookasideList @ 0x1C0008B64 (ExFreeToNPagedLookasideList.c)
 *     __security_check_cookie @ 0x1C00328F0 (__security_check_cookie.c)
 *     WPP_SF_ @ 0x1C0044994 (WPP_SF_.c)
 *     McTemplateK0pq_EtwWriteTransfer @ 0x1C0044D60 (McTemplateK0pq_EtwWriteTransfer.c)
 *     LfsSetDurableLsn @ 0x1C00FF4AC (LfsSetDurableLsn.c)
 */

void NtfsDiskFlushContextWorkItemProcessing()
{
  KIRQL v0; // al
  _QWORD *v1; // rbx
  _QWORD *v2; // rdx
  PVOID *v3; // rcx
  _OWORD *v4; // rax
  _BYTE *v5; // rcx
  __int64 v6; // rcx
  __int64 v7; // rdi
  __int64 v8; // rdx
  __int64 v9; // rcx
  __int64 v10; // rcx
  _BYTE v11[24]; // [rsp+30h] [rbp-28h] BYREF

  memset(v11, 0, sizeof(v11));
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x400000) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 3), 17LL, &WPP_a3fafed67ec33cb92fed8d6f47ecab8f_Traceguids);
  }
  while ( 1 )
  {
    v0 = KeAcquireSpinLockRaiseToDpc(&SpinLock);
    v1 = Entry;
    if ( Entry == &Entry )
    {
      v1 = 0LL;
      byte_1C00964C0 = 0;
    }
    else
    {
      v2 = *(_QWORD **)Entry;
      if ( *(PVOID *)(*(_QWORD *)Entry + 8LL) != Entry || (v3 = (PVOID *)*((_QWORD *)Entry + 1), *v3 != Entry) )
        __fastfail(3u);
      *v3 = v2;
      v2[1] = v3;
    }
    KeReleaseSpinLock(&SpinLock, v0);
    if ( !v1 )
      break;
    v4 = (_OWORD *)v1[5];
    if ( v4 )
    {
      v5 = &v11[8];
      *(_OWORD *)&v11[8] = *v4;
    }
    else
    {
      v5 = 0LL;
    }
    *(_QWORD *)v11 = v5;
    v7 = IoSetActivityIdThread();
    if ( (Microsoft_Windows_NtfsEnableBits & 0x40000) != 0 )
      McTemplateK0pq_EtwWriteTransfer(v6, &WORKITEM_START, *(_QWORD *)v11, v1, 5);
    v8 = v1[2];
    if ( v8 )
    {
      if ( (*(_DWORD *)(v8 + 4) & 1) != 0 )
      {
        v9 = *(_QWORD *)(v8 + 232);
        if ( v9 )
        {
          LfsSetDurableLsn(v9, v1[3]);
          v8 = v1[2];
        }
      }
      _InterlockedDecrement((volatile signed __int32 *)(v8 + 280));
    }
    ExFreeToNPagedLookasideList(&NtfsDiskFlushContextLookasideList, v1);
    if ( (Microsoft_Windows_NtfsEnableBits & 0x40000) != 0 )
      McTemplateK0pq_EtwWriteTransfer(v10, &WORKITEM_COMPLETE, *(_QWORD *)v11, v1, 5);
    IoClearActivityIdThread(v7);
  }
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x400000) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 3), 18LL, &WPP_a3fafed67ec33cb92fed8d6f47ecab8f_Traceguids);
  }
}
