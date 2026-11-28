/*
 * XREFs of NtfsInitializeUpcaseInfo @ 0x1C002D204
 * Callers:
 *     NtfsMountVolume @ 0x1C0163AC0 (NtfsMountVolume.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0031010 (NtfsStatusTraceAndDebugInternal.c)
 *     memset @ 0x1C0031DC0 (memset.c)
 *     NtfsPostVcbIsCorrupt @ 0x1C0059ACC (NtfsPostVcbIsCorrupt.c)
 *     NtfsCleanupAttributeContext @ 0x1C00B9AE4 (NtfsCleanupAttributeContext.c)
 *     NtfsLookupInFileRecord @ 0x1C00C1490 (NtfsLookupInFileRecord.c)
 *     NtfsMapAttributeValue @ 0x1C00E849C (NtfsMapAttributeValue.c)
 *     NtfsLookupExternalAttribute @ 0x1C00EA120 (NtfsLookupExternalAttribute.c)
 *     NtfsDeleteAttributeRecord @ 0x1C01161AC (NtfsDeleteAttributeRecord.c)
 *     NtfsCreateAttributeWithValue @ 0x1C0119DD0 (NtfsCreateAttributeWithValue.c)
 */

void __fastcall NtfsInitializeUpcaseInfo(__int64 a1, __int64 a2)
{
  char v4; // di
  char v5; // si
  char v6; // r15
  __int64 v7; // r13
  char v8; // r12
  _OWORD *v9; // rax
  WCHAR v10; // ax
  unsigned int i; // esi
  __int64 v12; // rcx
  unsigned int v13; // eax
  __int64 v14; // rdx
  _OWORD *v15; // rax
  char v16; // al
  void *v17; // rcx
  int Buf2; // [rsp+30h] [rbp-C8h]
  size_t Size; // [rsp+38h] [rbp-C0h]
  int v20; // [rsp+40h] [rbp-B8h]
  __int16 v21; // [rsp+50h] [rbp-A8h]
  __int64 v22[19]; // [rsp+60h] [rbp-98h] BYREF
  unsigned int v23; // [rsp+110h] [rbp+18h]
  PVOID Bcb; // [rsp+118h] [rbp+20h] BYREF

  v4 = 0;
  LOBYTE(v21) = 0;
  v5 = 0;
  v6 = 1;
  v7 = *(_QWORD *)(*(_QWORD *)(a2 + 128) + 168LL);
  memset(v22, 0, 0x58uLL);
  *(_QWORD *)(a2 + 784) = ExAllocatePoolWithTag((POOL_TYPE)17, 0x20uLL, 0x6646744Eu);
  v8 = NtfsLookupInFileRecord(a1, v7, (PCUNICODE_STRING)&NtfsUpcaseInfoName, 0LL, 0, 0LL, 0, (__int64)v22);
  if ( v8 )
  {
    NtfsMapAttributeValue(a1, (__int64)&Bcb, (__int64)v22);
    if ( v23 >= 0x20 && MEMORY[0] == v23 )
    {
      v9 = *(_OWORD **)(a2 + 784);
      *v9 = MEMORY[0];
      v9[1] = MEMORY[0x10];
      v4 = 1;
      LOBYTE(v21) = 1;
    }
    if ( v22[2] )
    {
      if ( !Bcb )
        goto LABEL_8;
      CcUnpinData(Bcb);
    }
    else
    {
      v22[2] = (__int64)Bcb;
    }
    Bcb = 0LL;
  }
LABEL_8:
  if ( !v4 || (v12 = *(_QWORD *)(a2 + 784), *(_QWORD *)(v12 + 8) != *(_QWORD *)(a2 + 776)) )
  {
    v10 = 0;
    for ( i = 0; ; ++i )
    {
      if ( i >= *(_DWORD *)(a2 + 764) )
      {
        memset(*(void **)(a2 + 784), 0, 0x20uLL);
        **(_DWORD **)(a2 + 784) = 32;
        *(_QWORD *)(*(_QWORD *)(a2 + 784) + 8LL) = *(_QWORD *)(a2 + 776);
        *(_DWORD *)(*(_QWORD *)(a2 + 784) + 16LL) = OSVersionInfo.dwMajorVersion;
        *(_DWORD *)(*(_QWORD *)(a2 + 784) + 20LL) = OSVersionInfo.dwMinorVersion;
        *(_DWORD *)(*(_QWORD *)(a2 + 784) + 24LL) = OSVersionInfo.dwBuildNumber;
        *(_WORD *)(*(_QWORD *)(a2 + 784) + 28LL) = word_1C008FFB4;
        v12 = *(_QWORD *)(a2 + 784);
        *(_WORD *)(v12 + 30) = word_1C008FFB6;
        goto LABEL_14;
      }
      if ( *(_WORD *)(*(_QWORD *)(a2 + 768) + 2LL * i) != RtlUpcaseUnicodeChar(v10) )
        break;
      v10 = i + 1;
    }
    v6 = 0;
    HIBYTE(v21) = 0;
    v12 = 0LL;
    v13 = 0;
    while ( NtfsKnownUpcaseInfoArray[8 * (unsigned int)v12] )
    {
      v14 = 8LL * v13;
      if ( *(_QWORD *)(a2 + 776) == *(_QWORD *)&NtfsKnownUpcaseInfoArray[v14 + 2] )
      {
        v15 = *(_OWORD **)(a2 + 784);
        *v15 = *(_OWORD *)&NtfsKnownUpcaseInfoArray[v14];
        v15[1] = *(_OWORD *)&NtfsKnownUpcaseInfoArray[v14 + 4];
        v6 = 1;
        HIBYTE(v21) = 1;
        break;
      }
      v12 = (unsigned int)(v12 + 1);
      v13 = v12;
    }
LABEL_14:
    *(_DWORD *)(*(_QWORD *)(a2 + 784) + 16LL) = 0;
    *(_DWORD *)(*(_QWORD *)(a2 + 784) + 20LL) = 0;
    *(_DWORD *)(*(_QWORD *)(a2 + 784) + 24LL) = 0;
    *(_WORD *)(*(_QWORD *)(a2 + 784) + 28LL) = 0;
    *(_WORD *)(*(_QWORD *)(a2 + 784) + 30LL) = 0;
    v5 = v6;
  }
  if ( !v6 )
    NtfsPostVcbIsCorrupt(a1, -1073741774, v7 + 8, 0, 0x163001233FALL);
  if ( (*(_DWORD *)(a2 + 4) & 0x2000000) == 0 )
  {
    if ( v8 && (!v4 || v5) )
    {
      if ( *(_BYTE *)(v22[0] + 8) )
      {
        do
        {
          NtfsDeleteAttributeRecord(a1);
          if ( v22[5] )
          {
            LODWORD(Size) = 0;
            v16 = NtfsLookupExternalAttribute(a1, 0LL, 0, 0LL, Size, (__int64)v22);
          }
          else
          {
            v16 = NtfsLookupInFileRecord(a1, v7, (PCUNICODE_STRING)&NtfsUpcaseInfoName, 0LL, 0, 0LL, 0, (__int64)v22);
          }
        }
        while ( v16 );
      }
      else
      {
        NtfsDeleteAttributeRecord(a1);
      }
      v4 = 0;
      LOBYTE(v21) = 0;
    }
    if ( v5 )
    {
      NtfsCleanupAttributeContext(v12, v22);
      memset(v22, 0, 0x58uLL);
      LOBYTE(v20) = 1;
      LOWORD(Buf2) = 0;
      NtfsCreateAttributeWithValue(
        a1,
        v7,
        128LL,
        &NtfsUpcaseInfoName,
        *(_QWORD *)(a2 + 784),
        32,
        Buf2,
        0LL,
        v20,
        v22,
        v21,
        0LL);
      v4 = 1;
    }
  }
  NtfsCleanupAttributeContext(v12, v22);
  v17 = *(void **)(a2 + 784);
  if ( v17 )
  {
    if ( !v4 )
    {
      ExFreePoolWithTag(v17, 0);
      *(_QWORD *)(a2 + 784) = 0LL;
    }
  }
}
