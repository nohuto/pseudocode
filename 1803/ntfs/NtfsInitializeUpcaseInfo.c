/*
 * XREFs of NtfsInitializeUpcaseInfo @ 0x1C0029CB8
 * Callers:
 *     NtfsMountVolume @ 0x1C014147C (NtfsMountVolume.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002C6C8 (NtfsStatusTraceAndDebugInternal.c)
 *     memset @ 0x1C002D340 (memset.c)
 *     NtfsPostVcbIsCorrupt @ 0x1C00550D0 (NtfsPostVcbIsCorrupt.c)
 *     NtfsLookupExternalAttribute @ 0x1C00AD004 (NtfsLookupExternalAttribute.c)
 *     NtfsMapAttributeValue @ 0x1C00B2A78 (NtfsMapAttributeValue.c)
 *     NtfsLookupInFileRecord @ 0x1C00D6DB0 (NtfsLookupInFileRecord.c)
 *     NtfsDeleteAttributeRecord @ 0x1C00DBDC8 (NtfsDeleteAttributeRecord.c)
 *     NtfsCreateAttributeWithValue @ 0x1C00DF5F0 (NtfsCreateAttributeWithValue.c)
 *     NtfsCleanupAttributeContext @ 0x1C00F0B28 (NtfsCleanupAttributeContext.c)
 *     NtfsCreateScb @ 0x1C00FE670 (NtfsCreateScb.c)
 */

void __fastcall NtfsInitializeUpcaseInfo(__int64 a1, __int64 a2)
{
  char v4; // di
  char v5; // si
  char v6; // r14
  __int64 v7; // r13
  char v8; // r12
  _OWORD *v9; // rcx
  _OWORD *v10; // rax
  unsigned int v11; // eax
  unsigned int i; // esi
  __int64 v13; // rcx
  unsigned int v14; // eax
  __int64 v15; // rdx
  _OWORD *v16; // rax
  __int64 Scb; // rdi
  __int64 v18; // rdx
  char v19; // al
  void *v20; // rcx
  int v21; // [rsp+30h] [rbp-C8h]
  size_t v22; // [rsp+38h] [rbp-C0h]
  int v23; // [rsp+40h] [rbp-B8h]
  __int16 v24; // [rsp+50h] [rbp-A8h]
  _OWORD *v25; // [rsp+58h] [rbp-A0h] BYREF
  _QWORD v26[19]; // [rsp+60h] [rbp-98h] BYREF
  unsigned int v27; // [rsp+110h] [rbp+18h] BYREF
  PVOID Bcb; // [rsp+118h] [rbp+20h] BYREF

  v4 = 0;
  LOBYTE(v24) = 0;
  v5 = 0;
  v6 = 1;
  v25 = 0LL;
  v7 = *(_QWORD *)(*(_QWORD *)(a2 + 128) + 168LL);
  memset(v26, 0, 0x58uLL);
  *(_QWORD *)(a2 + 784) = ExAllocatePoolWithTag((POOL_TYPE)17, 0x20uLL, 0x6646744Eu);
  v8 = NtfsLookupInFileRecord(a1, v7, (PCUNICODE_STRING)&NtfsUpcaseInfoName, 0LL, 0, 0LL, 0, (unsigned int)v26);
  if ( v8 )
  {
    NtfsMapAttributeValue(a1, v7, (unsigned int)&v25, (unsigned int)&v27, (__int64)&Bcb, (__int64)v26);
    if ( v27 >= 0x20 )
    {
      v9 = v25;
      if ( *(_DWORD *)v25 == v27 )
      {
        v10 = *(_OWORD **)(a2 + 784);
        *v10 = *v25;
        v10[1] = v9[1];
        v4 = 1;
        LOBYTE(v24) = 1;
      }
    }
    if ( v26[2] )
    {
      if ( !Bcb )
        goto LABEL_8;
      CcUnpinData(Bcb);
    }
    else
    {
      v26[2] = Bcb;
    }
    Bcb = 0LL;
  }
LABEL_8:
  if ( !v4 || (v13 = *(_QWORD *)(a2 + 784), *(_QWORD *)(v13 + 8) != *(_QWORD *)(a2 + 776)) )
  {
    v11 = 0;
    for ( i = 0; ; ++i )
    {
      v27 = v11;
      if ( i >= *(_DWORD *)(a2 + 764) )
      {
        memset(*(void **)(a2 + 784), 0, 0x20uLL);
        **(_DWORD **)(a2 + 784) = 32;
        *(_QWORD *)(*(_QWORD *)(a2 + 784) + 8LL) = *(_QWORD *)(a2 + 776);
        *(_DWORD *)(*(_QWORD *)(a2 + 784) + 16LL) = OSVersionInfo.dwMajorVersion;
        *(_DWORD *)(*(_QWORD *)(a2 + 784) + 20LL) = OSVersionInfo.dwMinorVersion;
        *(_DWORD *)(*(_QWORD *)(a2 + 784) + 24LL) = OSVersionInfo.dwBuildNumber;
        *(_WORD *)(*(_QWORD *)(a2 + 784) + 28LL) = word_1C0086E54;
        v13 = *(_QWORD *)(a2 + 784);
        *(_WORD *)(v13 + 30) = word_1C0086E56;
        goto LABEL_14;
      }
      if ( *(_WORD *)(*(_QWORD *)(a2 + 768) + 2LL * i) != RtlUpcaseUnicodeChar(v11) )
        break;
      v11 = i + 1;
    }
    v6 = 0;
    HIBYTE(v24) = 0;
    v27 = 0;
    v13 = 0LL;
    v14 = 0;
    while ( NtfsKnownUpcaseInfoArray[8 * (unsigned int)v13] )
    {
      v15 = 8LL * v14;
      if ( *(_QWORD *)(a2 + 776) == *(_QWORD *)&NtfsKnownUpcaseInfoArray[v15 + 2] )
      {
        v16 = *(_OWORD **)(a2 + 784);
        *v16 = *(_OWORD *)&NtfsKnownUpcaseInfoArray[v15];
        v16[1] = *(_OWORD *)&NtfsKnownUpcaseInfoArray[v15 + 4];
        v6 = 1;
        HIBYTE(v24) = 1;
        break;
      }
      v13 = (unsigned int)(v13 + 1);
      v27 = v13;
      v14 = v13;
    }
LABEL_14:
    v5 = v6;
  }
  if ( !v6 )
    NtfsPostVcbIsCorrupt(a1, -1073741774, v7 + 8, 0, 0x1630012326ALL);
  if ( (*(_DWORD *)(a2 + 4) & 0x2000000) == 0 )
  {
    if ( v8 )
    {
      if ( v4 && !v5 )
        goto LABEL_40;
      if ( *(_BYTE *)(v26[0] + 8LL) )
      {
        Scb = NtfsCreateScb(a1, v7, 128, (unsigned int)&NtfsUpcaseInfoName, 0, 0LL, 0LL);
        do
        {
          NtfsDeleteAttributeRecord(a1, v7, 7LL, v26);
          v18 = *(_QWORD *)(Scb + 168);
          if ( v26[5] )
          {
            LODWORD(v22) = 0;
            v19 = NtfsLookupExternalAttribute(a1, v18, 0LL, 0, 0LL, v22, (__int64)v26);
          }
          else
          {
            v19 = NtfsLookupInFileRecord(a1, v18, (PCUNICODE_STRING)(Scb + 248), 0LL, 0, 0LL, 0, (unsigned int)v26);
          }
        }
        while ( v19 );
      }
      else
      {
        NtfsDeleteAttributeRecord(a1, v7, 7LL, v26);
      }
      v4 = 0;
      LOBYTE(v24) = 0;
    }
    if ( v5 )
    {
      NtfsCleanupAttributeContext(v13, v26);
      memset(v26, 0, 0x58uLL);
      LOBYTE(v23) = 1;
      LOWORD(v21) = 0;
      NtfsCreateAttributeWithValue(
        a1,
        v7,
        128LL,
        &NtfsUpcaseInfoName,
        *(_QWORD *)(a2 + 784),
        32,
        v21,
        0LL,
        v23,
        v26,
        v24,
        v25);
      v4 = 1;
    }
  }
LABEL_40:
  NtfsCleanupAttributeContext(v13, v26);
  v20 = *(void **)(a2 + 784);
  if ( v20 )
  {
    if ( !v4 )
    {
      ExFreePoolWithTag(v20, 0);
      *(_QWORD *)(a2 + 784) = 0LL;
    }
  }
}
