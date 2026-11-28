/*
 * XREFs of NtfsFsLimitationWorker @ 0x1C0234BF0
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x1C00328F0 (__security_check_cookie.c)
 *     NtfsRepairGetVolumeId @ 0x1C01585A4 (NtfsRepairGetVolumeId.c)
 *     NtfsFillVcbVolumeGuid @ 0x1C0194024 (NtfsFillVcbVolumeGuid.c)
 *     NtfsBuildPathNameForEventLog @ 0x1C0202460 (NtfsBuildPathNameForEventLog.c)
 *     NtfsFormatMessage @ 0x1C020365C (NtfsFormatMessage.c)
 */

void __fastcall NtfsFsLimitationWorker(__int64 a1, PVOID P)
{
  __int64 v4; // r15
  char v5; // si
  int v6; // edi
  __int64 v7; // r8
  __int64 v8; // r9
  WCHAR *PoolWithTag; // r10
  int v10; // eax
  __int64 v11; // rax
  ULONG v12; // ecx
  int v13; // eax
  PVOID v14; // rdi
  int UserData; // [rsp+20h] [rbp-138h]
  _WORD v16[2]; // [rsp+40h] [rbp-118h] BYREF
  __int16 v17; // [rsp+44h] [rbp-114h] BYREF
  char v18; // [rsp+48h] [rbp-110h]
  _WORD v19[2]; // [rsp+4Ch] [rbp-10Ch] BYREF
  ULONG v20; // [rsp+50h] [rbp-108h] BYREF
  __int16 v21; // [rsp+54h] [rbp-104h] BYREF
  _UNICODE_STRING v22; // [rsp+58h] [rbp-100h] BYREF
  _UNICODE_STRING DestinationString; // [rsp+68h] [rbp-F0h] BYREF
  PVOID Pa[2]; // [rsp+78h] [rbp-E0h] BYREF
  PVOID v25; // [rsp+88h] [rbp-D0h]
  _QWORD v26[7]; // [rsp+90h] [rbp-C8h] BYREF
  int v27; // [rsp+C8h] [rbp-90h]
  int v28; // [rsp+CCh] [rbp-8Ch]
  _WORD *v29; // [rsp+D0h] [rbp-88h]
  __int64 v30; // [rsp+D8h] [rbp-80h]
  PWCH Buffer; // [rsp+E0h] [rbp-78h]
  int Length; // [rsp+E8h] [rbp-70h]
  int v33; // [rsp+ECh] [rbp-6Ch]
  _WORD *v34; // [rsp+F0h] [rbp-68h]
  __int64 v35; // [rsp+F8h] [rbp-60h]
  WCHAR *v36; // [rsp+100h] [rbp-58h]
  int v37; // [rsp+108h] [rbp-50h]
  int v38; // [rsp+10Ch] [rbp-4Ch]
  _WORD *v39; // [rsp+110h] [rbp-48h]
  __int64 v40; // [rsp+118h] [rbp-40h]

  v25 = P;
  *(_OWORD *)Pa = 0LL;
  DestinationString = 0LL;
  v22 = 0LL;
  v4 = *(_QWORD *)(a1 + 96);
  v17 = 0;
  v21 = *((_WORD *)P + 2);
  v20 = 0;
  v19[0] = 0;
  v16[0] = 0;
  v5 = 1;
  v18 = 1;
  v6 = 0;
  NtfsFillVcbVolumeGuid(a1);
  NtfsRepairGetVolumeId(a1, v4, 1, (__int64)Pa, (_BYTE *)v16 + 1);
  if ( (int)NtfsBuildPathNameForEventLog(a1, *((_QWORD *)P + 3), v7, v8, UserData, &DestinationString, v16) < 0 )
  {
    LOBYTE(v16[0]) = 0;
    RtlInitUnicodeString(&DestinationString, L"N/A");
  }
  PoolWithTag = (WCHAR *)ExAllocatePoolWithTag(PoolType, 0x800uLL, 0x4E46744Eu);
  v22.Buffer = PoolWithTag;
  v10 = *((_DWORD *)P + 1);
  if ( v10 <= 0 )
    goto LABEL_20;
  if ( v10 <= 2 )
  {
    v17 = 1;
    if ( PoolWithTag )
    {
      v11 = *(_QWORD *)(v4 + 7824);
      v12 = 20480;
      goto LABEL_18;
    }
    goto LABEL_27;
  }
  if ( v10 <= 4 )
  {
    v17 = 2;
    if ( PoolWithTag )
    {
      v13 = NtfsFormatMessage(0x5003u, PoolWithTag, 0x800u, &v20, *((_QWORD *)P + 4), 0x40000LL);
LABEL_19:
      v6 = v13;
      PoolWithTag = v22.Buffer;
      goto LABEL_21;
    }
    goto LABEL_27;
  }
  if ( v10 > 6 )
  {
    if ( v10 == 7 )
    {
      v17 = 4;
      if ( PoolWithTag )
      {
        v11 = 4294967232LL;
        v12 = 20481;
        goto LABEL_18;
      }
LABEL_27:
      RtlInitUnicodeString(&v22, L"N/A");
      v5 = 0;
      v18 = 0;
      PoolWithTag = v22.Buffer;
      goto LABEL_28;
    }
    if ( v10 == 8 )
    {
      v17 = 5;
      if ( PoolWithTag )
      {
        v11 = 0x7FFFFFFFFFFF0000LL;
        v12 = 20482;
LABEL_18:
        v13 = NtfsFormatMessage(v12, PoolWithTag, 0x800u, &v20, *((_QWORD *)P + 4), v11);
        goto LABEL_19;
      }
      goto LABEL_27;
    }
LABEL_20:
    v17 = 0;
    v6 = -1073741823;
    goto LABEL_21;
  }
  v17 = 3;
LABEL_21:
  if ( !PoolWithTag )
    goto LABEL_27;
  if ( v6 >= 0 && v20 )
  {
    v22.Length = v20;
    v22.MaximumLength = v20;
  }
  else
  {
    ExFreePoolWithTag(PoolWithTag, 0);
    PoolWithTag = 0LL;
    v22.Buffer = 0LL;
  }
  if ( !PoolWithTag )
    goto LABEL_27;
LABEL_28:
  v26[0] = &v17;
  v26[1] = 2LL;
  v26[2] = &v21;
  v26[3] = 2LL;
  v26[4] = *(_QWORD *)(a1 + 96) + 7864LL;
  v26[5] = 16LL;
  v14 = Pa[1];
  v26[6] = Pa[1];
  v27 = LOWORD(Pa[0]);
  v28 = 0;
  v29 = v19;
  v30 = 2LL;
  Buffer = DestinationString.Buffer;
  Length = DestinationString.Length;
  v33 = 0;
  v34 = v19;
  v35 = 2LL;
  v36 = PoolWithTag;
  v37 = v22.Length;
  v38 = 0;
  v39 = v19;
  v40 = 2LL;
  EtwWrite(NtfsGeneralEventProvider_Context, &NTFS_FILE_SYSTEM_LIMITATION, 0LL, 9u, (PEVENT_DATA_DESCRIPTOR)v26);
  if ( HIBYTE(v16[0]) )
    ExFreePoolWithTag(v14, 0);
  if ( LOBYTE(v16[0]) )
    ExFreePoolWithTag(DestinationString.Buffer, 0);
  if ( v5 && v22.Buffer )
    ExFreePoolWithTag(v22.Buffer, 0);
  ExFreePoolWithTag(P, 0);
}
