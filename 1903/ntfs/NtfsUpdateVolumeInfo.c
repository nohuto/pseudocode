/*
 * XREFs of NtfsUpdateVolumeInfo @ 0x1C017A850
 * Callers:
 *     NtfsMountVolume @ 0x1C015F4BC (NtfsMountVolume.c)
 * Callees:
 *     __security_check_cookie @ 0x1C002F640 (__security_check_cookie.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002F740 (NtfsStatusTraceAndDebugInternal.c)
 *     memmove @ 0x1C002FCC0 (memmove.c)
 *     memset @ 0x1C0030000 (memset.c)
 *     NtfsChangeAttributeValue_TemporaryCompilerBugWorkaround_ @ 0x1C00EC570 (NtfsChangeAttributeValue_TemporaryCompilerBugWorkaround_.c)
 *     NtfsPinMappedData @ 0x1C00FE290 (NtfsPinMappedData.c)
 *     NtfsCleanupAttributeContext @ 0x1C00FF450 (NtfsCleanupAttributeContext.c)
 *     NtfsLookupInFileRecord @ 0x1C01051F0 (NtfsLookupInFileRecord.c)
 */

char __fastcall NtfsUpdateVolumeInfo(__int64 a1, __int64 a2, unsigned __int8 a3, unsigned __int8 a4)
{
  char v8; // bl
  char v9; // r13
  __int64 v10; // rcx
  __int64 v11; // rbx
  const void *v12; // r12
  __int64 v13; // r9
  __int64 v14; // rdx
  char v15; // cl
  __int64 v16; // r8
  int v17; // eax
  unsigned int v18; // r15d
  unsigned int v19; // eax
  size_t v20; // r8
  __int64 v23[12]; // [rsp+60h] [rbp-B8h] BYREF
  __int64 v24; // [rsp+C0h] [rbp-58h] BYREF
  __int64 v25; // [rsp+C8h] [rbp-50h]
  __int64 v26; // [rsp+D0h] [rbp-48h]

  v8 = 1;
  v9 = 0;
  memset(v23, 0, 0x58uLL);
  v24 = 0LL;
  v25 = 0LL;
  v26 = 0LL;
  if ( !NtfsLookupInFileRecord(
          a1,
          *(_QWORD *)(*(_QWORD *)(a2 + 192) + 168LL),
          (_DWORD *)(*(_QWORD *)(*(_QWORD *)(a2 + 192) + 168LL) + 8LL),
          112,
          0LL,
          0LL,
          0,
          0LL,
          0,
          (__int64)v23) )
    goto LABEL_24;
  v11 = v23[0];
  v12 = (const void *)(v23[0] + *(unsigned __int16 *)(v23[0] + 20));
  v13 = *(_QWORD *)(a2 + 192);
  if ( v23[6] )
  {
    v15 = *(_BYTE *)(*(_QWORD *)(*(_QWORD *)(v13 + 168) + 96LL) + 492LL);
    v16 = *(unsigned int *)(v23[4] + 16);
  }
  else
  {
    v14 = *(_QWORD *)(v13 + 168);
    v15 = *(_BYTE *)(*(_QWORD *)(v14 + 96) + 492LL);
    v16 = *(unsigned int *)(v14 + 8);
  }
  NtfsPinMappedData(
    a1,
    *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v13 + 168) + 96LL) + 48LL),
    (LARGE_INTEGER)(v16 << v15),
    *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(v13 + 168) + 96LL) + 360LL),
    (PVOID *)&v23[2]);
  v17 = *(_DWORD *)(v11 + 16);
  v18 = 24;
  if ( v17 == 12 || v17 == 24 )
  {
    memmove(&v24, v12, *(unsigned int *)(v11 + 16));
  }
  else
  {
    LOWORD(v25) = 259;
    v19 = *(_DWORD *)(v11 + 16);
    v20 = 24LL;
    if ( v19 <= 0x18 )
      v20 = v19;
    memmove(&v24, v12, v20);
    WORD1(v25) |= 0x101u;
    v9 = 1;
  }
  if ( (unsigned __int8)v25 >= a3 )
  {
    if ( BYTE1(v25) >= a4 )
    {
      v8 = 0;
      goto LABEL_9;
    }
    BYTE1(v25) = a4;
  }
  else
  {
    LOBYTE(v25) = a3;
    BYTE1(v25) = a4;
    *(_BYTE *)(a2 + 770) = a3;
  }
  *(_BYTE *)(a2 + 771) = a4;
  v8 = 1;
LABEL_9:
  if ( a3 > 3u )
  {
    BYTE4(v25) = a3;
    BYTE5(v25) = a4;
    v9 = 1;
  }
  else
  {
    v18 = 12;
  }
  if ( v8 || v9 )
    NtfsChangeAttributeValue_TemporaryCompilerBugWorkaround_(
      a1,
      *(_QWORD *)(*(_QWORD *)(a2 + 192) + 168LL),
      0,
      (char *)&v24,
      v18,
      1,
      0,
      0,
      1,
      v23);
LABEL_24:
  NtfsCleanupAttributeContext(v10, v23);
  return v8;
}
