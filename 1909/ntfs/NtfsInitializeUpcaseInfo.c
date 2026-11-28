/*
 * XREFs of NtfsInitializeUpcaseInfo @ 0x1C0175740
 * Callers:
 *     NtfsMountVolume @ 0x1C016096C (NtfsMountVolume.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002F320 (NtfsStatusTraceAndDebugInternal.c)
 *     memset @ 0x1C002FB80 (memset.c)
 *     NtfsPostVcbIsCorrupt @ 0x1C00596B0 (NtfsPostVcbIsCorrupt.c)
 *     NtfsDeleteAttributeRecord @ 0x1C00D8E6C (NtfsDeleteAttributeRecord.c)
 *     NtfsCleanupAttributeContext @ 0x1C00DA420 (NtfsCleanupAttributeContext.c)
 *     NtfsLookupInFileRecord @ 0x1C00E00A0 (NtfsLookupInFileRecord.c)
 *     NtfsCreateAttributeWithValue @ 0x1C00E3920 (NtfsCreateAttributeWithValue.c)
 *     NtfsMapAttributeValue @ 0x1C00FF390 (NtfsMapAttributeValue.c)
 *     NtfsLookupExternalAttribute @ 0x1C0137B20 (NtfsLookupExternalAttribute.c)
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
  char v17; // al
  void *v18; // rcx
  size_t Size; // [rsp+38h] [rbp-C0h]
  _OWORD *v20; // [rsp+58h] [rbp-A0h] BYREF
  __int64 v21[19]; // [rsp+60h] [rbp-98h] BYREF
  unsigned int v22; // [rsp+110h] [rbp+18h] BYREF
  PVOID Bcb; // [rsp+118h] [rbp+20h] BYREF

  memset(v21, 0, 0x58uLL);
  v4 = 0;
  v5 = 0;
  v6 = 1;
  v20 = 0LL;
  v7 = *(_QWORD *)(*(_QWORD *)(a2 + 128) + 168LL);
  *(_QWORD *)(a2 + 792) = ExAllocatePoolWithTag((POOL_TYPE)17, 0x20uLL, 0x6F4D744Eu);
  v8 = NtfsLookupInFileRecord(
         a1,
         v7,
         (_DWORD *)(v7 + 8),
         128,
         (PCUNICODE_STRING)&NtfsUpcaseInfoName,
         0LL,
         0,
         0LL,
         0,
         (__int64)v21);
  if ( v8 )
  {
    NtfsMapAttributeValue(a1, v7, (PVOID *)&v20, &v22, &Bcb, v21);
    if ( v22 >= 0x20 )
    {
      v9 = v20;
      if ( *(_DWORD *)v20 == v22 )
      {
        v10 = *(_OWORD **)(a2 + 792);
        *v10 = *v20;
        v10[1] = v9[1];
        v4 = 1;
      }
    }
    if ( v21[2] )
    {
      if ( !Bcb )
        goto LABEL_8;
      CcUnpinData(Bcb);
    }
    else
    {
      v21[2] = (__int64)Bcb;
    }
    Bcb = 0LL;
  }
LABEL_8:
  if ( !v4 || (v13 = *(_QWORD *)(a2 + 792), *(_QWORD *)(v13 + 8) != *(_QWORD *)(a2 + 784)) )
  {
    v11 = 0;
    for ( i = 0; ; ++i )
    {
      v22 = v11;
      if ( i >= *(_DWORD *)(a2 + 772) )
      {
        memset(*(void **)(a2 + 792), 0, 0x20uLL);
        **(_DWORD **)(a2 + 792) = 32;
        *(_QWORD *)(*(_QWORD *)(a2 + 792) + 8LL) = *(_QWORD *)(a2 + 784);
        *(_DWORD *)(*(_QWORD *)(a2 + 792) + 16LL) = OSVersionInfo.dwMajorVersion;
        *(_DWORD *)(*(_QWORD *)(a2 + 792) + 20LL) = OSVersionInfo.dwMinorVersion;
        *(_DWORD *)(*(_QWORD *)(a2 + 792) + 24LL) = OSVersionInfo.dwBuildNumber;
        *(_WORD *)(*(_QWORD *)(a2 + 792) + 28LL) = word_1C008EEB4;
        v13 = *(_QWORD *)(a2 + 792);
        *(_WORD *)(v13 + 30) = word_1C008EEB6;
        goto LABEL_14;
      }
      if ( *(_WORD *)(*(_QWORD *)(a2 + 776) + 2LL * i) != RtlUpcaseUnicodeChar(v11) )
        break;
      v11 = i + 1;
    }
    v6 = 0;
    v22 = 0;
    v13 = 0LL;
    v14 = 0;
    while ( NtfsKnownUpcaseInfoArray[8 * (unsigned int)v13] )
    {
      v15 = 8LL * v14;
      if ( *(_QWORD *)(a2 + 784) == *(_QWORD *)&NtfsKnownUpcaseInfoArray[v15 + 2] )
      {
        v16 = *(_OWORD **)(a2 + 792);
        *v16 = *(_OWORD *)&NtfsKnownUpcaseInfoArray[v15];
        v16[1] = *(_OWORD *)&NtfsKnownUpcaseInfoArray[v15 + 4];
        v6 = 1;
        break;
      }
      v13 = (unsigned int)(v13 + 1);
      v22 = v13;
      v14 = v13;
    }
LABEL_14:
    v5 = v6;
  }
  if ( !v6 )
    NtfsPostVcbIsCorrupt(a1, 3221225522LL, (__int64 *)(v7 + 8), 0LL, 0x16300462766LL);
  if ( (*(_DWORD *)(a2 + 4) & 0x2000000) == 0 )
  {
    if ( v8 && (!v4 || v5) )
    {
      if ( *(_BYTE *)(v21[0] + 8) )
      {
        do
        {
          NtfsDeleteAttributeRecord(a1, v7, 7, (PVOID *)v21);
          if ( v21[5] )
          {
            LODWORD(Size) = 0;
            v17 = NtfsLookupExternalAttribute(
                    a1,
                    v7,
                    0x80u,
                    (const UNICODE_STRING *)&NtfsUpcaseInfoName,
                    0LL,
                    0,
                    0LL,
                    Size,
                    (__int64)v21);
          }
          else
          {
            v17 = NtfsLookupInFileRecord(
                    a1,
                    v7,
                    0LL,
                    128,
                    (PCUNICODE_STRING)&NtfsUpcaseInfoName,
                    0LL,
                    0,
                    0LL,
                    0,
                    (__int64)v21);
          }
        }
        while ( v17 );
      }
      else
      {
        NtfsDeleteAttributeRecord(a1, v7, 7, (PVOID *)v21);
      }
      v4 = 0;
    }
    if ( v5 )
    {
      NtfsCleanupAttributeContext(v13, v21);
      memset(v21, 0, 0x58uLL);
      NtfsCreateAttributeWithValue(
        a1,
        v7,
        128,
        (UNICODE_STRING *)&NtfsUpcaseInfoName,
        *(char **)(a2 + 792),
        0x20u,
        0,
        0LL,
        1,
        (PVOID *)v21);
      v4 = 1;
    }
  }
  NtfsCleanupAttributeContext(v13, v21);
  v18 = *(void **)(a2 + 792);
  if ( v18 )
  {
    if ( !v4 )
    {
      ExFreePoolWithTag(v18, 0);
      *(_QWORD *)(a2 + 792) = 0LL;
    }
  }
}
