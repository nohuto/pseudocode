/*
 * XREFs of NtfsPrepareToWaitForDeallocatedClustersToDrain @ 0x1C00CEE68
 * Callers:
 *     NtfsDefragFileInternal @ 0x1C00CD064 (NtfsDefragFileInternal.c)
 *     NtfsEncryptDecryptOnline @ 0x1C0208878 (NtfsEncryptDecryptOnline.c)
 * Callees:
 *     NtfsAcquireResourceExclusive @ 0x1C000A1E8 (NtfsAcquireResourceExclusive.c)
 *     NtfsIsAnyFrozenDeallocatedClusters @ 0x1C0028EA0 (NtfsIsAnyFrozenDeallocatedClusters.c)
 *     WPP_SF_qq @ 0x1C0042C78 (WPP_SF_qq.c)
 *     WPP_SF_q @ 0x1C0044474 (WPP_SF_q.c)
 */

void __fastcall NtfsPrepareToWaitForDeallocatedClustersToDrain(__int64 a1, __int64 a2)
{
  __int64 v2; // rdi
  __int64 v5; // rcx
  __int64 *v6; // rax
  int v7; // ecx
  _QWORD *v8; // rcx
  __int64 v9; // rdx
  _QWORD *i; // rax
  _QWORD *v11; // rax
  __int64 v12; // rcx
  struct _ERESOURCE *v13; // rcx
  __int64 v14; // rcx
  struct _ERESOURCE *v15; // rcx
  __int64 v16; // rdx

  v2 = *(_QWORD *)(a1 + 96);
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x100000) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
    && (*(_DWORD *)(a1 + 12) & 0x100000) == 0 )
  {
    WPP_SF_q(*((_QWORD *)WPP_GLOBAL_Control + 3), 0x2Bu, (__int64)&WPP_c5d674bb12783ef6b20910ec6cbe59ea_Traceguids, v2);
  }
  *(_OWORD *)a2 = 0LL;
  *(_OWORD *)(a2 + 16) = 0LL;
  *(_OWORD *)(a2 + 32) = 0LL;
  *(_QWORD *)(a2 + 48) = 0LL;
  KeInitializeEvent((PRKEVENT)(a2 + 24), NotificationEvent, 0);
  NtfsAcquireResourceExclusive(v5, *(_QWORD *)(v2 + 72), 1u);
  if ( !NtfsIsAnyFrozenDeallocatedClusters(v2) )
  {
    v14 = *(_QWORD *)(v2 + 72);
    if ( *(_WORD *)v14 == 1794 )
      v15 = (struct _ERESOURCE *)(*(_QWORD *)(v14 + 104) + 64LL);
    else
      v15 = *(struct _ERESOURCE **)(v14 + 8);
    ExReleaseResourceLite(v15);
LABEL_16:
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x100000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
      && (*(_DWORD *)(a1 + 12) & 0x100000) == 0 )
    {
      WPP_SF_q(
        *((_QWORD *)WPP_GLOBAL_Control + 3),
        0x2Du,
        (__int64)&WPP_c5d674bb12783ef6b20910ec6cbe59ea_Traceguids,
        v2);
    }
    return;
  }
  v6 = *(__int64 **)(v2 + 1608);
  while ( 1 )
  {
    v7 = *((_DWORD *)v6 + 14);
    if ( (v7 & 1) != 0 )
      break;
    v6 = (__int64 *)*v6;
    if ( v6 == (__int64 *)(v2 + 1608) )
      goto LABEL_7;
  }
  *((_DWORD *)v6 + 14) = v7 | 4;
  *(_QWORD *)(a2 + 48) = v6;
LABEL_7:
  v8 = (_QWORD *)(v2 + 1592);
  v9 = MEMORY[0xFFFFF78000000320] + NtfsMaxWaitTimeForDeallocatedClustersInTrim;
  *(_QWORD *)(a2 + 16) = MEMORY[0xFFFFF78000000320] + NtfsMaxWaitTimeForDeallocatedClustersInTrim;
  for ( i = *(_QWORD **)(v2 + 1600); ; i = (_QWORD *)i[1] )
  {
    if ( i == v8 )
      goto LABEL_9;
    if ( i[2] <= v9 )
      break;
  }
  v16 = *i;
  if ( *(_QWORD **)(*i + 8LL) != i )
    goto LABEL_31;
  *(_QWORD *)a2 = v16;
  *(_QWORD *)(a2 + 8) = i;
  *(_QWORD *)(v16 + 8) = a2;
  *i = a2;
LABEL_9:
  if ( !*(_QWORD *)a2 )
  {
    v11 = *(_QWORD **)(v2 + 1600);
    if ( (_QWORD *)*v11 == v8 )
    {
      *(_QWORD *)a2 = v8;
      *(_QWORD *)(a2 + 8) = v11;
      *v11 = a2;
      *(_QWORD *)(v2 + 1600) = a2;
      goto LABEL_12;
    }
LABEL_31:
    __fastfail(3u);
  }
LABEL_12:
  v12 = *(_QWORD *)(v2 + 72);
  *(_BYTE *)(v2 + 1545) = 1;
  if ( *(_WORD *)v12 == 1794 )
    v13 = (struct _ERESOURCE *)(*(_QWORD *)(v12 + 104) + 64LL);
  else
    v13 = *(struct _ERESOURCE **)(v12 + 8);
  ExReleaseResourceLite(v13);
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control )
  {
    if ( (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x100000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
      && (*(_DWORD *)(a1 + 12) & 0x100000) == 0 )
    {
      WPP_SF_qq(
        *((_QWORD *)WPP_GLOBAL_Control + 3),
        0x2Cu,
        (__int64)&WPP_c5d674bb12783ef6b20910ec6cbe59ea_Traceguids,
        v2,
        *(_QWORD *)(a2 + 48));
    }
    goto LABEL_16;
  }
}
