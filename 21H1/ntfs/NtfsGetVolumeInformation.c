/*
 * XREFs of NtfsGetVolumeInformation @ 0x1C01A1AF8
 * Callers:
 *     NtfsMountVolume @ 0x1C0194190 (NtfsMountVolume.c)
 *     NtfsQueryPersistentVolumeState @ 0x1C021F198 (NtfsQueryPersistentVolumeState.c)
 *     NtfsUpdateShortNameCreationVolumeSetting @ 0x1C0235870 (NtfsUpdateShortNameCreationVolumeSetting.c)
 * Callees:
 *     memmove @ 0x1C0033DC0 (memmove.c)
 *     memset @ 0x1C0034080 (memset.c)
 *     NtfsLookupInFileRecord @ 0x1C00DD590 (NtfsLookupInFileRecord.c)
 *     NtfsCleanupAttributeContext @ 0x1C01096BC (NtfsCleanupAttributeContext.c)
 */

void __fastcall NtfsGetVolumeInformation(__int64 a1, __int64 a2, __int64 a3, _WORD *a4)
{
  char v8; // di
  __int64 v9; // rcx
  __int64 v10; // r9
  unsigned __int16 v11; // cx
  unsigned __int16 v12; // ax
  __int64 v13; // rcx
  _QWORD v14[12]; // [rsp+60h] [rbp-78h] BYREF

  memset(v14, 0, 0x58uLL);
  v8 = 0;
  *a4 = 0;
  if ( a3 )
  {
    if ( NtfsLookupInFileRecord(
           a1,
           *(_QWORD *)(*(_QWORD *)(a2 + 192) + 168LL),
           (_DWORD *)(*(_QWORD *)(*(_QWORD *)(a2 + 192) + 168LL) + 8LL),
           0x60u,
           0LL,
           0LL,
           0,
           0LL,
           0,
           (__int64)v14) )
    {
      v10 = v14[0];
      v11 = *(_WORD *)(v14[0] + 16LL);
      *(_WORD *)(a3 + 6) = v11;
      v12 = 64;
      if ( v11 > 0x40u )
        *(_WORD *)(a3 + 6) = 64;
      else
        v12 = v11;
      memmove((void *)(a3 + 32), (const void *)(v10 + *(unsigned __int16 *)(v10 + 20)), v12);
    }
    else
    {
      *(_WORD *)(a3 + 6) = 0;
    }
    NtfsCleanupAttributeContext(v9, v14);
  }
  if ( !ExIsResourceAcquiredSharedLite((PERESOURCE)(a2 + 6848)) )
  {
    v8 = 1;
    ExAcquireResourceSharedLite((PERESOURCE)(a2 + 6848), 1u);
  }
  memset(v14, 0, 0x58uLL);
  if ( NtfsLookupInFileRecord(
         a1,
         *(_QWORD *)(*(_QWORD *)(a2 + 192) + 168LL),
         (_DWORD *)(*(_QWORD *)(*(_QWORD *)(a2 + 192) + 168LL) + 8LL),
         0x70u,
         0LL,
         0LL,
         0,
         0LL,
         0,
         (__int64)v14) )
  {
    v13 = *(unsigned __int16 *)(v14[0] + 20LL);
    *a4 = *(_WORD *)(v13 + v14[0] + 10);
  }
  NtfsCleanupAttributeContext(v13, v14);
  if ( v8 )
    ExReleaseResourceLite((PERESOURCE)(a2 + 6848));
}
