/*
 * XREFs of NtfsLockSystemFilePages @ 0x1C002CFB4
 * Callers:
 *     NtfsLockUnlockSystemFilePages @ 0x1C0030480 (NtfsLockUnlockSystemFilePages.c)
 * Callees:
 *     NtfsLockFileRange @ 0x1C00163E8 (NtfsLockFileRange.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0018BA0 (NtfsStatusTraceAndDebugInternal.c)
 *     McTemplateK0jqzr1xqzr4_EtwWriteTransfer @ 0x1C002D258 (McTemplateK0jqzr1xqzr4_EtwWriteTransfer.c)
 *     __security_check_cookie @ 0x1C00322D0 (__security_check_cookie.c)
 *     NtfsRepairGetVolumeId @ 0x1C010C4A4 (NtfsRepairGetVolumeId.c)
 *     NtfsSystemFileName @ 0x1C0114944 (NtfsSystemFileName.c)
 */

char __fastcall NtfsLockSystemFilePages(__int64 a1, __int64 a2)
{
  __int64 v5; // rcx
  __int64 v6; // rax
  __int64 v7; // r10
  unsigned __int16 *v8; // r13
  _OWORD *v9; // rax
  _QWORD *v10; // r8
  _OWORD *ActivityIdThread; // rax
  _BYTE v13[8]; // [rsp+50h] [rbp-78h] BYREF
  PVOID P[2]; // [rsp+58h] [rbp-70h] BYREF
  __int64 v15; // [rsp+68h] [rbp-60h]
  __int64 v16; // [rsp+70h] [rbp-58h]
  _QWORD v17[3]; // [rsp+80h] [rbp-48h] BYREF

  v15 = a1;
  v16 = a2;
  memset(v17, 0, sizeof(v17));
  *(_OWORD *)P = 0LL;
  v13[0] = 0;
  v5 = *(_QWORD *)(a2 + 168);
  if ( (*(_DWORD *)(v5 + 4) & 0x100) == 0
    || *(__int16 *)(a2 + 444) < 0
    || !*(_QWORD *)(a2 + 32)
    || !*(_QWORD *)(a2 + 264)
    || *(_QWORD *)(*(_QWORD *)(a2 + 272) + 48LL) )
  {
    return 0;
  }
  ExAcquirePushLockExclusiveEx(v5 + 200, 0LL);
  if ( !*(_QWORD *)(a2 + 32) || !*(_QWORD *)(a2 + 264) || *(_QWORD *)(*(_QWORD *)(a2 + 272) + 48LL) )
  {
    ExReleasePushLockEx(*(_QWORD *)(a2 + 168) + 200LL, 0LL);
    return 0;
  }
  *(_QWORD *)(*(_QWORD *)(a2 + 272) + 48LL) = NtfsLockFileRange(a1, a2, 0LL, *(_DWORD *)(a2 + 32));
  NtfsRepairGetVolumeId(a1, *(_QWORD *)(a2 + 176), 0, (unsigned int)P, (__int64)v13);
  v6 = NtfsSystemFileName(*(_QWORD *)(a2 + 168));
  v8 = (unsigned __int16 *)&NtfsUnknownFile;
  if ( v6 )
    v8 = (unsigned __int16 *)v6;
  if ( (Microsoft_Windows_NtfsEnableBits & 0x1000000) != 0 )
  {
    if ( a1 && (v9 = *(_OWORD **)(a1 + 112)) != 0LL )
    {
      *(_OWORD *)&v17[1] = *v9;
      v17[0] = &v17[1];
      v10 = &v17[1];
    }
    else
    {
      ActivityIdThread = (_OWORD *)IoGetActivityIdThread();
      if ( ActivityIdThread )
      {
        *(_OWORD *)&v17[1] = *ActivityIdThread;
        v10 = &v17[1];
        v17[0] = &v17[1];
      }
      else
      {
        LODWORD(v10) = 0;
        v17[0] = 0LL;
      }
      v7 = *(_QWORD *)(a2 + 168);
    }
    McTemplateK0jqzr1xqzr4_EtwWriteTransfer(
      *v8 >> 1,
      LOWORD(P[0]) >> 1,
      (_DWORD)v10,
      *(_QWORD *)(a2 + 176) + 7864,
      LOWORD(P[0]) >> 1,
      (__int64)P[1],
      *(_QWORD *)(v7 + 8),
      *v8 >> 1,
      *((_QWORD *)v8 + 1));
  }
  ExReleasePushLockEx(*(_QWORD *)(a2 + 168) + 200LL, 0LL);
  if ( v13[0] )
    ExFreePoolWithTag(P[1], 0);
  return 1;
}
