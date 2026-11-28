/*
 * XREFs of NtfsSendSdsCompactionEvent @ 0x1C0218568
 * Callers:
 *     NtfsSdsCompactionWorker @ 0x1C02184F0 (NtfsSdsCompactionWorker.c)
 * Callees:
 *     __security_check_cookie @ 0x1C002F640 (__security_check_cookie.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002F740 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsAcquireSharedVcb @ 0x1C0116F00 (NtfsAcquireSharedVcb.c)
 *     NtfsRepairGetVolumeId @ 0x1C015C1E8 (NtfsRepairGetVolumeId.c)
 */

__int64 __fastcall NtfsSendSdsCompactionEvent(__int64 a1, __int64 a2)
{
  unsigned __int32 v4; // r12d
  char v5; // si
  char v6; // bl
  struct _ERESOURCE *v8; // r14
  USHORT Length; // ax
  int v10; // ecx
  char v11; // [rsp+31h] [rbp-B7h] BYREF
  char v12; // [rsp+32h] [rbp-B6h]
  _WORD v13[2]; // [rsp+34h] [rbp-B4h] BYREF
  __int16 v14; // [rsp+38h] [rbp-B0h] BYREF
  _UNICODE_STRING DestinationString; // [rsp+40h] [rbp-A8h] BYREF
  __int64 v16; // [rsp+50h] [rbp-98h]
  PWCH UserData; // [rsp+60h] [rbp-88h] BYREF
  int v18; // [rsp+68h] [rbp-80h]
  int v19; // [rsp+6Ch] [rbp-7Ch]
  _WORD *v20; // [rsp+70h] [rbp-78h]
  __int64 v21; // [rsp+78h] [rbp-70h]
  __int64 v22; // [rsp+80h] [rbp-68h]
  int v23; // [rsp+88h] [rbp-60h]
  int v24; // [rsp+8Ch] [rbp-5Ch]
  _WORD *v25; // [rsp+90h] [rbp-58h]
  __int64 v26; // [rsp+98h] [rbp-50h]
  __int16 *v27; // [rsp+A0h] [rbp-48h]
  __int64 v28; // [rsp+A8h] [rbp-40h]

  v16 = a2;
  v4 = 0;
  *(_QWORD *)&DestinationString.Length = 0LL;
  DestinationString.Buffer = 0LL;
  v13[0] = 0;
  v5 = 0;
  v12 = 0;
  v6 = 0;
  v11 = 0;
  if ( (Microsoft_Windows_NtfsEnableBits & 4) == 0 )
    return 3221225480LL;
  v8 = (struct _ERESOURCE *)(a2 + 2160);
  if ( !ExIsResourceAcquiredSharedLite((PERESOURCE)(a2 + 2160)) )
  {
    NtfsAcquireSharedVcb(a1, a2, 1);
    v5 = 1;
    v12 = 1;
  }
  if ( (*(_DWORD *)(a2 + 4) & 0x8000823) == 1 && (*(_DWORD *)(a2 + 4) & 0x2000000) == 0 && *(_QWORD *)(a2 + 104) )
  {
    NtfsRepairGetVolumeId(a1, a2, 0, (__int64)&DestinationString, &v11);
    Length = DestinationString.Length;
    if ( !DestinationString.Length )
    {
      RtlInitUnicodeString(&DestinationString, L"??");
      Length = DestinationString.Length;
    }
    UserData = DestinationString.Buffer;
    v18 = Length;
    v19 = 0;
    v20 = v13;
    v21 = 2LL;
    v10 = *(unsigned __int16 *)(a2 + 7776);
    v22 = *(_QWORD *)(a2 + 7784);
    v23 = v10;
    v24 = 0;
    v25 = v13;
    v26 = 2LL;
    ExAcquireFastMutex((PFAST_MUTEX)(a2 + 7256));
    v14 = *(_WORD *)(a2 + 7312);
    ExReleaseFastMutex((PFAST_MUTEX)(a2 + 7256));
    v27 = &v14;
    v28 = 2LL;
    v4 = EtwWrite(
           NtfsGeneralEventProvider_Context,
           &NTFS_SDS_COMPACTION_REQUIRED,
           0LL,
           5u,
           (PEVENT_DATA_DESCRIPTOR)&UserData);
    v6 = v11;
  }
  if ( v5 )
    ExReleaseResourceLite(v8);
  if ( v6 )
    RtlFreeUnicodeString(&DestinationString);
  return v4;
}
