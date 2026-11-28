/*
 * XREFs of NtfsSendVolumeCorruptionActionEvent @ 0x1C015CF1C
 * Callers:
 *     NtfsMountVolume @ 0x1C016096C (NtfsMountVolume.c)
 *     NtfsUpdateProjectedCorruptionState @ 0x1C0179370 (NtfsUpdateProjectedCorruptionState.c)
 * Callees:
 *     __security_check_cookie @ 0x1C002F1B0 (__security_check_cookie.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002F320 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsRepairGetVolumeId @ 0x1C015D698 (NtfsRepairGetVolumeId.c)
 */

__int64 __fastcall NtfsSendVolumeCorruptionActionEvent(int a1, __int64 a2)
{
  char v4; // bl
  struct _ERESOURCE *v5; // rsi
  USHORT Length; // ax
  int v7; // edx
  int v8; // ecx
  int v9; // ecx
  unsigned __int32 v10; // edi
  char v12; // [rsp+30h] [rbp-B8h] BYREF
  char v13; // [rsp+31h] [rbp-B7h]
  _WORD v14[2]; // [rsp+34h] [rbp-B4h] BYREF
  _UNICODE_STRING DestinationString; // [rsp+38h] [rbp-B0h] BYREF
  _DWORD v16[2]; // [rsp+48h] [rbp-A0h] BYREF
  __int64 v17; // [rsp+50h] [rbp-98h]
  EVENT_DESCRIPTOR EventDescriptor; // [rsp+58h] [rbp-90h] BYREF
  PWCH UserData; // [rsp+70h] [rbp-78h] BYREF
  int v20; // [rsp+78h] [rbp-70h]
  int v21; // [rsp+7Ch] [rbp-6Ch]
  _WORD *v22; // [rsp+80h] [rbp-68h]
  __int64 v23; // [rsp+88h] [rbp-60h]
  __int64 v24; // [rsp+90h] [rbp-58h]
  int v25; // [rsp+98h] [rbp-50h]
  int v26; // [rsp+9Ch] [rbp-4Ch]
  _WORD *v27; // [rsp+A0h] [rbp-48h]
  __int64 v28; // [rsp+A8h] [rbp-40h]
  _DWORD *v29; // [rsp+B0h] [rbp-38h]
  __int64 v30; // [rsp+B8h] [rbp-30h]

  v17 = a2;
  *(_QWORD *)&EventDescriptor.Id = 0LL;
  EventDescriptor.Keyword = 0LL;
  *(_QWORD *)&DestinationString.Length = 0LL;
  DestinationString.Buffer = 0LL;
  v14[0] = 0;
  v4 = 0;
  v13 = 0;
  if ( (Microsoft_Windows_NtfsEnableBits & 1) == 0 )
    return 3221225480LL;
  v5 = (struct _ERESOURCE *)(a2 + 6728);
  if ( !ExIsResourceAcquiredSharedLite((PERESOURCE)(a2 + 6728)) )
  {
    ExAcquireResourceExclusiveLite(v5, 1u);
    v4 = 1;
    v13 = 1;
  }
  NtfsRepairGetVolumeId(a1, a2, 0, (unsigned int)&DestinationString, (__int64)&v12);
  Length = DestinationString.Length;
  if ( !DestinationString.Length )
  {
    RtlInitUnicodeString(&DestinationString, L"??");
    Length = DestinationString.Length;
  }
  UserData = DestinationString.Buffer;
  v20 = Length;
  v21 = 0;
  v22 = v14;
  v7 = 2;
  v23 = 2LL;
  v8 = *(unsigned __int16 *)(a2 + 7776);
  v24 = *(_QWORD *)(a2 + 7784);
  v25 = v8;
  v26 = 0;
  v27 = v14;
  v28 = 2LL;
  v9 = *(_DWORD *)(a2 + 6844);
  v16[0] = v9;
  v29 = v16;
  v30 = 4LL;
  EventDescriptor = (EVENT_DESCRIPTOR)NTFS_VOLUME_CORRUPTION_ACTION_STATE;
  if ( ((v9 - 3) & 0xFFFFFFFB) != 0 && ((v9 - 2) & 0xFFFFFFFB) != 0 )
    v7 = (v9 != 1) + 3;
  v16[1] = v7;
  EventDescriptor.Level = v7;
  v10 = EtwWrite(NtfsGeneralEventProvider_Context, &EventDescriptor, 0LL, 5u, (PEVENT_DATA_DESCRIPTOR)&UserData);
  if ( v12 )
    RtlFreeUnicodeString(&DestinationString);
  if ( v4 )
    ExReleaseResourceLite(v5);
  return v10;
}
