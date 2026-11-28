/*
 * XREFs of PageUpdateAnalysis @ 0x1C0216868
 * Callers:
 *     AnalysisPass @ 0x1C0215814 (AnalysisPass.c)
 * Callees:
 *     NtfsAllocateRestartTableIndex @ 0x1C0013B34 (NtfsAllocateRestartTableIndex.c)
 *     __security_check_cookie @ 0x1C002F640 (__security_check_cookie.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002F740 (NtfsStatusTraceAndDebugInternal.c)
 *     memset @ 0x1C0030000 (memset.c)
 *     NtfsGetNextRestartTable @ 0x1C00C8020 (NtfsGetNextRestartTable.c)
 *     NtfsGetFirstRestartTable @ 0x1C00C8158 (NtfsGetFirstRestartTable.c)
 *     NtfsInitializeRestartTable @ 0x1C00C9224 (NtfsInitializeRestartTable.c)
 *     NtfsFreeRestartTable @ 0x1C00C92C0 (NtfsFreeRestartTable.c)
 *     FindDirtyPage @ 0x1C0216104 (FindDirtyPage.c)
 */

__int64 __fastcall PageUpdateAnalysis(__int64 a1, _DWORD *a2, __int64 a3, struct _ERESOURCE *a4, __int64 a5)
{
  _LIST_ENTRY *Flink; // rax
  unsigned int v9; // esi
  unsigned int v10; // edi
  unsigned int v11; // eax
  _DWORD *i; // r14
  unsigned int RestartTableIndex; // eax
  __int64 v14; // rdx
  unsigned int j; // r8d
  unsigned int v16; // eax
  _LIST_ENTRY *v17; // rdx
  __int64 v18; // r8
  __int64 result; // rax
  __int64 v20; // [rsp+38h] [rbp-130h]
  _BYTE Resource[224]; // [rsp+40h] [rbp-128h] BYREF

  memset(Resource, 0, sizeof(Resource));
  Flink = a4[2].SystemResourcesList.Flink;
  v9 = 0;
  if ( Flink )
  {
    v10 = (((unsigned __int64)LOWORD(Flink->Flink) - 40) >> 3) + 1;
  }
  else
  {
    v10 = a2[101];
    NtfsInitializeRestartTable(8 * v10 + 32, 0x20u, a2[1207] >= 2u, 0, a4);
  }
  v11 = *(unsigned __int16 *)(a5 + 14);
  if ( v11 > v10 )
  {
    v10 = *(unsigned __int16 *)(a5 + 14);
    NtfsInitializeRestartTable(
      8 * v11 + 32,
      WORD1(a4[2].SystemResourcesList.Flink->Flink),
      a2[1207] >= 2u,
      0,
      (PERESOURCE)Resource);
    ExAcquireResourceExclusiveLite((PERESOURCE)Resource, 1u);
    for ( i = NtfsGetFirstRestartTable((__int64)a4); i; i = NtfsGetNextRestartTable((__int64)a4, (__int64)i) )
    {
      RestartTableIndex = NtfsAllocateRestartTableIndex((__int64)Resource);
      if ( (*(_BYTE *)(*(_QWORD *)&Resource[208] + 6LL) & 1) != 0 )
        v14 = (RestartTableIndex - 1) * (unsigned __int16)**(_WORD **)&Resource[208] + *(_QWORD *)&Resource[208] + 24LL;
      else
        v14 = *(_QWORD *)&Resource[208] + RestartTableIndex;
      v20 = v14;
      *(_DWORD *)(v14 + 4) = i[1];
      *(_DWORD *)(v14 + 8) = v10 << a2[122];
      *(_DWORD *)(v14 + 12) = v10;
      *(_QWORD *)(v14 + 16) = -v10 & *((_QWORD *)i + 2);
      *(_QWORD *)(v14 + 24) = *((_QWORD *)i + 3);
      for ( j = 0; j < i[3]; ++j )
        *(_QWORD *)(v14 + 8LL * j + 32) = *(_QWORD *)&i[2 * j + 8];
    }
    ExReleaseResourceLite((PERESOURCE)Resource);
    ExFreePoolWithTag(a4[2].SystemResourcesList.Flink, 0);
    a4[2].SystemResourcesList.Flink = *(_LIST_ENTRY **)&Resource[208];
    *(_QWORD *)&Resource[208] = 0LL;
    NtfsFreeRestartTable((PERESOURCE)Resource);
  }
  if ( FindDirtyPage((__int64)a4, *(unsigned __int16 *)(a5 + 12), *(_QWORD *)(a5 + 24)) )
  {
    v18 = v20;
  }
  else
  {
    v16 = NtfsAllocateRestartTableIndex((__int64)a4);
    v17 = a4[2].SystemResourcesList.Flink;
    if ( (BYTE6(v17->Flink) & 1) != 0 )
      v18 = (__int64)&v17[1].Blink + (v16 - 1) * LOWORD(v17->Flink);
    else
      v18 = (__int64)v17 + v16;
    *(_DWORD *)(v18 + 4) = *(unsigned __int16 *)(a5 + 12);
    *(_DWORD *)(v18 + 8) = v10 << a2[122];
    *(_DWORD *)(v18 + 12) = v10;
    *(_QWORD *)(v18 + 16) = *(_QWORD *)(a5 + 24) & -v10;
    *(_QWORD *)(v18 + 24) = a3;
  }
  while ( 1 )
  {
    result = *(unsigned __int16 *)(a5 + 14);
    if ( v9 >= (unsigned int)result )
      break;
    *(_QWORD *)(v18 + 8LL * (*(_DWORD *)(a5 + 24) + v9 - *(_DWORD *)(v18 + 16)) + 32) = *(_QWORD *)(a5 + 8LL * v9 + 32);
    ++v9;
  }
  return result;
}
