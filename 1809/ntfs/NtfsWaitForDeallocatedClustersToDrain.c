/*
 * XREFs of NtfsWaitForDeallocatedClustersToDrain @ 0x1C01CC410
 * Callers:
 *     NtfsPreRequestProcessingExtend @ 0x1C000A280 (NtfsPreRequestProcessingExtend.c)
 *     NtfsChangeVolumeSize @ 0x1C01DA870 (NtfsChangeVolumeSize.c)
 * Callees:
 *     NtfsIsAnyFrozenDeallocatedClusters @ 0x1C0019188 (NtfsIsAnyFrozenDeallocatedClusters.c)
 *     NtfsAcquireResourceExclusive @ 0x1C00191B0 (NtfsAcquireResourceExclusive.c)
 *     WPP_SF_q @ 0x1C003FD1C (WPP_SF_q.c)
 *     WPP_SF_qD @ 0x1C003FE2C (WPP_SF_qD.c)
 */

void __fastcall NtfsWaitForDeallocatedClustersToDrain(__int64 a1, unsigned __int8 a2)
{
  PDEVICE_OBJECT v4; // rcx
  char IsAnyFrozenDeallocatedClusters; // al
  void *v6; // rdi
  __int64 v7; // rcx
  struct _ERESOURCE *v8; // rcx
  PDEVICE_OBJECT v9; // rcx
  unsigned __int16 v10; // dx
  __int64 v11; // rcx
  struct _ERESOURCE *v12; // rcx
  __int64 v13; // rcx
  struct _ERESOURCE *v14; // rcx

  v4 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x100000) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u )
  {
    WPP_SF_qD(
      *((_QWORD *)WPP_GLOBAL_Control + 3),
      0x27u,
      (__int64)&WPP_0c56937ac5f336f83727ffb77cc896a0_Traceguids,
      a1,
      a2);
  }
  NtfsAcquireResourceExclusive((__int64)v4, *(_QWORD *)(a1 + 72), 1u);
  IsAnyFrozenDeallocatedClusters = NtfsIsAnyFrozenDeallocatedClusters(a1);
  if ( !a2 )
  {
    if ( IsAnyFrozenDeallocatedClusters )
    {
      v6 = (void *)(a1 + 1824);
      if ( !*(_DWORD *)(a1 + 1500) )
      {
        *(_DWORD *)(a1 + 1500) = *(_DWORD *)(a1 + 1496);
        KeClearEvent((PRKEVENT)(a1 + 1824));
      }
      v13 = *(_QWORD *)(a1 + 72);
      if ( *(_WORD *)v13 == 1794 )
        v14 = (struct _ERESOURCE *)(*(_QWORD *)(v13 + 104) + 64LL);
      else
        v14 = *(struct _ERESOURCE **)(v13 + 8);
      ExReleaseResourceLite(v14);
      v9 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        || (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x100000) == 0
        || *((_BYTE *)WPP_GLOBAL_Control + 41) < 4u )
      {
        goto LABEL_27;
      }
      v10 = 41;
      goto LABEL_26;
    }
LABEL_14:
    v11 = *(_QWORD *)(a1 + 72);
    if ( *(_WORD *)v11 == 1794 )
      v12 = (struct _ERESOURCE *)(*(_QWORD *)(v11 + 104) + 64LL);
    else
      v12 = *(struct _ERESOURCE **)(v11 + 8);
    ExReleaseResourceLite(v12);
    goto LABEL_30;
  }
  if ( !IsAnyFrozenDeallocatedClusters )
    goto LABEL_14;
  v6 = (void *)(a1 + 1800);
  KeClearEvent((PRKEVENT)(a1 + 1800));
  v7 = *(_QWORD *)(a1 + 72);
  if ( *(_WORD *)v7 == 1794 )
    v8 = (struct _ERESOURCE *)(*(_QWORD *)(v7 + 104) + 64LL);
  else
    v8 = *(struct _ERESOURCE **)(v7 + 8);
  ExReleaseResourceLite(v8);
  v9 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    || (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x100000) == 0
    || *((_BYTE *)WPP_GLOBAL_Control + 41) < 4u )
  {
    goto LABEL_27;
  }
  v10 = 40;
LABEL_26:
  WPP_SF_q(*((_QWORD *)v9 + 3), v10, (__int64)&WPP_0c56937ac5f336f83727ffb77cc896a0_Traceguids, a1);
LABEL_27:
  KeWaitForSingleObject(v6, Executive, 0, 0, 0LL);
LABEL_30:
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x100000) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u )
  {
    WPP_SF_q(*((_QWORD *)WPP_GLOBAL_Control + 3), 0x2Au, (__int64)&WPP_0c56937ac5f336f83727ffb77cc896a0_Traceguids, a1);
  }
}
