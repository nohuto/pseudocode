/*
 * XREFs of NtfsUnlockSystemFilePages @ 0x1C00232E0
 * Callers:
 *     NtfsLockUnlockSystemFilePages @ 0x1C0030480 (NtfsLockUnlockSystemFilePages.c)
 *     NtfsDeleteInternalAttributeStream @ 0x1C00F7C68 (NtfsDeleteInternalAttributeStream.c)
 *     NtfsPurgeCacheSection @ 0x1C0110F98 (NtfsPurgeCacheSection.c)
 *     NtfsCoherencyFlushAndPurgeCache @ 0x1C012F358 (NtfsCoherencyFlushAndPurgeCache.c)
 *     NtfsOverwriteAttr @ 0x1C015C6E4 (NtfsOverwriteAttr.c)
 * Callees:
 *     NtfsFreeMdl @ 0x1C0012AA4 (NtfsFreeMdl.c)
 *     McTemplateK0jqzr1xqzr4q_EtwWriteTransfer @ 0x1C002DDF4 (McTemplateK0jqzr1xqzr4q_EtwWriteTransfer.c)
 *     __security_check_cookie @ 0x1C00322D0 (__security_check_cookie.c)
 *     NtfsRepairGetVolumeId @ 0x1C010C4A4 (NtfsRepairGetVolumeId.c)
 *     NtfsSystemFileName @ 0x1C0114944 (NtfsSystemFileName.c)
 */

char __fastcall NtfsUnlockSystemFilePages(__int64 a1, _QWORD *a2, char a3, char a4)
{
  __int64 v5; // rcx
  bool v9; // zf
  __int64 v11; // rax
  struct _MDL *v12; // rcx
  __int64 v13; // rax
  __int64 v14; // r10
  PVOID v15; // r14
  unsigned __int16 *v16; // r15
  __int128 *v17; // rax
  _OWORD *ActivityIdThread; // rax
  _BYTE *v19; // r8
  __int128 v20; // xmm0
  _BYTE v21[8]; // [rsp+50h] [rbp-9h] BYREF
  PVOID P[2]; // [rsp+58h] [rbp-1h] BYREF
  _BYTE v23[24]; // [rsp+68h] [rbp+Fh] BYREF

  v5 = a2[21];
  memset(v23, 0, sizeof(v23));
  v21[0] = 0;
  v9 = (*(_DWORD *)(v5 + 4) & 0x100) == 0;
  *(_OWORD *)P = 0LL;
  if ( v9 )
    return 0;
  v11 = a2[34];
  if ( !*(_QWORD *)(v11 + 48) )
    return 0;
  if ( !a3 )
  {
    ExAcquirePushLockExclusiveEx(v5 + 200, 0LL);
    v11 = a2[34];
    if ( !*(_QWORD *)(v11 + 48) )
    {
      ExReleasePushLockEx(a2[21] + 200LL, 0LL);
      return 0;
    }
  }
  v12 = *(struct _MDL **)(v11 + 48);
  *(_QWORD *)(v11 + 48) = 0LL;
  NtfsFreeMdl(v12);
  NtfsRepairGetVolumeId(a1, a2[22], 0, (unsigned int)P, (__int64)v21);
  v13 = NtfsSystemFileName(a2[21]);
  v15 = P[1];
  v16 = (unsigned __int16 *)&NtfsUnknownFile;
  if ( v13 )
    v16 = (unsigned __int16 *)v13;
  if ( (Microsoft_Windows_NtfsEnableBits & 0x1000000) != 0 )
  {
    if ( a1 && (v17 = *(__int128 **)(a1 + 112)) != 0LL )
    {
      v20 = *v17;
      *(_QWORD *)v23 = &v23[8];
      v19 = &v23[8];
      *(_OWORD *)&v23[8] = v20;
    }
    else
    {
      ActivityIdThread = (_OWORD *)IoGetActivityIdThread();
      if ( ActivityIdThread )
      {
        v19 = &v23[8];
        *(_OWORD *)&v23[8] = *ActivityIdThread;
      }
      else
      {
        v19 = 0LL;
      }
      v14 = a2[21];
      *(_QWORD *)v23 = v19;
    }
    McTemplateK0jqzr1xqzr4q_EtwWriteTransfer(
      *v16 >> 1,
      LOWORD(P[0]) >> 1,
      (_DWORD)v19,
      a2[22] + 7864,
      LOWORD(P[0]) >> 1,
      (__int64)v15,
      *(_QWORD *)(v14 + 8),
      *v16 >> 1,
      *((_QWORD *)v16 + 1),
      a4);
  }
  if ( !a3 )
    ExReleasePushLockEx(a2[21] + 200LL, 0LL);
  if ( v21[0] )
    ExFreePoolWithTag(v15, 0);
  return 1;
}
