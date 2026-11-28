/*
 * XREFs of PageUpdateAnalysis @ 0x1C0209C10
 * Callers:
 *     AnalysisPass @ 0x1C02043A8 (AnalysisPass.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C0001A74 (NtfsRaiseStatusInternal.c)
 *     NtfsAllocateRestartTableIndex @ 0x1C000ECF0 (NtfsAllocateRestartTableIndex.c)
 *     __security_check_cookie @ 0x1C0030B50 (__security_check_cookie.c)
 *     EvaluateCurrentState @ 0x1C0030C08 (EvaluateCurrentState.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0031010 (NtfsStatusTraceAndDebugInternal.c)
 *     memset @ 0x1C0031DC0 (memset.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C004BB30 (NtfsAttachRepairInfoPriv.c)
 *     NtfsGetNextRestartTable @ 0x1C00DB4D0 (NtfsGetNextRestartTable.c)
 *     NtfsInitializeRestartTable @ 0x1C00E9A3C (NtfsInitializeRestartTable.c)
 *     NtfsGetFirstRestartTable @ 0x1C0126B5C (NtfsGetFirstRestartTable.c)
 *     NtfsFreeRestartTable @ 0x1C0127ED8 (NtfsFreeRestartTable.c)
 *     NtfsAttachCorruptionSimple @ 0x1C01C24F0 (NtfsAttachCorruptionSimple.c)
 *     FindDirtyPage @ 0x1C0208240 (FindDirtyPage.c)
 */

char __fastcall PageUpdateAnalysis(__int64 a1, _DWORD *a2, __int64 a3, struct _ERESOURCE *a4, __int64 a5)
{
  _LIST_ENTRY *Flink; // rax
  unsigned int v10; // esi
  _DWORD *i; // r14
  unsigned int RestartTableIndex; // eax
  __int64 v13; // rdx
  __int64 j; // r8
  __int64 v15; // rax
  unsigned int v16; // eax
  _LIST_ENTRY *v17; // r8
  __int64 v18; // rdx
  unsigned int v19; // r8d
  unsigned int v20; // ecx
  __int64 v22; // [rsp+40h] [rbp-148h]
  _BYTE Resource[224]; // [rsp+60h] [rbp-128h] BYREF

  memset(Resource, 0, sizeof(Resource));
  Flink = a4[2].SystemResourcesList.Flink;
  if ( Flink )
  {
    v10 = (((unsigned __int64)LOWORD(Flink->Flink) - 40) >> 3) + 1;
  }
  else
  {
    v10 = a2[99];
    NtfsInitializeRestartTable(8 * v10 + 32, 0x20u, a2[1203] >= 2u, 0, a4);
  }
  if ( *(unsigned __int16 *)(a5 + 14) > v10 )
  {
    v10 = *(unsigned __int16 *)(a5 + 14);
    if ( WORD1(a4[2].SystemResourcesList.Flink->Flink) < 0x20u )
    {
      *(_DWORD *)(a1 + 416) = 70;
      NtfsAttachCorruptionSimple(a1, 1u, 0x802u, 1972341, 0);
      NtfsAttachRepairInfoPriv(a1, 0, 0LL, (_LIST_ENTRY *)0x146001E1875LL);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221225522LL, 1972341LL);
      NtfsRaiseStatusInternal(a1, -1073741774, 0, 0, 1972341LL);
    }
    if ( EvaluateCurrentState((_DWORD **)&g_Feature_373260602_62706139_FeatureDescriptorDetails)
      && 8 * (unsigned __int64)(v10 - 1) + 40 > 0xFFFF )
    {
      *(_DWORD *)(a1 + 416) = 70;
      NtfsAttachCorruptionSimple(a1, 1u, 0x802u, 1972359, 0);
      NtfsAttachRepairInfoPriv(a1, 0, 0LL, (_LIST_ENTRY *)0x28F001E1887LL);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221225522LL, 1972359LL);
      NtfsRaiseStatusInternal(a1, -1073741774, 0, 0, 1972359LL);
    }
    NtfsInitializeRestartTable(
      8 * v10 + 32,
      WORD1(a4[2].SystemResourcesList.Flink->Flink),
      a2[1203] >= 2u,
      0,
      (PERESOURCE)Resource);
    ExAcquireResourceExclusiveLite((PERESOURCE)Resource, 1u);
    for ( i = NtfsGetFirstRestartTable((__int64)a4); i; i = NtfsGetNextRestartTable((__int64)a4, (__int64)i) )
    {
      RestartTableIndex = NtfsAllocateRestartTableIndex((__int64)Resource);
      if ( (*(_BYTE *)(*(_QWORD *)&Resource[208] + 6LL) & 1) != 0 )
        v13 = (RestartTableIndex - 1) * (unsigned __int16)**(_WORD **)&Resource[208] + *(_QWORD *)&Resource[208] + 24LL;
      else
        v13 = *(_QWORD *)&Resource[208] + RestartTableIndex;
      v22 = v13;
      *(_DWORD *)(v13 + 4) = i[1];
      *(_DWORD *)(v13 + 8) = v10 << a2[120];
      *(_DWORD *)(v13 + 12) = v10;
      *(_QWORD *)(v13 + 16) = -v10 & *((_QWORD *)i + 2);
      *(_QWORD *)(v13 + 24) = *((_QWORD *)i + 3);
      for ( j = 0LL; (unsigned int)j < i[3]; j = (unsigned int)(j + 1) )
        *(_QWORD *)(v13 + 8 * j + 32) = *(_QWORD *)&i[2 * j + 8];
    }
    ExReleaseResourceLite((PERESOURCE)Resource);
    ExFreePoolWithTag(a4[2].SystemResourcesList.Flink, 0);
    a4[2].SystemResourcesList.Flink = *(_LIST_ENTRY **)&Resource[208];
    *(_QWORD *)&Resource[208] = 0LL;
    NtfsFreeRestartTable((PERESOURCE)Resource);
  }
  LOBYTE(v15) = FindDirtyPage((__int64)a4, *(unsigned __int16 *)(a5 + 12), *(_QWORD *)(a5 + 24));
  if ( !(_BYTE)v15 )
  {
    v16 = NtfsAllocateRestartTableIndex((__int64)a4);
    v17 = a4[2].SystemResourcesList.Flink;
    if ( (BYTE6(v17->Flink) & 1) != 0 )
      v18 = (__int64)&v17[1].Blink + (v16 - 1) * LOWORD(v17->Flink);
    else
      v18 = (__int64)v17 + v16;
    v22 = v18;
    *(_DWORD *)(v18 + 4) = *(unsigned __int16 *)(a5 + 12);
    *(_DWORD *)(v18 + 8) = v10 << a2[120];
    *(_DWORD *)(v18 + 12) = v10;
    v15 = *(_QWORD *)(a5 + 24) & -v10;
    *(_QWORD *)(v18 + 16) = v15;
    *(_QWORD *)(v18 + 24) = a3;
  }
  v19 = 0;
  if ( *(_WORD *)(a5 + 14) )
  {
    do
    {
      v20 = v19 + *(_DWORD *)(a5 + 24) - *(_DWORD *)(v22 + 16);
      if ( v20 >= *(_DWORD *)(v22 + 12) )
      {
        *(_DWORD *)(a1 + 416) = 70;
        NtfsAttachCorruptionSimple(a1, 1u, 0x802u, 1972468, 0);
        NtfsAttachRepairInfoPriv(a1, 0, 0LL, (_LIST_ENTRY *)0x116001E18F4LL);
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 3221225522LL, 1972468LL);
        NtfsRaiseStatusInternal(a1, -1073741774, 0, 0, 1972468LL);
      }
      *(_QWORD *)(v22 + 8LL * v20 + 32) = *(_QWORD *)(a5 + 8LL * v19++ + 32);
      LODWORD(v15) = *(unsigned __int16 *)(a5 + 14);
    }
    while ( v19 < (unsigned int)v15 );
  }
  return v15;
}
