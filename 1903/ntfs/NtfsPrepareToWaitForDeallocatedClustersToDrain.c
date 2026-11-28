/*
 * XREFs of NtfsPrepareToWaitForDeallocatedClustersToDrain @ 0x1C01DE3A4
 * Callers:
 *     NtfsDefragFileInternal @ 0x1C01DF958 (NtfsDefragFileInternal.c)
 *     NtfsEncryptDecryptOnline @ 0x1C01E18B4 (NtfsEncryptDecryptOnline.c)
 * Callees:
 *     NtfsIsAnyFrozenDeallocatedClusters @ 0x1C001C400 (NtfsIsAnyFrozenDeallocatedClusters.c)
 *     NtfsAcquireResourceExclusive @ 0x1C0020DE4 (NtfsAcquireResourceExclusive.c)
 *     memset @ 0x1C0030000 (memset.c)
 *     WPP_SF_qq @ 0x1C00405C0 (WPP_SF_qq.c)
 *     WPP_SF_q @ 0x1C0041CF8 (WPP_SF_q.c)
 */

void __fastcall NtfsPrepareToWaitForDeallocatedClustersToDrain(__int64 a1, struct _KEVENT *a2)
{
  __int64 v2; // rdi
  __int64 v5; // rcx
  __int64 *v6; // rax
  int v7; // ecx
  struct _KEVENT **v8; // rcx
  __int64 v9; // rdx
  struct _KEVENT **i; // rax
  struct _KEVENT *v11; // rdx
  _LIST_ENTRY *v12; // rax
  __int64 v13; // rcx
  struct _ERESOURCE *v14; // rcx
  __int64 v15; // rcx
  struct _ERESOURCE *v16; // rcx

  v2 = *(_QWORD *)(a1 + 96);
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x100000) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
    && (*(_DWORD *)(a1 + 12) & 0x100000) == 0 )
  {
    WPP_SF_q(*((_QWORD *)WPP_GLOBAL_Control + 3), 0x2Bu, (__int64)&WPP_192bffb7434436867a13ff71c749ccef_Traceguids, v2);
  }
  memset(a2, 0, 0x38uLL);
  KeInitializeEvent(a2 + 1, NotificationEvent, 0);
  NtfsAcquireResourceExclusive(v5, *(_QWORD *)(v2 + 72), 1u);
  if ( !NtfsIsAnyFrozenDeallocatedClusters(v2) )
  {
    v15 = *(_QWORD *)(v2 + 72);
    if ( *(_WORD *)v15 == 1794 )
      v16 = (struct _ERESOURCE *)(*(_QWORD *)(v15 + 104) + 64LL);
    else
      v16 = *(struct _ERESOURCE **)(v15 + 8);
    ExReleaseResourceLite(v16);
LABEL_35:
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x100000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
      && (*(_DWORD *)(a1 + 12) & 0x100000) == 0 )
    {
      WPP_SF_q(
        *((_QWORD *)WPP_GLOBAL_Control + 3),
        0x2Du,
        (__int64)&WPP_192bffb7434436867a13ff71c749ccef_Traceguids,
        v2);
    }
    return;
  }
  v6 = *(__int64 **)(v2 + 1600);
  while ( 1 )
  {
    v7 = *((_DWORD *)v6 + 14);
    if ( (v7 & 1) != 0 )
      break;
    v6 = (__int64 *)*v6;
    if ( v6 == (__int64 *)(v2 + 1600) )
      goto LABEL_12;
  }
  *((_DWORD *)v6 + 14) = v7 | 4;
  *(_QWORD *)&a2[2].Header.Lock = v6;
LABEL_12:
  v8 = (struct _KEVENT **)(v2 + 1584);
  v9 = MEMORY[0xFFFFF78000000320] + NtfsMaxWaitTimeForDeallocatedClustersInTrim;
  a2->Header.WaitListHead.Blink = (_LIST_ENTRY *)(MEMORY[0xFFFFF78000000320]
                                                + NtfsMaxWaitTimeForDeallocatedClustersInTrim);
  for ( i = *(struct _KEVENT ***)(v2 + 1592); ; i = (struct _KEVENT **)i[1] )
  {
    if ( i == v8 )
      goto LABEL_19;
    if ( (__int64)i[2] <= v9 )
      break;
  }
  v11 = *i;
  if ( (struct _KEVENT **)(*i)->Header.WaitListHead.Flink != i )
LABEL_21:
    __fastfail(3u);
  *(_QWORD *)&a2->Header.Lock = v11;
  a2->Header.WaitListHead.Flink = (_LIST_ENTRY *)i;
  v11->Header.WaitListHead.Flink = (_LIST_ENTRY *)a2;
  *i = a2;
LABEL_19:
  if ( !*(_QWORD *)&a2->Header.Lock )
  {
    v12 = *(_LIST_ENTRY **)(v2 + 1592);
    if ( (struct _KEVENT **)v12->Flink != v8 )
      goto LABEL_21;
    *(_QWORD *)&a2->Header.Lock = v8;
    a2->Header.WaitListHead.Flink = v12;
    v12->Flink = (_LIST_ENTRY *)a2;
    *(_QWORD *)(v2 + 1592) = a2;
  }
  v13 = *(_QWORD *)(v2 + 72);
  *(_BYTE *)(v2 + 1537) = 1;
  if ( *(_WORD *)v13 == 1794 )
    v14 = (struct _ERESOURCE *)(*(_QWORD *)(v13 + 104) + 64LL);
  else
    v14 = *(struct _ERESOURCE **)(v13 + 8);
  ExReleaseResourceLite(v14);
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control )
  {
    if ( (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x100000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
      && (*(_DWORD *)(a1 + 12) & 0x100000) == 0 )
    {
      WPP_SF_qq(
        *((_QWORD *)WPP_GLOBAL_Control + 3),
        0x2Cu,
        (__int64)&WPP_192bffb7434436867a13ff71c749ccef_Traceguids,
        v2,
        *(_QWORD *)&a2[2].Header.Lock);
    }
    goto LABEL_35;
  }
}
