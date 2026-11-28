/*
 * XREFs of NtfsResolveVolumeAndLogEventSpecial @ 0x1C02568D0
 * Callers:
 *     <none>
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002F320 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsFillVcbVolumeName @ 0x1C0160698 (NtfsFillVcbVolumeName.c)
 *     NtfsLogEventInternal @ 0x1C0255E78 (NtfsLogEventInternal.c)
 */

void __fastcall NtfsResolveVolumeAndLogEventSpecial(__int64 a1, __int64 a2)
{
  __int64 v3; // rdi
  __int128 v4; // xmm0
  __int64 v5; // rdx
  unsigned __int16 v6; // ax
  int v7; // ecx
  void *v8; // rcx
  int v9[4]; // [rsp+50h] [rbp-18h] BYREF

  memset(v9, 0, sizeof(v9));
  v3 = *(_QWORD *)(a1 + 96);
  NtfsFillVcbVolumeName(a1, v3, 0);
  if ( *(_WORD *)(v3 + 7792) )
  {
    v4 = *(_OWORD *)(v3 + 7792);
  }
  else
  {
    v5 = *(_QWORD *)(v3 + 248);
    v6 = *(_WORD *)(v5 + 6);
    if ( v6 > 0x40u || (v7 = v6, (v6 & 1) != 0) )
      v7 = 0;
    if ( v7 )
    {
      HIWORD(v9[0]) = *(_WORD *)(v5 + 6);
      LOWORD(v9[0]) = v6;
      *(_QWORD *)&v9[2] = v5 + 32;
      goto LABEL_10;
    }
    v4 = *(_OWORD *)(v3 + 7776);
  }
  *(_OWORD *)v9 = v4;
LABEL_10:
  NtfsLogEventInternal(
    v3,
    *(_BYTE *)a2,
    *(_DWORD *)(a2 + 4),
    (unsigned __int16 *)v9,
    *(_QWORD **)(a2 + 8),
    *(_DWORD *)(a2 + 16),
    *(_DWORD *)(a2 + 20),
    *(_DWORD *)(a2 + 24),
    *(_DWORD *)(a2 + 28));
  v8 = *(void **)(a2 + 8);
  if ( v8 )
    ExFreePoolWithTag(v8, 0);
  ExFreePoolWithTag((PVOID)a2, 0);
}
