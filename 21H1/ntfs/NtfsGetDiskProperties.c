/*
 * XREFs of NtfsGetDiskProperties @ 0x1C01924A8
 * Callers:
 *     NtfsInitializeDevice @ 0x1C019181C (NtfsInitializeDevice.c)
 * Callees:
 *     RtlStringCchLengthA @ 0x1C002F860 (RtlStringCchLengthA.c)
 *     __security_check_cookie @ 0x1C00328F0 (__security_check_cookie.c)
 *     MicrosoftTelemetryAssertTriggeredMsgKM @ 0x1C0066F64 (MicrosoftTelemetryAssertTriggeredMsgKM.c)
 *     NtfsDeviceIoControl @ 0x1C0101BE4 (NtfsDeviceIoControl.c)
 *     NtfsUpdateVcbFromGptAttributes @ 0x1C0192DA8 (NtfsUpdateVcbFromGptAttributes.c)
 */

void __fastcall NtfsGetDiskProperties(__int64 a1, _DEVICE_OBJECT *a2)
{
  __int64 v4; // rbx
  char *PoolWithTag; // rdi
  unsigned __int64 v6; // rsi
  unsigned __int64 v7; // rax
  const CHAR *v8; // r11
  unsigned __int64 v9; // rax
  const CHAR *v10; // r11
  unsigned __int64 v11; // rax
  const CHAR *v12; // r11
  unsigned __int64 v13; // rax
  _DWORD *v14; // r15
  unsigned __int64 v15; // rsi
  const CHAR *v16; // r11
  __int64 v17; // rax
  _WORD *v18; // rcx
  int v19; // ecx
  __int64 v20; // rax
  __int64 v21; // [rsp+50h] [rbp-A8h] BYREF
  PVOID P; // [rsp+58h] [rbp-A0h]
  char *v23; // [rsp+60h] [rbp-98h]
  _STRING DestinationString; // [rsp+68h] [rbp-90h] BYREF
  int v25; // [rsp+78h] [rbp-80h]
  unsigned __int64 v26; // [rsp+80h] [rbp-78h]
  char *v27; // [rsp+88h] [rbp-70h]
  __int64 v28; // [rsp+90h] [rbp-68h]
  unsigned __int64 v29; // [rsp+98h] [rbp-60h]
  _UNICODE_STRING StringIn; // [rsp+A0h] [rbp-58h] BYREF
  __int64 InputBuffer; // [rsp+B0h] [rbp-48h] BYREF
  int v32; // [rsp+B8h] [rbp-40h]

  InputBuffer = 0LL;
  v32 = 0;
  P = 0LL;
  DestinationString = 0LL;
  StringIn = 0LL;
  v21 = 0LL;
  v4 = *(_QWORD *)(a1 + 96);
  NtfsUpdateVcbFromGptAttributes(a1, (int)a2);
  PoolWithTag = (char *)ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), 0x400uLL, 0x6F4D744Eu);
  P = PoolWithTag;
  *(_DWORD *)(v4 + 6840) = -1;
  if ( (int)NtfsDeviceIoControl(a1, a2, 0x2D1084u, 0, 0LL, 0, PoolWithTag, 0x400u, (ULONG_PTR *)&v21) >= 0 && v21 == 40 )
  {
    *(_DWORD *)(v4 + 6840) = *((_DWORD *)PoolWithTag + 4);
    *(_OWORD *)(v4 + 7848) = *(_OWORD *)(PoolWithTag + 20);
  }
  else if ( (int)NtfsDeviceIoControl(a1, a2, 0x2D1080u, 0, 0LL, 0, PoolWithTag, 0x400u, (ULONG_PTR *)&v21) >= 0
         && v21 == 12 )
  {
    *(_DWORD *)(v4 + 6840) = *((_DWORD *)PoolWithTag + 1);
  }
  InputBuffer = 0LL;
  if ( (int)NtfsDeviceIoControl(a1, a2, 0x2D1400u, 0, &InputBuffer, 0xCu, PoolWithTag, 0x400u, (ULONG_PTR *)&v21) >= 0 )
  {
    v6 = v21;
    if ( (unsigned __int64)(v21 - 36) <= 0x3DC && *((unsigned int *)PoolWithTag + 1) >= (unsigned __int64)v21 )
    {
      *(_DWORD *)(v4 + 6708) = *((_DWORD *)PoolWithTag + 7);
      *(_BYTE *)(v4 + 6834) = PoolWithTag[8];
      *(_BYTE *)(v4 + 6835) = PoolWithTag[9];
      *(_BYTE *)(v4 + 6836) = PoolWithTag[11];
      *(_QWORD *)(v4 + 6720) = 0LL;
      v7 = *((unsigned int *)PoolWithTag + 3);
      if ( (unsigned int)v7 >= 0x24 && v7 < v6 )
      {
        v23 = &PoolWithTag[v7];
        v26 = v6 - v7;
        if ( RtlStringCchLengthA(&PoolWithTag[v7], v6 - v7, 0LL) >= 0 )
        {
          RtlInitAnsiString(&DestinationString, v8);
          if ( RtlAnsiStringToUnicodeString((PUNICODE_STRING)(v4 + 6712), &DestinationString, 1u) < 0 )
            *(_QWORD *)(v4 + 6720) = 0LL;
        }
      }
      *(_QWORD *)(v4 + 6736) = 0LL;
      v9 = *((unsigned int *)PoolWithTag + 4);
      if ( (unsigned int)v9 >= 0x24 && v9 < v6 )
      {
        v23 = &PoolWithTag[v9];
        v26 = v6 - v9;
        if ( RtlStringCchLengthA(&PoolWithTag[v9], v6 - v9, 0LL) >= 0 )
        {
          RtlInitAnsiString(&DestinationString, v10);
          if ( RtlAnsiStringToUnicodeString((PUNICODE_STRING)(v4 + 6728), &DestinationString, 1u) < 0 )
            *(_QWORD *)(v4 + 6736) = 0LL;
        }
      }
      *(_QWORD *)(v4 + 6752) = 0LL;
      v11 = *((unsigned int *)PoolWithTag + 5);
      if ( (unsigned int)v11 >= 0x24 && v11 < v6 )
      {
        v23 = &PoolWithTag[v11];
        v26 = v6 - v11;
        if ( RtlStringCchLengthA(&PoolWithTag[v11], v6 - v11, 0LL) >= 0 )
        {
          RtlInitAnsiString(&DestinationString, v12);
          if ( RtlAnsiStringToUnicodeString((PUNICODE_STRING)(v4 + 6744), &DestinationString, 1u) < 0 )
            *(_QWORD *)(v4 + 6752) = 0LL;
        }
      }
      *(_QWORD *)(v4 + 6768) = 0LL;
      v13 = *((unsigned int *)PoolWithTag + 6);
      if ( (unsigned int)v13 >= 0x24 && v13 < v6 )
      {
        v23 = &PoolWithTag[v13];
        v26 = v6 - v13;
        if ( RtlStringCchLengthA(&PoolWithTag[v13], v6 - v13, 0LL) >= 0 )
        {
          RtlInitAnsiString(&DestinationString, v16);
          if ( RtlAnsiStringToUnicodeString((PUNICODE_STRING)(v4 + 6760), &DestinationString, 1u) < 0 )
            *(_QWORD *)(v4 + 6768) = 0LL;
        }
      }
    }
  }
  LODWORD(InputBuffer) = 1;
  if ( (int)NtfsDeviceIoControl(a1, a2, 0x2D1400u, 0, &InputBuffer, 0xCu, PoolWithTag, 0x400u, (ULONG_PTR *)&v21) >= 0
    && v21 == 32
    && *((_DWORD *)PoolWithTag + 1) == 32 )
  {
    *(_DWORD *)(v4 + 6824) = *((_DWORD *)PoolWithTag + 2);
    *(_DWORD *)(v4 + 6828) = *((_DWORD *)PoolWithTag + 3);
    *(_BYTE *)(v4 + 6832) = PoolWithTag[20];
    *(_BYTE *)(v4 + 6833) = PoolWithTag[23];
  }
  LODWORD(InputBuffer) = 57;
  if ( (int)NtfsDeviceIoControl(a1, a2, 0x2D1400u, 0, &InputBuffer, 0xCu, PoolWithTag, 0x400u, (ULONG_PTR *)&v21) >= 0
    && (unsigned __int64)v21 >= 0x108
    && *((_DWORD *)PoolWithTag + 1) == v21 )
  {
    *(_QWORD *)(v4 + 6784) = 0LL;
    v23 = PoolWithTag + 8;
    if ( PoolWithTag == (char *)-8LL )
    {
      v19 = -1073741811;
    }
    else
    {
      v17 = 128LL;
      v28 = 128LL;
      v18 = PoolWithTag + 8;
      v27 = PoolWithTag + 8;
      while ( v17 && *v18 )
      {
        v27 = (char *)++v18;
        v28 = --v17;
      }
      v19 = 0;
      if ( !v17 )
        v19 = -1073741811;
    }
    if ( v19 >= 0 )
    {
      RtlInitUnicodeString(&StringIn, (PCWSTR)PoolWithTag + 4);
      if ( RtlDuplicateUnicodeString(0, &StringIn, (PUNICODE_STRING)(v4 + 6776)) < 0 )
        *(_QWORD *)(v4 + 6768) = 0LL;
    }
  }
  LODWORD(InputBuffer) = 14;
  if ( (int)NtfsDeviceIoControl(a1, a2, 0x2D1400u, 0, &InputBuffer, 0xCu, PoolWithTag, 0x400u, (ULONG_PTR *)&v21) >= 0
    && (unsigned __int64)v21 >= 0x20
    && *((unsigned int *)PoolWithTag + 1) >= (unsigned __int64)v21 )
  {
    *(_DWORD *)(v4 + 6844) = *((_DWORD *)PoolWithTag + 3);
  }
  LODWORD(InputBuffer) = 8;
  if ( (int)NtfsDeviceIoControl(a1, a2, 0x2D1400u, 0, &InputBuffer, 0xCu, PoolWithTag, 0x400u, (ULONG_PTR *)&v21) >= 0
    && v21 == 12
    && *((_DWORD *)PoolWithTag + 1) == 12 )
  {
    *(_BYTE *)(v4 + 9065) ^= (*(_BYTE *)(v4 + 9065) ^ (32 * PoolWithTag[8])) & 0x20;
  }
  LODWORD(InputBuffer) = 11;
  v25 = NtfsDeviceIoControl(a1, a2, 0x2D1400u, 0, &InputBuffer, 0xCu, PoolWithTag, 0x400u, (ULONG_PTR *)&v21);
  if ( v25 >= 0 && (unsigned __int64)v21 >= 0x20 )
  {
    v14 = PoolWithTag + 4;
    if ( *((_DWORD *)PoolWithTag + 1) == v21 )
    {
      v15 = *((_QWORD *)PoolWithTag + 2);
      v29 = v15;
      if ( (PoolWithTag[8] & 1) != 0 )
      {
        if ( (*(_DWORD *)(v4 + 24) & 0x200) == 0 )
          _InterlockedOr((volatile signed __int32 *)(v4 + 24), 0x200u);
        *(_QWORD *)(v4 + 0x2000) = v15;
        if ( (PoolWithTag[8] & 0x20) != 0 )
        {
          PoolWithTag = (char *)P;
          v20 = *((_QWORD *)P + 3);
          *(_QWORD *)(v4 + 8224) = v20;
        }
        else
        {
          MicrosoftTelemetryAssertTriggeredMsgKM((__int64)"Storage didn't give valid UnmapGrannularity");
          v20 = -1LL;
          *(_QWORD *)(v4 + 8224) = -1LL;
          PoolWithTag = (char *)P;
        }
        *(_QWORD *)(v4 + 8216) = v20;
      }
      if ( (unsigned int)(*(_DWORD *)(v4 + 6708) - 14) > 2 && (dword_1C0096350 & 0x40000000) == 0 )
      {
        if ( v15 > 0x4000 )
          v15 = 0x4000LL;
        v29 = v15;
        *(_DWORD *)(v4 + 320) = v15;
      }
      if ( *v14 >= 0x28u )
      {
        *(_DWORD *)(v4 + 1520) = *((_DWORD *)PoolWithTag + 9);
        *(_DWORD *)(v4 + 1524) = *((_DWORD *)PoolWithTag + 8);
      }
    }
  }
  LODWORD(InputBuffer) = 13;
  if ( (int)NtfsDeviceIoControl(a1, a2, 0x2D1400u, 0, &InputBuffer, 0xCu, PoolWithTag, 0x400u, (ULONG_PTR *)&v21) >= 0
    && v21 == 48 )
  {
    *(_BYTE *)(v4 + 9065) |= 8u;
  }
  LODWORD(InputBuffer) = 7;
  v25 = NtfsDeviceIoControl(a1, a2, 0x2D1400u, 0, &InputBuffer, 0xCu, PoolWithTag, 0x400u, (ULONG_PTR *)&v21);
  if ( v25 < 0 || v21 != 12 )
  {
    if ( (*(_DWORD *)(v4 + 24) & 0x8000) != 0 )
      _InterlockedAnd((volatile signed __int32 *)(v4 + 24), 0xFFFF7FFF);
    goto LABEL_45;
  }
  if ( (*(_DWORD *)(v4 + 24) & 0x8000) == 0 )
    _InterlockedOr((volatile signed __int32 *)(v4 + 24), 0x8000u);
  if ( *((_BYTE *)P + 8) )
  {
LABEL_45:
    if ( (*(_DWORD *)(v4 + 24) & 0x10000) == 0 )
      _InterlockedOr((volatile signed __int32 *)(v4 + 24), 0x10000u);
  }
  if ( P )
    ExFreePoolWithTag(P, 0);
}
