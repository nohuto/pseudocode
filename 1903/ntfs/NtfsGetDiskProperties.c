/*
 * XREFs of NtfsGetDiskProperties @ 0x1C015DAC8
 * Callers:
 *     NtfsInitializeDevice @ 0x1C015CC90 (NtfsInitializeDevice.c)
 * Callees:
 *     RtlStringCchLengthA @ 0x1C002BC20 (RtlStringCchLengthA.c)
 *     __security_check_cookie @ 0x1C002F640 (__security_check_cookie.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002F740 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsUpdateVcbFromGptAttributes @ 0x1C015D7D4 (NtfsUpdateVcbFromGptAttributes.c)
 *     NtfsDeviceIoControl @ 0x1C015E134 (NtfsDeviceIoControl.c)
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
  _STRING DestinationString; // [rsp+68h] [rbp-70h] BYREF
  char *v17; // [rsp+78h] [rbp-60h]
  unsigned __int64 v18; // [rsp+80h] [rbp-58h]
  unsigned __int64 v19; // [rsp+88h] [rbp-50h]
  __int64 v20; // [rsp+90h] [rbp-48h] BYREF
  int v21; // [rsp+98h] [rbp-40h]

  v20 = 0LL;
  v21 = 0;
  P = 0LL;
  *(_QWORD *)&DestinationString.Length = 0LL;
  DestinationString.Buffer = 0LL;
  v13 = 0LL;
  v4 = *(_QWORD *)(a1 + 96);
  NtfsUpdateVcbFromGptAttributes(a1, a2);
  PoolWithTag = (char *)ExAllocatePoolWithTag((POOL_TYPE)17, 0x400uLL, 0x6F4D744Eu);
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
  v20 = 0LL;
  if ( (int)NtfsDeviceIoControl(a1, a2, 2954240LL, 0LL, &v20, 12, PoolWithTag, 1024, &v13) >= 0 )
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
        v17 = &PoolWithTag[v7];
        v18 = v6 - v7;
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
        v17 = &PoolWithTag[v9];
        v18 = v6 - v9;
        if ( RtlStringCchLengthA(&PoolWithTag[v9], v6 - v9, (size_t *)&PoolWithTag[v9]) >= 0 )
        {
          RtlInitAnsiString(&DestinationString, v10);
          if ( RtlAnsiStringToUnicodeString((PUNICODE_STRING)(v4 + 6656), &DestinationString, 1u) < 0 )
            *(_QWORD *)(v4 + 6664) = 0LL;
        }
      }
    }
  }
  LODWORD(v20) = 1;
  if ( (int)NtfsDeviceIoControl(a1, a2, 2954240LL, 0LL, &v20, 12, PoolWithTag, 1024, &v13) >= 0
    && v13 == 32
    && *((_DWORD *)PoolWithTag + 1) == 32 )
  {
    *(_DWORD *)(v4 + 6704) = *((_DWORD *)PoolWithTag + 2);
    *(_DWORD *)(v4 + 6708) = *((_DWORD *)PoolWithTag + 3);
    *(_BYTE *)(v4 + 6712) = PoolWithTag[20];
    *(_BYTE *)(v4 + 6713) = PoolWithTag[23];
  }
  LODWORD(v20) = 14;
  if ( (int)NtfsDeviceIoControl(a1, a2, 2954240LL, 0LL, &v20, 12, PoolWithTag, 1024, &v13) >= 0
    && v13 >= 0x20
    && *((unsigned int *)PoolWithTag + 1) >= v13 )
  {
    *(_DWORD *)(v4 + 6724) = *((_DWORD *)PoolWithTag + 3);
  }
  LODWORD(v20) = 8;
  if ( (int)NtfsDeviceIoControl(a1, a2, 2954240LL, 0LL, &v20, 12, PoolWithTag, 1024, &v13) >= 0
    && v13 == 12
    && *((_DWORD *)PoolWithTag + 1) == 12 )
  {
    *(_BYTE *)(v4 + 8929) ^= (*(_BYTE *)(v4 + 8929) ^ (32 * PoolWithTag[8])) & 0x20;
  }
  LODWORD(v20) = 11;
  v15 = NtfsDeviceIoControl(a1, a2, 2954240LL, 0LL, &v20, 12, PoolWithTag, 1024, &v13);
  if ( v15 >= 0 && v13 >= 0x20 )
  {
    v11 = PoolWithTag + 4;
    if ( *((_DWORD *)PoolWithTag + 1) == v13 )
    {
      v12 = *((_QWORD *)PoolWithTag + 2);
      v19 = v12;
      if ( (PoolWithTag[8] & 1) != 0 )
      {
        if ( (*(_DWORD *)(v4 + 24) & 0x200) == 0 )
          _InterlockedOr((volatile signed __int32 *)(v4 + 24), 0x200u);
        PoolWithTag = (char *)P;
      }
      if ( (unsigned int)(*(_DWORD *)(v4 + 6636) - 14) > 2 && (dword_1C008F250 & 0x40000000) == 0 )
      {
        if ( v12 > 0x4000 )
          v12 = 0x4000LL;
        v19 = v12;
        *(_DWORD *)(v4 + 320) = v12;
      }
      if ( *v11 >= 0x28u )
      {
        *(_DWORD *)(v4 + 1512) = *((_DWORD *)PoolWithTag + 9);
        *(_DWORD *)(v4 + 1516) = *((_DWORD *)PoolWithTag + 8);
      }
    }
  }
  LODWORD(v20) = 13;
  if ( (int)NtfsDeviceIoControl(a1, a2, 2954240LL, 0LL, &v20, 12, PoolWithTag, 1024, &v13) >= 0 && v13 == 48 )
    *(_BYTE *)(v4 + 8929) |= 8u;
  LODWORD(v20) = 7;
  v15 = NtfsDeviceIoControl(a1, a2, 2954240LL, 0LL, &v20, 12, PoolWithTag, 1024, &v13);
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
