/*
 * XREFs of NtfsSendLogEvent @ 0x1C01DB7D0
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x1C002F640 (__security_check_cookie.c)
 *     NtfsRepairGetVolumeId @ 0x1C015C1E8 (NtfsRepairGetVolumeId.c)
 */

__int64 __fastcall NtfsSendLogEvent(__int64 a1, int a2, int a3)
{
  USHORT Length; // cx
  unsigned __int32 v5; // edi
  _BYTE v7[4]; // [rsp+30h] [rbp-49h] BYREF
  _WORD v8[2]; // [rsp+34h] [rbp-45h] BYREF
  _UNICODE_STRING DestinationString; // [rsp+38h] [rbp-41h] BYREF
  EVENT_DESCRIPTOR EventDescriptor; // [rsp+48h] [rbp-31h] BYREF
  PWCH UserData; // [rsp+60h] [rbp-19h] BYREF
  int v12; // [rsp+68h] [rbp-11h]
  int v13; // [rsp+6Ch] [rbp-Dh]
  _WORD *v14; // [rsp+70h] [rbp-9h]
  __int64 v15; // [rsp+78h] [rbp-1h]
  __int64 v16; // [rsp+80h] [rbp+7h]
  int v17; // [rsp+88h] [rbp+Fh]
  int v18; // [rsp+8Ch] [rbp+13h]
  _WORD *v19; // [rsp+90h] [rbp+17h]
  __int64 v20; // [rsp+98h] [rbp+1Fh]
  int *v21; // [rsp+A0h] [rbp+27h]
  __int64 v22; // [rsp+A8h] [rbp+2Fh]
  int v23; // [rsp+F0h] [rbp+77h] BYREF

  v23 = a3;
  v8[0] = 0;
  *(_QWORD *)&DestinationString.Length = 0LL;
  DestinationString.Buffer = 0LL;
  if ( a2 != 1 || (Microsoft_Windows_NtfsEnableBits & 8) == 0 )
    return 3221225480LL;
  EventDescriptor = (EVENT_DESCRIPTOR)NTFS_LOG_FLUSH_FAILED;
  EventDescriptor.Level = 3;
  NtfsRepairGetVolumeId(0LL, a1, 0, (__int64)&DestinationString, v7);
  Length = DestinationString.Length;
  if ( !DestinationString.Length )
  {
    RtlInitUnicodeString(&DestinationString, L"??");
    Length = DestinationString.Length;
  }
  UserData = DestinationString.Buffer;
  v12 = Length;
  v14 = v8;
  v16 = *(_QWORD *)(a1 + 7784);
  v17 = *(unsigned __int16 *)(a1 + 7776);
  v19 = v8;
  v21 = &v23;
  v13 = 0;
  v15 = 2LL;
  v18 = 0;
  v20 = 2LL;
  v22 = 4LL;
  v5 = EtwWrite(NtfsGeneralEventProvider_Context, &EventDescriptor, 0LL, 5u, (PEVENT_DATA_DESCRIPTOR)&UserData);
  if ( v7[0] )
    RtlFreeUnicodeString(&DestinationString);
  _InterlockedIncrement64((volatile signed __int64 *)(a1 + 8912));
  return v5;
}
