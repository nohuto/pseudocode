/*
 * XREFs of NtfsGetDiskProperties @ 0x1C0163168
 * Callers:
 *     NtfsInitializeDevice @ 0x1C0162520 (NtfsInitializeDevice.c)
 * Callees:
 *     RtlStringCchLengthA @ 0x1C002E3A4 (RtlStringCchLengthA.c)
 *     __security_check_cookie @ 0x1C0030B50 (__security_check_cookie.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0031010 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsUpdateVcbFromGptAttributes @ 0x1C0162E7C (NtfsUpdateVcbFromGptAttributes.c)
 *     NtfsDeviceIoControl @ 0x1C01637C0 (NtfsDeviceIoControl.c)
 */

void __fastcall NtfsGetDiskProperties(__int64 a1, __int64 a2)
{
  __int64 v4; // rbx
  char *PoolWithTag; // rdi
  unsigned __int64 v6; // rsi
  unsigned __int64 v7; // rax
  const CHAR *v8; // r8
  unsigned __int64 v9; // rax
  const CHAR *v10; // r8
  _DWORD *v11; // rdx
  unsigned __int64 v12; // rcx
  unsigned __int64 v13; // [rsp+50h] [rbp-88h] BYREF
  PVOID P; // [rsp+58h] [rbp-80h]
  int v15; // [rsp+60h] [rbp-78h]
  char *v16; // [rsp+68h] [rbp-70h]
  unsigned __int64 v17; // [rsp+70h] [rbp-68h]
  unsigned __int64 v18; // [rsp+78h] [rbp-60h]
  _STRING DestinationString; // [rsp+80h] [rbp-58h] BYREF
  _QWORD v20[2]; // [rsp+90h] [rbp-48h] BYREF

  P = 0LL;
  v13 = 0LL;
  v4 = *(_QWORD *)(a1 + 64);
  NtfsUpdateVcbFromGptAttributes(a1, a2);
  PoolWithTag = (char *)ExAllocatePoolWithTag((POOL_TYPE)17, 0x400uLL, 0x6646744Eu);
  P = PoolWithTag;
  *(_DWORD *)(v4 + 6720) = -1;
  if ( (int)NtfsDeviceIoControl(a1, a2, 2953348LL, 0LL, 0LL, 0, PoolWithTag, 1024, &v13) >= 0 && v13 == 40 )
  {
    *(_DWORD *)(v4 + 6720) = *((_DWORD *)PoolWithTag + 4);
    *(_OWORD *)(v4 + 7728) = *(_OWORD *)(PoolWithTag + 20);
  }
  else if ( (int)NtfsDeviceIoControl(a1, a2, 2953344LL, 0LL, 0LL, 0, PoolWithTag, 1024, &v13) >= 0 && v13 == 12 )
  {
    *(_DWORD *)(v4 + 6720) = *((_DWORD *)PoolWithTag + 1);
  }
  v20[0] = 0LL;
  if ( (int)NtfsDeviceIoControl(a1, a2, 2954240LL, 0LL, v20, 12, PoolWithTag, 1024, &v13) >= 0 )
  {
    v6 = v13;
    if ( v13 - 36 <= 0x3DC && *((unsigned int *)PoolWithTag + 1) >= v13 )
    {
      *(_DWORD *)(v4 + 6636) = *((_DWORD *)PoolWithTag + 7);
      *(_BYTE *)(v4 + 6714) = PoolWithTag[8];
      *(_BYTE *)(v4 + 6715) = PoolWithTag[9];
      *(_BYTE *)(v4 + 6716) = PoolWithTag[11];
      *(_QWORD *)(v4 + 6648) = 0LL;
      v7 = *((unsigned int *)PoolWithTag + 3);
      if ( (unsigned int)v7 >= 0x24 && v7 < v6 )
      {
        v16 = &PoolWithTag[v7];
        v17 = v6 - v7;
        if ( RtlStringCchLengthA(&PoolWithTag[v7], v6 - v7, (size_t *)&PoolWithTag[v7]) >= 0 )
        {
          RtlInitAnsiString(&DestinationString, v8);
          if ( RtlAnsiStringToUnicodeString((PUNICODE_STRING)(v4 + 6640), &DestinationString, 1u) < 0 )
            *(_QWORD *)(v4 + 6648) = 0LL;
        }
      }
      *(_QWORD *)(v4 + 6664) = 0LL;
      v9 = *((unsigned int *)PoolWithTag + 4);
      if ( (unsigned int)v9 >= 0x24 && v9 < v6 )
      {
        v16 = &PoolWithTag[v9];
        v17 = v6 - v9;
        if ( RtlStringCchLengthA(&PoolWithTag[v9], v6 - v9, (size_t *)&PoolWithTag[v9]) >= 0 )
        {
          RtlInitAnsiString(&DestinationString, v10);
          if ( RtlAnsiStringToUnicodeString((PUNICODE_STRING)(v4 + 6656), &DestinationString, 1u) < 0 )
            *(_QWORD *)(v4 + 6664) = 0LL;
        }
      }
    }
  }
  LODWORD(v20[0]) = 1;
  if ( (int)NtfsDeviceIoControl(a1, a2, 2954240LL, 0LL, v20, 12, PoolWithTag, 1024, &v13) >= 0
    && v13 == 32
    && *((_DWORD *)PoolWithTag + 1) == 32 )
  {
    *(_DWORD *)(v4 + 6704) = *((_DWORD *)PoolWithTag + 2);
    *(_DWORD *)(v4 + 6708) = *((_DWORD *)PoolWithTag + 3);
    *(_BYTE *)(v4 + 6712) = PoolWithTag[20];
    *(_BYTE *)(v4 + 6713) = PoolWithTag[23];
  }
  LODWORD(v20[0]) = 14;
  if ( (int)NtfsDeviceIoControl(a1, a2, 2954240LL, 0LL, v20, 12, PoolWithTag, 1024, &v13) >= 0
    && v13 >= 0x20
    && *((unsigned int *)PoolWithTag + 1) >= v13 )
  {
    *(_DWORD *)(v4 + 6724) = *((_DWORD *)PoolWithTag + 3);
  }
  LODWORD(v20[0]) = 8;
  if ( (int)NtfsDeviceIoControl(a1, a2, 2954240LL, 0LL, v20, 12, PoolWithTag, 1024, &v13) >= 0
    && v13 == 12
    && *((_DWORD *)PoolWithTag + 1) == 12 )
  {
    *(_BYTE *)(v4 + 8921) ^= (*(_BYTE *)(v4 + 8921) ^ (32 * PoolWithTag[8])) & 0x20;
  }
  LODWORD(v20[0]) = 11;
  v15 = NtfsDeviceIoControl(a1, a2, 2954240LL, 0LL, v20, 12, PoolWithTag, 1024, &v13);
  if ( v15 >= 0 && v13 >= 0x20 )
  {
    v11 = PoolWithTag + 4;
    if ( *((_DWORD *)PoolWithTag + 1) == v13 )
    {
      v12 = *((_QWORD *)PoolWithTag + 2);
      v18 = v12;
      if ( (PoolWithTag[8] & 1) != 0 )
      {
        if ( (*(_DWORD *)(v4 + 24) & 0x200) == 0 )
          _InterlockedOr((volatile signed __int32 *)(v4 + 24), 0x200u);
        PoolWithTag = (char *)P;
      }
      if ( (unsigned int)(*(_DWORD *)(v4 + 6636) - 14) > 2 && (dword_1C0090350 & 0x40000000) == 0 )
      {
        if ( v12 > 0x4000 )
          v12 = 0x4000LL;
        v18 = v12;
        *(_DWORD *)(v4 + 312) = v12;
      }
      if ( *v11 >= 0x28u )
      {
        *(_DWORD *)(v4 + 1504) = *((_DWORD *)PoolWithTag + 9);
        *(_DWORD *)(v4 + 1508) = *((_DWORD *)PoolWithTag + 8);
      }
    }
  }
  LODWORD(v20[0]) = 13;
  if ( (int)NtfsDeviceIoControl(a1, a2, 2954240LL, 0LL, v20, 12, PoolWithTag, 1024, &v13) >= 0 && v13 == 48 )
    *(_BYTE *)(v4 + 8921) |= 8u;
  LODWORD(v20[0]) = 7;
  v15 = NtfsDeviceIoControl(a1, a2, 2954240LL, 0LL, v20, 12, PoolWithTag, 1024, &v13);
  if ( v15 < 0 || v13 != 12 )
  {
    if ( (*(_DWORD *)(v4 + 24) & 0x8000) != 0 )
      _InterlockedAnd((volatile signed __int32 *)(v4 + 24), 0xFFFF7FFF);
    goto LABEL_38;
  }
  if ( (*(_DWORD *)(v4 + 24) & 0x8000) == 0 )
    _InterlockedOr((volatile signed __int32 *)(v4 + 24), 0x8000u);
  if ( *((_BYTE *)P + 8) )
  {
LABEL_38:
    if ( (*(_DWORD *)(v4 + 24) & 0x10000) == 0 )
      _InterlockedOr((volatile signed __int32 *)(v4 + 24), 0x10000u);
  }
  if ( P )
    ExFreePoolWithTag(P, 0);
}
