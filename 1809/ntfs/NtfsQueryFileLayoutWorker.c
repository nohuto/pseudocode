/*
 * XREFs of NtfsQueryFileLayoutWorker @ 0x1C01E59E0
 * Callers:
 *     <none>
 * Callees:
 *     NtfsReleaseFcbEx @ 0x1C000C020 (NtfsReleaseFcbEx.c)
 *     NtfsLookupRealAllocationInternal @ 0x1C000DB90 (NtfsLookupRealAllocationInternal.c)
 *     NtfsFreeSnapshotsForFcb @ 0x1C0014D50 (NtfsFreeSnapshotsForFcb.c)
 *     __security_check_cookie @ 0x1C0030B50 (__security_check_cookie.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0031010 (NtfsStatusTraceAndDebugInternal.c)
 *     memset @ 0x1C0031DC0 (memset.c)
 *     NtfsCleanupAttributeContext @ 0x1C00B9AE4 (NtfsCleanupAttributeContext.c)
 *     NtfsLookupInFileRecord @ 0x1C00C1490 (NtfsLookupInFileRecord.c)
 *     NtfsLookupExternalAttribute @ 0x1C00EA120 (NtfsLookupExternalAttribute.c)
 *     NtfsCreateScb @ 0x1C00FAC30 (NtfsCreateScb.c)
 *     NtfsUpdateScbFromAttribute @ 0x1C01193C0 (NtfsUpdateScbFromAttribute.c)
 *     NtfsAddFileEntryToBuffer @ 0x1C01D8CCC (NtfsAddFileEntryToBuffer.c)
 *     NtfsAddStreamLayoutEntryToBuffer @ 0x1C01D95A0 (NtfsAddStreamLayoutEntryToBuffer.c)
 */

__int64 __fastcall NtfsQueryFileLayoutWorker(__int64 a1, __int64 a2, __int64 a3)
{
  int v6; // r15d
  __int64 v7; // rcx
  _DWORD *v8; // rdx
  int v9; // eax
  unsigned int v10; // eax
  unsigned int v11; // r8d
  unsigned int v12; // r10d
  bool v13; // r9
  unsigned int i; // r8d
  char v15; // r15
  char v16; // al
  __int64 v17; // rcx
  __int64 v18; // r14
  bool v19; // zf
  char v20; // al
  char v21; // r15
  bool v22; // r14
  char v23; // r13
  int v24; // eax
  unsigned __int8 v25; // cl
  __int16 *Scb; // rdx
  int v27; // r9d
  __int64 v28; // r14
  __int64 v29; // r13
  __int64 v30; // rax
  __int64 v31; // r8
  int v32; // r14d
  __int64 v33; // r11
  unsigned int j; // edx
  __int64 v35; // r9
  __int64 v36; // rcx
  __int64 v37; // rdx
  size_t Size; // [rsp+38h] [rbp-150h]
  size_t Sizea; // [rsp+38h] [rbp-150h]
  char v41; // [rsp+50h] [rbp-138h]
  char v42; // [rsp+50h] [rbp-138h]
  bool v43; // [rsp+53h] [rbp-135h]
  unsigned int v44; // [rsp+54h] [rbp-134h]
  int v45; // [rsp+58h] [rbp-130h]
  UNICODE_STRING String2; // [rsp+68h] [rbp-120h] BYREF
  __int64 v47; // [rsp+78h] [rbp-110h] BYREF
  __int64 v48; // [rsp+80h] [rbp-108h]
  LONGLONG v49; // [rsp+88h] [rbp-100h]
  _QWORD v50[4]; // [rsp+90h] [rbp-F8h] BYREF
  const void *v51[2]; // [rsp+B0h] [rbp-D8h] BYREF
  __int64 v52[12]; // [rsp+C0h] [rbp-C8h] BYREF
  _UNICODE_STRING DestinationString; // [rsp+120h] [rbp-68h] BYREF
  WCHAR SourceString[8]; // [rsp+130h] [rbp-58h] BYREF

  v50[1] = a1;
  v50[3] = a2;
  v50[2] = 0LL;
  v41 = 0;
  v43 = 0;
  v6 = 0;
  v44 = 0;
  memset(v52, 0, 0x58uLL);
  v8 = *(_DWORD **)(a3 + 64);
  v9 = v8[2];
  if ( v9 != 2 )
  {
    if ( v9 == 3 )
    {
      v12 = v8[1];
      if ( v12 )
      {
        v13 = 0;
        for ( i = 0; i < v12; ++i )
        {
          v7 = i;
          if ( *(unsigned __int8 *)(a2 + 37) == v8[i + 4] )
            goto LABEL_17;
        }
      }
      else
      {
        v13 = *(_BYTE *)(a2 + 37) != 0;
      }
      if ( !v13 )
        goto LABEL_94;
    }
    goto LABEL_17;
  }
  v7 = 2LL * (unsigned int)v8[3];
  v10 = *(_DWORD *)(a2 + 8);
  if ( v10 >= v8[4 * v8[3] + 4] )
  {
    v11 = v8[4 * v8[3] + 6];
    if ( v10 <= v11 )
    {
      v43 = v10 == v11;
LABEL_17:
      if ( (*v8 & 0x800) != 0 )
      {
        v15 = 0;
        v16 = NtfsLookupInFileRecord(a1, a2, (_DWORD *)(a2 + 8), 0, 0LL, 0LL, 0, 0LL, 0, (__int64)v52);
        while ( 1 )
        {
          if ( !v16 )
            goto LABEL_25;
          v18 = v52[0];
          if ( (**(_DWORD **)(a3 + 64) & 0x1000) != 0 && *(_DWORD *)v52[0] == 256 )
          {
            if ( *(_BYTE *)(v52[0] + 9) )
            {
              wcscpy((wchar_t *)SourceString, L"$DSC");
              RtlInitUnicodeString(&DestinationString, SourceString);
              String2.MaximumLength = 2 * *(unsigned __int8 *)(v18 + 9);
              String2.Length = String2.MaximumLength;
              String2.Buffer = (PWCH)(v18 + *(unsigned __int16 *)(v18 + 10));
              if ( RtlEqualUnicodeString(&DestinationString, &String2, 1u) )
                break;
            }
          }
          if ( v41 )
          {
            v16 = 0;
          }
          else
          {
            if ( v52[5] )
            {
              LODWORD(Size) = 0;
              v16 = NtfsLookupExternalAttribute(a1, a2, 0, 0LL, 0LL, 0, 0LL, Size, (__int64)v52);
            }
            else
            {
              v16 = NtfsLookupInFileRecord(a1, a2, 0LL, 0, 0LL, 0LL, 0, 0LL, 0, (__int64)v52);
            }
            if ( !v16 )
            {
              v41 = 1;
              NtfsCleanupAttributeContext(v17, v52);
              memset(v52, 0, 0x58uLL);
              v16 = NtfsLookupInFileRecord(a1, a2, (_DWORD *)(a2 + 8), 32, 0LL, 0LL, 0, 0LL, 0, (__int64)v52);
            }
          }
        }
        v15 = 1;
LABEL_25:
        NtfsCleanupAttributeContext(v17, v52);
        memset(v52, 0, 0x58uLL);
        v19 = v15 == 0;
        v6 = 0;
        if ( v19 )
          goto LABEL_94;
      }
      v20 = NtfsLookupInFileRecord(a1, a2, (_DWORD *)(a2 + 8), 0, 0LL, 0LL, 0, 0LL, 0, (__int64)v52);
      v42 = 0;
      while ( 1 )
      {
        v7 = 12LL;
        if ( !v20 )
        {
          if ( *(_BYTE *)(a3 + 32) )
          {
            v7 = *(_QWORD *)(a3 + 8);
            if ( v7 )
            {
              *(_BYTE *)(a3 + 33) = 1;
              *(_DWORD *)(v7 + 4) = *(_DWORD *)a3 - v7;
              *(_BYTE *)(a3 + 33) = 0;
            }
            *(_QWORD *)(a3 + 8) = *(_QWORD *)a3;
            *(_QWORD *)a3 = *(_QWORD *)(a3 + 24);
            ++*(_DWORD *)(a3 + 36);
            *(_BYTE *)(a3 + 32) = 0;
          }
          goto LABEL_94;
        }
        v49 = 0LL;
        v21 = 0;
        v22 = 1;
        *(_QWORD *)&String2.Length = v52[0];
        v23 = *(_BYTE *)(v52[0] + 8);
        v24 = 0;
        if ( !v23 )
          v24 = 12;
        v45 = v24;
        if ( v23 )
          v22 = *(_QWORD *)(v52[0] + 16) == 0LL;
        v25 = *(_BYTE *)(v52[0] + 9);
        WORD1(v51[0]) = 2 * v25;
        LOWORD(v51[0]) = WORD1(v51[0]);
        if ( v25 )
          v51[1] = (const void *)(v52[0] + *(unsigned __int16 *)(v52[0] + 10));
        Scb = NtfsCreateScb(a1, a2, *(_DWORD *)v52[0], v51, 0, 0LL, 0LL);
        *(_QWORD *)SourceString = Scb;
        if ( (*((_DWORD *)Scb + 46) & 0x20) == 0 )
        {
          NtfsUpdateScbFromAttribute(a1, (__int64)Scb, *(__int64 *)&String2.Length, v27);
          Scb = *(__int16 **)SourceString;
        }
        if ( !v23 )
          break;
        if ( !v22 )
          goto LABEL_71;
        v28 = 0LL;
        v48 = 0LL;
        v29 = *(_QWORD *)&String2.Length;
        v30 = *(__int64 *)(*(_QWORD *)&String2.Length + 40LL) >> *(_BYTE *)(*(_QWORD *)(a2 + 96) + 480LL);
        v49 = v30;
        while ( v28 <= v30 )
        {
          if ( v21 )
            goto LABEL_72;
          v47 = 0LL;
          if ( (unsigned __int8)NtfsLookupRealAllocationInternal(a1, (__int64)Scb, 0, v28, v50, &v47, 0LL, 0LL) )
          {
            v31 = *(_QWORD *)(a3 + 64);
            if ( *(_DWORD *)(v31 + 8) != 1 )
            {
              v32 = v45;
              goto LABEL_74;
            }
            v33 = v50[0] + v47 - 1;
            if ( !v47 )
              v33 = v50[0];
            for ( j = 0; j < *(_DWORD *)(v31 + 4); ++j )
            {
              v35 = *(_QWORD *)(v31 + 16LL * j + 16);
              if ( v50[0] <= *(_QWORD *)(v31 + 16LL * j + 24) + v35 - 1 && v33 >= v35 )
              {
                v21 = 1;
                break;
              }
            }
            v28 += v47;
          }
          else if ( v47 <= 0 )
          {
            ++v28;
          }
          else
          {
            v28 += v47;
          }
          v48 = v28;
          v30 = v49;
          Scb = *(__int16 **)SourceString;
        }
        if ( v21 )
          goto LABEL_72;
        v32 = v45;
        if ( (**(_DWORD **)(a3 + 64) & 0x20) != 0 )
        {
          v32 = v45 | 8;
          v21 = 1;
        }
LABEL_73:
        if ( v21 )
        {
LABEL_74:
          if ( *(_BYTE *)(a3 + 32) )
          {
            v6 = v44;
          }
          else
          {
            v6 = NtfsAddFileEntryToBuffer(a1, a3, a2, *(__int64 *)SourceString);
            v44 = v6;
            if ( v6 < 0 )
              goto LABEL_94;
          }
          if ( (**(_DWORD **)(a3 + 64) & 0xC) != 0 )
          {
            v6 = NtfsAddStreamLayoutEntryToBuffer(a1, a3, (int **)v52, v29, *(__int64 *)SourceString, v32, v49);
            v44 = v6;
            if ( v6 < 0 )
              goto LABEL_94;
          }
        }
        else
        {
          v6 = v44;
        }
        if ( v42 )
        {
          v20 = 0;
        }
        else
        {
          if ( v52[5] )
          {
            LODWORD(Sizea) = 0;
            v20 = NtfsLookupExternalAttribute(a1, a2, 0, 0LL, 0LL, 0, 0LL, Sizea, (__int64)v52);
          }
          else
          {
            v20 = NtfsLookupInFileRecord(a1, a2, 0LL, 0, 0LL, 0LL, 0, 0LL, 0, (__int64)v52);
          }
          if ( !v20 )
          {
            v42 = 1;
            NtfsCleanupAttributeContext(v36, v52);
            memset(v52, 0, 0x58uLL);
            v20 = NtfsLookupInFileRecord(a1, a2, (_DWORD *)(a2 + 8), 32, 0LL, 0LL, 0, 0LL, 0, (__int64)v52);
          }
        }
      }
      if ( (**(_BYTE **)(a3 + 64) & 0x20) != 0 )
        v21 = 1;
LABEL_71:
      v29 = *(_QWORD *)&String2.Length;
LABEL_72:
      v32 = v45;
      goto LABEL_73;
    }
  }
  if ( NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(0LL, 3221226029LL, 1209247LL);
  v6 = -1073741267;
  v44 = -1073741267;
LABEL_94:
  NtfsCleanupAttributeContext(v7, v52);
  NtfsFreeSnapshotsForFcb(a1, a2);
  v37 = *(_QWORD *)(a2 + 96);
  if ( *(_QWORD *)(*(_QWORD *)(v37 + 48) + 168LL) == a2 || *(_QWORD *)(*(_QWORD *)(v37 + 72) + 168LL) == a2 )
    NtfsReleaseFcbEx(a1, a2, 0);
  if ( v6 >= 0 && v43 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 3221226029LL, 1209710LL);
    v44 = -1073741267;
  }
  if ( NtfsStatusDebugFlags && v44 )
    NtfsStatusTraceAndDebugInternal(0LL, v44, 1209713LL);
  return v44;
}
