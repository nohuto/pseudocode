/*
 * XREFs of NtfsFreeAttributeEntry @ 0x1C0024380
 * Callers:
 *     NtfsFlushLsnStreamsReal @ 0x1C002925C (NtfsFlushLsnStreamsReal.c)
 *     NtfsCheckpointVolume @ 0x1C00C5C8C (NtfsCheckpointVolume.c)
 *     NtfsWriteLog @ 0x1C00EA410 (NtfsWriteLog.c)
 *     AnalysisPass @ 0x1C0215814 (AnalysisPass.c)
 * Callees:
 *     NtfsFreeScbAttributeName @ 0x1C0014A00 (NtfsFreeScbAttributeName.c)
 *     NtfsFreeRestartTableIndex @ 0x1C0024474 (NtfsFreeRestartTableIndex.c)
 */

__int64 __fastcall NtfsFreeAttributeEntry(__int64 a1, __int64 a2)
{
  PVOID *v2; // rdi
  int v3; // esi
  wchar_t **v4; // rdx
  wchar_t *v6; // rdx
  unsigned __int16 *v7; // rcx
  unsigned int v8; // esi
  _QWORD *v9; // rax
  PVOID *v10; // rcx
  PVOID *v11; // rdx

  v2 = (PVOID *)(a2 + 32);
  v3 = a2;
  v4 = *(wchar_t ***)(a2 + 32);
  if ( *((_BYTE *)v4 + 20) )
  {
    NtfsFreeScbAttributeName(v4[5]);
    v4 = (wchar_t **)*v2;
  }
  v6 = v4[3];
  if ( v6 )
  {
    *(_DWORD *)(*((_QWORD *)v6 + 34) + 8LL) = 0;
    *(_DWORD *)(*((_QWORD *)v6 + 34) + 4LL) = 0;
    if ( (*((_DWORD *)v6 + 46) & 0x800) != 0 )
      _InterlockedAnd((volatile signed __int32 *)v6 + 46, 0xFFFFF7FF);
    if ( (*((_DWORD *)v6 + 46) & 0x1000) != 0 )
      _InterlockedAnd((volatile signed __int32 *)v6 + 46, 0xFFFFEFFF);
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
