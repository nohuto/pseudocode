/*
 * XREFs of NtfsSendTPMapBitNotSetEvent @ 0x1C01CE920
 * Callers:
 *     NtfsScanEntireBitmap @ 0x1C00ECDB8 (NtfsScanEntireBitmap.c)
 * Callees:
 *     __security_check_cookie @ 0x1C002F1B0 (__security_check_cookie.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002F320 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsAcquireSharedVcb @ 0x1C0129AA0 (NtfsAcquireSharedVcb.c)
 *     NtfsRepairGetVolumeId @ 0x1C015D698 (NtfsRepairGetVolumeId.c)
 */

__int64 NtfsSendTPMapBitNotSetEvent(__int64 a1, __int64 a2, ...)
{
  unsigned __int32 v4; // r12d
  char v5; // di
  char v6; // r14
  struct _ERESOURCE *v8; // rsi
  EVENT_DESCRIPTOR v9; // xmm0
  USHORT Length; // ax
  int v11; // ecx
  char v12; // [rsp+30h] [rbp-D8h] BYREF
  char v13; // [rsp+31h] [rbp-D7h]
  _WORD v14[2]; // [rsp+34h] [rbp-D4h] BYREF
  _UNICODE_STRING DestinationString; // [rsp+38h] [rbp-D0h] BYREF
  __int64 v16; // [rsp+48h] [rbp-C0h]
  EVENT_DESCRIPTOR EventDescriptor; // [rsp+50h] [rbp-B8h] BYREF
  PWCH UserData; // [rsp+60h] [rbp-A8h] BYREF
  int v19; // [rsp+68h] [rbp-A0h]
  int v20; // [rsp+6Ch] [rbp-9Ch]
  _WORD *v21; // [rsp+70h] [rbp-98h]
  __int64 v22; // [rsp+78h] [rbp-90h]
  __int64 v23; // [rsp+80h] [rbp-88h]
  int v24; // [rsp+88h] [rbp-80h]
  int v25; // [rsp+8Ch] [rbp-7Ch]
  _WORD *v26; // [rsp+90h] [rbp-78h]
  __int64 v27; // [rsp+98h] [rbp-70h]
  va_list v28; // [rsp+A0h] [rbp-68h]
  __int64 v29; // [rsp+A8h] [rbp-60h]
  va_list v30; // [rsp+B0h] [rbp-58h]
  __int64 v31; // [rsp+B8h] [rbp-50h]
  __int64 v32; // [rsp+120h] [rbp+18h] BYREF
  va_list va; // [rsp+120h] [rbp+18h]
  __int64 v34; // [rsp+128h] [rbp+20h] BYREF
  va_list va1; // [rsp+128h] [rbp+20h]
  __int64 v36; // [rsp+130h] [rbp+28h]
  va_list va2; // [rsp+138h] [rbp+30h] BYREF

  va_start(va2, a2);
  va_start(va1, a2);
  va_start(va, a2);
  v32 = va_arg(va1, _QWORD);
  va_copy(va2, va1);
  v34 = va_arg(va2, _QWORD);
  v36 = va_arg(va2, _QWORD);
  v16 = a2;
  v4 = 0;
  *(_QWORD *)&EventDescriptor.Id = 0LL;
  EventDescriptor.Keyword = 0LL;
  *(_QWORD *)&DestinationString.Length = 0LL;
  DestinationString.Buffer = 0LL;
  v14[0] = 0;
  v5 = 0;
  v13 = 0;
  v6 = 0;
  v12 = 0;
  if ( (Microsoft_Windows_NtfsEnableBits & 0x200) == 0 )
    return 3221225480LL;
  v8 = (struct _ERESOURCE *)(a2 + 2160);
  if ( !ExIsResourceAcquiredSharedLite((PERESOURCE)(a2 + 2160)) )
  {
    NtfsAcquireSharedVcb(a1, a2, 1);
    v5 = 1;
    v13 = 1;
  }
  if ( (*(_DWORD *)(a2 + 4) & 0x8000823) == 1 )
  {
    if ( (_BYTE)v36 )
      v9 = (EVENT_DESCRIPTOR)NTFS_TPMAP_BIT_NOT_SET_REPAIRED;
    else
      v9 = (EVENT_DESCRIPTOR)NTFS_TPMAP_BIT_NOT_SET;
    EventDescriptor = v9;
    NtfsRepairGetVolumeId(a1, a2, 0, (__int64)&DestinationString, &v12);
    Length = DestinationString.Length;
    if ( !DestinationString.Length )
    {
      RtlInitUnicodeString(&DestinationString, L"??");
      Length = DestinationString.Length;
    }
    UserData = DestinationString.Buffer;
    v19 = Length;
    v20 = 0;
    v21 = v14;
    v22 = 2LL;
    v11 = *(unsigned __int16 *)(a2 + 7776);
    v23 = *(_QWORD *)(a2 + 7784);
    v24 = v11;
    v25 = 0;
    v26 = v14;
    v27 = 2LL;
    va_copy(v28, va);
    v29 = 8LL;
    va_copy(v30, va1);
    v31 = 8LL;
    v4 = EtwWrite(NtfsGeneralEventProvider_Context, &EventDescriptor, 0LL, 6u, (PEVENT_DATA_DESCRIPTOR)&UserData);
    v6 = v12;
  }
  if ( v5 )
    ExReleaseResourceLite(v8);
  if ( v6 )
    RtlFreeUnicodeString(&DestinationString);
  return v4;
}
