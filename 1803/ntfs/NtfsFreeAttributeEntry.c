/*
 * XREFs of NtfsFreeAttributeEntry @ 0x1C001EC90
 * Callers:
 *     NtfsFlushLsnStreamsReal @ 0x1C0025944 (NtfsFlushLsnStreamsReal.c)
 *     NtfsWriteLog @ 0x1C00C2CB0 (NtfsWriteLog.c)
 *     NtfsCheckpointVolume @ 0x1C00C7130 (NtfsCheckpointVolume.c)
 *     AnalysisPass @ 0x1C01E0D78 (AnalysisPass.c)
 * Callees:
 *     NtfsFreeScbAttributeName @ 0x1C0019538 (NtfsFreeScbAttributeName.c)
 *     NtfsFreeRestartTableIndex @ 0x1C001ED74 (NtfsFreeRestartTableIndex.c)
 */

__int64 __fastcall NtfsFreeAttributeEntry(__int64 a1, __int64 a2)
{
  PVOID *v2; // rdi
  int v3; // ebx
  wchar_t **v4; // rdx
  wchar_t *v6; // rdx
  unsigned __int16 *v7; // rcx
  unsigned int v8; // ebx
  _QWORD *v9; // rax
  PVOID *v10; // rcx
  PVOID *v11; // rdx
  int v13; // eax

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
    v13 = *((_DWORD *)v6 + 46);
    if ( (v13 & 0x800) != 0 )
    {
      _InterlockedAnd((volatile signed __int32 *)v6 + 46, 0xFFFFF7FF);
      v13 = *((_DWORD *)v6 + 46);
    }
    if ( (v13 & 0x1000) != 0 )
      _InterlockedAnd((volatile signed __int32 *)v6 + 46, 0xFFFFEFFF);
  }
  v7 = *(unsigned __int16 **)(a1 + 1024);
  v8 = v3 - (_DWORD)v7;
  if ( (v7[3] & 1) != 0 )
    v8 = (v8 - 24) / *v7 + 1;
  if ( !*(_DWORD *)(a1 + 4812) )
  {
    ExAcquireResourceExclusiveLite(*(PERESOURCE *)(a1 + 4840), 1u);
    NtfsFreeRestartTableIndex(*(_QWORD *)(a1 + 4840), *((unsigned int *)*v2 + 4));
    ExReleaseResourceLite(*(PERESOURCE *)(a1 + 4840));
  }
  v9 = *v2;
  v10 = *(PVOID **)*v2;
  if ( v10[1] != *v2 || (v11 = (PVOID *)v9[1], *v11 != v9) )
    __fastfail(3u);
  *v11 = v10;
  v10[1] = v11;
  ExFreePoolWithTag(*v2, 0);
  *v2 = 0LL;
  return NtfsFreeRestartTableIndex(a1 + 816, v8);
}
