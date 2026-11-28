/*
 * XREFs of NtfsUpdateShortNameCreationVolumeSetting @ 0x1C01D99C0
 * Callers:
 *     <none>
 * Callees:
 *     NtfsPurgeFileRecordCache @ 0x1C000B968 (NtfsPurgeFileRecordCache.c)
 *     NtfsGetVolumeInformation @ 0x1C015C0A4 (NtfsGetVolumeInformation.c)
 *     NtfsSetVcbShortNameCreationFlag @ 0x1C015D168 (NtfsSetVcbShortNameCreationFlag.c)
 */

__int64 __fastcall NtfsUpdateShortNameCreationVolumeSetting(__int64 a1, __int64 a2)
{
  int v2; // eax
  __int64 v5; // rcx
  __int16 v6; // r9
  __int16 v8; // [rsp+38h] [rbp+10h] BYREF

  v2 = *(_DWORD *)(a2 + 4) & 0x8000821;
  v8 = 0;
  if ( v2 == 1 )
  {
    NtfsGetVolumeInformation(a1, (struct _ERESOURCE *)a2, 0LL, &v8);
    NtfsSetVcbShortNameCreationFlag(v5, a2, (v8 & 0x80) != 0);
    if ( v6 )
      FsRtlDeleteTunnelCache((TUNNEL *)(a2 + 4640));
  }
  return NtfsPurgeFileRecordCache(a1);
}
