/*
 * XREFs of NtfsQueryFileLayoutWorker @ 0x1C01C76C0
 * Callers:
 *     <none>
 * Callees:
 *     NtfsLookupRealAllocation @ 0x1C0009F70 (NtfsLookupRealAllocation.c)
 *     NtfsFreeSnapshotsForFcb @ 0x1C001AFD0 (NtfsFreeSnapshotsForFcb.c)
 *     __security_check_cookie @ 0x1C002C610 (__security_check_cookie.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002C6C8 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsReleaseFcbEx @ 0x1C002C914 (NtfsReleaseFcbEx.c)
 *     memset @ 0x1C002D340 (memset.c)
 *     NtfsLookupExternalAttribute @ 0x1C00AD004 (NtfsLookupExternalAttribute.c)
 *     NtfsLookupInFileRecord @ 0x1C00D6DB0 (NtfsLookupInFileRecord.c)
 *     NtfsUpdateScbFromAttribute @ 0x1C00DEBD0 (NtfsUpdateScbFromAttribute.c)
 *     NtfsCleanupAttributeContext @ 0x1C00F0B28 (NtfsCleanupAttributeContext.c)
 *     NtfsCreateScb @ 0x1C00FE670 (NtfsCreateScb.c)
 *     NtfsAddFileEntryToBuffer @ 0x1C01BB548 (NtfsAddFileEntryToBuffer.c)
 *     NtfsAddStreamLayoutEntryToBuffer @ 0x1C01BBDE0 (NtfsAddStreamLayoutEntryToBuffer.c)
 */

__int64 __fastcall NtfsQueryFileLayoutWorker(__int64 a1, __int64 a2, __int64 a3)
{
  char v6; // r15
  char v7; // si
  int v8; // r13d
  __int64 v9; // rcx
  unsigned int v10; // eax
  unsigned int v11; // r8d
  char v12; // al
  __int64 v13; // rcx
  __int64 v14; // rsi
  char v15; // al
  bool v16; // r15
  bool v17; // si
  char v18; // al
  int v19; // ecx
  unsigned __int8 v20; // cl
  int v21; // r9d
  __int16 *Scb; // r10
  __int64 v23; // rsi
  __int64 v24; // rax
  __int64 v25; // rdx
  __int64 v26; // r8
  int v27; // esi
  __int64 v28; // r11
  unsigned int i; // edx
  __int64 v30; // r9
  __int64 v31; // r15
  __int64 v32; // rcx
  size_t v34; // [rsp+38h] [rbp-150h]
  size_t v35; // [rsp+38h] [rbp-150h]
  char v36; // [rsp+51h] [rbp-137h]
  bool v37; // [rsp+53h] [rbp-135h]
  int v38; // [rsp+54h] [rbp-134h]
  char v39; // [rsp+59h] [rbp-12Fh]
  UNICODE_STRING String2; // [rsp+60h] [rbp-128h] BYREF
  unsigned int v41; // [rsp+70h] [rbp-118h]
  __int64 v42; // [rsp+78h] [rbp-110h] BYREF
  __int64 v43; // [rsp+80h] [rbp-108h]
  __int64 v44; // [rsp+88h] [rbp-100h]
  __int64 v45[4]; // [rsp+90h] [rbp-F8h] BYREF
  const void *v46[2]; // [rsp+B0h] [rbp-D8h] BYREF
  _QWORD v47[12]; // [rsp+C0h] [rbp-C8h] BYREF
  _UNICODE_STRING DestinationString; // [rsp+120h] [rbp-68h] BYREF
  WCHAR SourceString[8]; // [rsp+130h] [rbp-58h] BYREF

  v45[1] = a1;
  v45[3] = a2;
  v45[2] = 0LL;
  v6 = 0;
  v37 = 0;
  v7 = 0;
  v8 = 0;
  memset(v47, 0, 0x58uLL);
  v9 = *(_QWORD *)(a3 + 64);
  if ( *(_DWORD *)(v9 + 8) != 2 )
    goto LABEL_8;
  v10 = *(_DWORD *)(a2 + 8);
  if ( v10 >= *(_DWORD *)(v9 + 16LL * *(unsigned int *)(v9 + 12) + 16) )
  {
    v11 = *(_DWORD *)(v9 + 16LL * *(unsigned int *)(v9 + 12) + 24);
    if ( v10 <= v11 )
    {
      v37 = v10 == v11;
LABEL_8:
      if ( (*(_DWORD *)v9 & 0x800) != 0 )
      {
        v12 = NtfsLookupInFileRecord(a1, a2, (_DWORD *)(a2 + 8), 0, 0LL, 0LL, 0, 0LL, 0, (__int64)v47);
        while ( 1 )
        {
          if ( !v12 )
            goto LABEL_16;
          v14 = v47[0];
          if ( (**(_DWORD **)(a3 + 64) & 0x1000) != 0 && *(_DWORD *)v47[0] == 256 )
          {
            if ( *(_BYTE *)(v47[0] + 9LL) )
            {
              wcscpy((wchar_t *)SourceString, L"$DSC");
              RtlInitUnicodeString(&DestinationString, SourceString);
              String2.MaximumLength = 2 * *(unsigned __int8 *)(v14 + 9);
              String2.Length = String2.MaximumLength;
              String2.Buffer = (PWCH)(v14 + *(unsigned __int16 *)(v14 + 10));
              if ( RtlEqualUnicodeString(&DestinationString, &String2, 1u) )
                break;
            }
          }
          if ( v6 )
          {
            v12 = 0;
          }
          else
          {
            if ( v47[5] )
            {
              LODWORD(v34) = 0;
              v12 = NtfsLookupExternalAttribute(a1, a2, 0, 0LL, 0LL, 0, 0LL, v34, (__int64)v47);
            }
            else
            {
              v12 = NtfsLookupInFileRecord(a1, a2, 0LL, 0, 0LL, 0LL, 0, 0LL, 0, (__int64)v47);
            }
            if ( !v12 )
            {
              v6 = 1;
              NtfsCleanupAttributeContext(v13, v47);
              memset(v47, 0, 0x58uLL);
              v12 = NtfsLookupInFileRecord(a1, a2, (_DWORD *)(a2 + 8), 0x20u, 0LL, 0LL, 0, 0LL, 0, (__int64)v47);
            }
          }
          v7 = 0;
        }
        v7 = 1;
LABEL_16:
        NtfsCleanupAttributeContext(v13, v47);
        memset(v47, 0, 0x58uLL);
        if ( !v7 )
          goto LABEL_80;
      }
      v15 = NtfsLookupInFileRecord(a1, a2, (_DWORD *)(a2 + 8), 0, 0LL, 0LL, 0, 0LL, 0, (__int64)v47);
      v36 = 0;
      while ( 1 )
      {
        if ( !v15 )
        {
          if ( *(_BYTE *)(a3 + 32) )
          {
            v9 = *(_QWORD *)(a3 + 8);
            if ( v9 )
            {
              *(_BYTE *)(a3 + 33) = 1;
              *(_DWORD *)(v9 + 4) = *(_DWORD *)a3 - v9;
              *(_BYTE *)(a3 + 33) = 0;
            }
            *(_QWORD *)(a3 + 8) = *(_QWORD *)a3;
            *(_QWORD *)a3 = *(_QWORD *)(a3 + 24);
            ++*(_DWORD *)(a3 + 36);
            *(_BYTE *)(a3 + 32) = 0;
          }
          goto LABEL_80;
        }
        v44 = 0LL;
        v16 = 0;
        v17 = 1;
        *(_QWORD *)SourceString = v47[0];
        v18 = *(_BYTE *)(v47[0] + 8LL);
        v39 = v18;
        v19 = 0;
        if ( !v18 )
          v19 = 12;
        v38 = v19;
        if ( v18 )
          v17 = *(_QWORD *)(v47[0] + 16LL) == 0LL;
        v20 = *(_BYTE *)(v47[0] + 9LL);
        WORD1(v46[0]) = 2 * v20;
        LOWORD(v46[0]) = WORD1(v46[0]);
        if ( v20 )
          v46[1] = (const void *)(v47[0] + *(unsigned __int16 *)(v47[0] + 10LL));
        Scb = NtfsCreateScb(a1, a2, *(_DWORD *)v47[0], v46, 0, 0LL, 0LL);
        *(_QWORD *)&String2.Length = Scb;
        if ( (*((_DWORD *)Scb + 46) & 0x20) == 0 )
        {
          NtfsUpdateScbFromAttribute(a1, (__int64)Scb, *(__int64 *)SourceString, v21);
          Scb = *(__int16 **)&String2.Length;
        }
        LOBYTE(v9) = v39;
        if ( !v39 )
          break;
        if ( !v17 )
          goto LABEL_62;
        v23 = 0LL;
        v43 = 0LL;
        v24 = *(_QWORD *)(a2 + 88);
        v9 = *(_QWORD *)SourceString;
        LOBYTE(v9) = *(_BYTE *)(v24 + 480);
        v25 = (__int64)(*(_QWORD *)(*(_QWORD *)SourceString + 40LL) + *(unsigned int *)(v24 + 472)) >> v9;
        v44 = v25;
        while ( v23 <= v25 )
        {
          if ( v16 )
            goto LABEL_62;
          v42 = 0LL;
          if ( (unsigned __int8)NtfsLookupRealAllocation(a1, (__int64)Scb, v23, v45, &v42, 0LL, 0LL) )
          {
            v26 = *(_QWORD *)(a3 + 64);
            if ( *(_DWORD *)(v26 + 8) != 1 )
            {
              v27 = v38;
              goto LABEL_64;
            }
            v28 = v45[0] + v42 - 1;
            if ( !v42 )
              v28 = v45[0];
            for ( i = 0; ; ++i )
            {
              v41 = i;
              if ( i >= *(_DWORD *)(v26 + 4) )
                break;
              v30 = *(_QWORD *)(v26 + 16LL * i + 16);
              v9 = *(_QWORD *)(v26 + 16LL * i + 24) + v30 - 1;
              if ( v45[0] <= v9 && v28 >= v30 )
              {
                v16 = 1;
                break;
              }
            }
            v23 += v42;
          }
          else if ( v42 <= 0 )
          {
            ++v23;
          }
          else
          {
            v23 += v42;
          }
          v43 = v23;
          v25 = v44;
          Scb = *(__int16 **)&String2.Length;
        }
        if ( v16 )
          goto LABEL_62;
        v9 = **(unsigned int **)(a3 + 64);
        v27 = v38;
        if ( (v9 & 0x20) != 0 )
        {
          v27 = v38 | 8;
          v16 = 1;
        }
LABEL_63:
        if ( v16 )
        {
LABEL_64:
          v31 = *(_QWORD *)&String2.Length;
          if ( !*(_BYTE *)(a3 + 32) )
          {
            v8 = NtfsAddFileEntryToBuffer(a1, a3, a2, *(__int64 *)&String2.Length);
            if ( v8 < 0 )
              goto LABEL_80;
          }
          v9 = *(_QWORD *)(a3 + 64);
          if ( (*(_DWORD *)v9 & 0xC) != 0 )
          {
            v8 = NtfsAddStreamLayoutEntryToBuffer(a1, a3, *(__int64 *)SourceString, v31, v27, v44);
            if ( v8 < 0 )
              goto LABEL_80;
          }
        }
        if ( v36 )
        {
          v15 = 0;
        }
        else
        {
          if ( v47[5] )
          {
            LODWORD(v35) = 0;
            v15 = NtfsLookupExternalAttribute(a1, a2, 0, 0LL, 0LL, 0, 0LL, v35, (__int64)v47);
          }
          else
          {
            v15 = NtfsLookupInFileRecord(a1, a2, 0LL, 0, 0LL, 0LL, 0, 0LL, 0, (__int64)v47);
          }
          if ( !v15 )
          {
            v36 = 1;
            NtfsCleanupAttributeContext(v9, v47);
            memset(v47, 0, 0x58uLL);
            v15 = NtfsLookupInFileRecord(a1, a2, (_DWORD *)(a2 + 8), 0x20u, 0LL, 0LL, 0, 0LL, 0, (__int64)v47);
          }
        }
      }
      v16 = (**(_BYTE **)(a3 + 64) & 0x20) != 0;
LABEL_62:
      v27 = v38;
      goto LABEL_63;
    }
  }
  if ( NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(0LL, 3221226029LL, 1208418LL);
  v8 = -1073741267;
LABEL_80:
  NtfsCleanupAttributeContext(v9, v47);
  NtfsFreeSnapshotsForFcb(a1, a2);
  v32 = *(_QWORD *)(a2 + 88);
  if ( *(_QWORD *)(*(_QWORD *)(v32 + 48) + 168LL) == a2 || *(_QWORD *)(*(_QWORD *)(v32 + 72) + 168LL) == a2 )
    NtfsReleaseFcbEx(a1, a2, 0);
  if ( v8 >= 0 && v37 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 3221226029LL, 1208840LL);
    return (unsigned int)-1073741267;
  }
  return (unsigned int)v8;
}
