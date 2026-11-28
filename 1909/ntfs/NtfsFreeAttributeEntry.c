/*
 * XREFs of NtfsFreeAttributeEntry @ 0x1C0001FF4
 * Callers:
 *     NtfsFlushLsnStreamsReal @ 0x1C0028DCC (NtfsFlushLsnStreamsReal.c)
 *     NtfsCheckpointVolume @ 0x1C00BA9B0 (NtfsCheckpointVolume.c)
 *     NtfsWriteLog @ 0x1C00C5140 (NtfsWriteLog.c)
 *     AnalysisPass @ 0x1C02150A4 (AnalysisPass.c)
 * Callees:
 *     NtfsFreeRestartTableIndex @ 0x1C00020E8 (NtfsFreeRestartTableIndex.c)
 *     NtfsFreeScbAttributeName @ 0x1C000C870 (NtfsFreeScbAttributeName.c)
 */

__int64 __fastcall NtfsFreeAttributeEntry(__int64 a1, __int64 a2)
{
  PVOID *v2; // rdi
  int v3; // esi
  _QWORD *v4; // rdx
  __int64 v6; // rdx
  unsigned __int16 *v7; // rcx
  unsigned int v8; // esi
  _QWORD *v9; // rax
  PVOID *v10; // rcx
  PVOID *v11; // rdx

  v2 = (PVOID *)(a2 + 32);
  v3 = a2;
  v4 = *(_QWORD **)(a2 + 32);
  if ( *((_BYTE *)v4 + 20) )
  {
    NtfsFreeScbAttributeName(v4[5]);
    v4 = *v2;
  }
  v6 = v4[3];
  if ( v6 )
  {
    *(_DWORD *)(*(_QWORD *)(v6 + 272) + 8LL) = 0;
    *(_DWORD *)(*(_QWORD *)(v6 + 272) + 4LL) = 0;
    if ( (*(_DWORD *)(v6 + 184) & 0x800) != 0 )
      _InterlockedAnd((volatile signed __int32 *)(v6 + 184), 0xFFFFF7FF);
    if ( (*(_DWORD *)(v6 + 184) & 0x1000) != 0 )
      _InterlockedAnd((volatile signed __int32 *)(v6 + 184), 0xFFFFEFFF);
  }
  v7 = *(unsigned __int16 **)(a1 + 1032);
  v8 = v3 - (_DWORD)v7;
  if ( (v7[3] & 1) != 0 )
    v8 = (v8 - 24) / *v7 + 1;
  if ( !*(_DWORD *)(a1 + 4828) )
  {
    ExAcquireResourceExclusiveLite(*(PERESOURCE *)(a1 + 4856), 1u);
    NtfsFreeRestartTableIndex(*(_QWORD *)(a1 + 4856), *((unsigned int *)*v2 + 4));
    ExReleaseResourceLite(*(PERESOURCE *)(a1 + 4856));
  }
  v9 = *v2;
  v10 = *(PVOID **)*v2;
  if ( v10[1] != *v2 || (v11 = (PVOID *)v9[1], *v11 != v9) )
    __fastfail(3u);
  *v11 = v10;
  v10[1] = v11;
  ExFreePoolWithTag(*v2, 0);
  *v2 = 0LL;
  return NtfsFreeRestartTableIndex(a1 + 824, v8);
}
