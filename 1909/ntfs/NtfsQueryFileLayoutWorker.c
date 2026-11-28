/*
 * XREFs of NtfsQueryFileLayoutWorker @ 0x1C01F8200
 * Callers:
 *     <none>
 * Callees:
 *     NtfsLookupRealAllocationInternal @ 0x1C000A570 (NtfsLookupRealAllocationInternal.c)
 *     NtfsFreeSnapshotsForFcb @ 0x1C000C694 (NtfsFreeSnapshotsForFcb.c)
 *     NtfsReleaseFcbEx @ 0x1C0020A50 (NtfsReleaseFcbEx.c)
 *     __security_check_cookie @ 0x1C002F1B0 (__security_check_cookie.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002F320 (NtfsStatusTraceAndDebugInternal.c)
 *     memset @ 0x1C002FB80 (memset.c)
 *     NtfsCleanupAttributeContext @ 0x1C00DA420 (NtfsCleanupAttributeContext.c)
 *     NtfsLookupInFileRecord @ 0x1C00E00A0 (NtfsLookupInFileRecord.c)
 *     NtfsUpdateScbFromAttribute @ 0x1C00E5590 (NtfsUpdateScbFromAttribute.c)
 *     NtfsCreateScb @ 0x1C0124C90 (NtfsCreateScb.c)
 *     NtfsLookupExternalAttribute @ 0x1C0137B20 (NtfsLookupExternalAttribute.c)
 *     NtfsAddFileEntryToBuffer @ 0x1C01EB494 (NtfsAddFileEntryToBuffer.c)
 *     NtfsAddStreamLayoutEntryToBuffer @ 0x1C01EBD80 (NtfsAddStreamLayoutEntryToBuffer.c)
 */

__int64 __fastcall NtfsQueryFileLayoutWorker(__int64 a1, __int64 a2, __int64 a3)
{
  int v6; // r13d
  __int64 v7; // rcx
  _DWORD *v8; // rdx
  int v9; // eax
  unsigned int v10; // eax
  unsigned int v11; // r10d
  bool v12; // r9
  unsigned int i; // r8d
  char v14; // r15
  char v15; // al
  __int64 v16; // rcx
  __int64 v17; // r14
  char v18; // al
  bool v19; // r15
  bool v20; // r14
  unsigned __int8 v21; // cl
  __int16 *v22; // r10
  __int64 v23; // r14
  __int64 v24; // rax
  char v25; // al
  unsigned int v26; // edx
  __int64 v27; // r8
  __int64 v28; // r11
  __int64 v29; // r10
  __int64 v30; // r14
  __int64 v31; // rcx
  size_t Size; // [rsp+38h] [rbp-150h]
  size_t Sizea; // [rsp+38h] [rbp-150h]
  char v35; // [rsp+50h] [rbp-138h]
  char v36; // [rsp+50h] [rbp-138h]
  char v37; // [rsp+52h] [rbp-136h]
  bool v38; // [rsp+54h] [rbp-134h]
  unsigned int v39; // [rsp+58h] [rbp-130h]
  int v40; // [rsp+5Ch] [rbp-12Ch]
  UNICODE_STRING String2; // [rsp+68h] [rbp-120h] BYREF
  __int64 v42; // [rsp+78h] [rbp-110h] BYREF
  __int64 v43; // [rsp+80h] [rbp-108h]
  LONGLONG v44; // [rsp+88h] [rbp-100h]
  _QWORD v45[2]; // [rsp+90h] [rbp-F8h] BYREF
  const void *v46; // [rsp+A0h] [rbp-E8h] BYREF
  __int64 v47; // [rsp+A8h] [rbp-E0h]
  __int64 v48; // [rsp+B0h] [rbp-D8h]
  __int64 v49; // [rsp+B8h] [rbp-D0h]
  _UNICODE_STRING DestinationString; // [rsp+C0h] [rbp-C8h] BYREF
  __int64 v51[12]; // [rsp+D0h] [rbp-B8h] BYREF
  WCHAR SourceString[8]; // [rsp+130h] [rbp-58h] BYREF

  v45[1] = a1;
  v49 = a2;
  v48 = 0LL;
  v35 = 0;
  v38 = 0;
  v6 = 0;
  v39 = 0;
  memset(v51, 0, 0x58uLL);
  v8 = *(_DWORD **)(a3 + 64);
  v9 = v8[2];
  if ( v9 != 2 )
  {
    if ( v9 == 3 )
    {
      v11 = v8[1];
      if ( v11 )
      {
        v12 = 0;
        for ( i = 0; i < v11; ++i )
        {
          v7 = i;
          if ( *(unsigned __int8 *)(a2 + 36) == v8[i + 4] )
            goto LABEL_17;
        }
      }
      else
      {
        v12 = *(_BYTE *)(a2 + 36) != 0;
      }
      if ( !v12 )
        goto LABEL_88;
    }
    goto LABEL_17;
  }
  v7 = 2LL * (unsigned int)v8[3];
  v10 = *(_DWORD *)(a2 + 8);
  if ( v10 >= v8[4 * v8[3] + 4] && v10 <= v8[4 * v8[3] + 6] )
  {
    v38 = v10 == v8[4 * v8[3] + 6];
LABEL_17:
    if ( (*v8 & 0x800) != 0 )
    {
      v14 = 0;
      v15 = NtfsLookupInFileRecord(a1, a2, (_DWORD *)(a2 + 8), 0, 0LL, 0LL, 0, 0LL, 0, (__int64)v51);
      while ( 1 )
      {
        if ( !v15 )
          goto LABEL_25;
        v17 = v51[0];
        if ( (**(_DWORD **)(a3 + 64) & 0x1000) != 0 && *(_DWORD *)v51[0] == 256 )
        {
          v16 = 0LL;
          if ( *(_BYTE *)(v51[0] + 9) )
          {
            wcscpy((wchar_t *)SourceString, L"$DSC");
            *(_QWORD *)&DestinationString.Length = 0LL;
            DestinationString.Buffer = 0LL;
            *(_QWORD *)&String2.Length = 0LL;
            String2.Buffer = 0LL;
            RtlInitUnicodeString(&DestinationString, SourceString);
            String2.MaximumLength = 2 * *(unsigned __int8 *)(v17 + 9);
            String2.Length = String2.MaximumLength;
            String2.Buffer = (PWCH)(v17 + *(unsigned __int16 *)(v17 + 10));
            if ( RtlEqualUnicodeString(&DestinationString, &String2, 1u) )
              break;
          }
        }
        if ( v35 )
        {
          v15 = 0;
        }
        else
        {
          if ( v51[5] )
          {
            LODWORD(Size) = 0;
            v15 = NtfsLookupExternalAttribute(a1, a2, 0, 0LL, 0LL, 0, 0LL, Size, (__int64)v51);
          }
          else
          {
            v15 = NtfsLookupInFileRecord(a1, a2, 0LL, 0, 0LL, 0LL, 0, 0LL, 0, (__int64)v51);
          }
          if ( !v15 )
          {
            v35 = 1;
            NtfsCleanupAttributeContext(v16, v51);
            memset(v51, 0, 0x58uLL);
            v15 = NtfsLookupInFileRecord(a1, a2, (_DWORD *)(a2 + 8), 32, 0LL, 0LL, 0, 0LL, 0, (__int64)v51);
          }
        }
      }
      v14 = 1;
LABEL_25:
      NtfsCleanupAttributeContext(v16, v51);
      memset(v51, 0, 0x58uLL);
      if ( !v14 )
        goto LABEL_88;
    }
    v18 = NtfsLookupInFileRecord(a1, a2, (_DWORD *)(a2 + 8), 0, 0LL, 0LL, 0, 0LL, 0, (__int64)v51);
    v37 = 0;
    while ( 1 )
    {
      if ( !v18 )
      {
LABEL_84:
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
        goto LABEL_88;
      }
      v46 = 0LL;
      v47 = 0LL;
      v44 = 0LL;
      v19 = 0;
      v20 = 1;
      v40 = 0;
      *(_QWORD *)SourceString = v51[0];
      if ( *(_BYTE *)(v51[0] + 8) )
      {
        v36 = 0;
        v20 = *(_QWORD *)(v51[0] + 16) == 0LL;
      }
      else
      {
        v36 = 1;
        v40 = 12;
      }
      v21 = *(_BYTE *)(v51[0] + 9);
      WORD1(v46) = 2 * v21;
      LOWORD(v46) = WORD1(v46);
      if ( v21 )
        v47 = v51[0] + *(unsigned __int16 *)(v51[0] + 10);
      v22 = NtfsCreateScb(a1, a2, *(_DWORD *)v51[0], &v46, 0, 0LL, 0LL);
      *(_QWORD *)&String2.Length = v22;
      if ( (*((_DWORD *)v22 + 46) & 0x20) == 0 )
      {
        NtfsUpdateScbFromAttribute(a1, (__int64)v22, *(__int64 *)SourceString);
        v22 = *(__int16 **)&String2.Length;
      }
      v7 = *(_QWORD *)(a3 + 64);
      if ( (*(_DWORD *)v7 & 4) == 0 && *(_DWORD *)(v7 + 8) != 1 )
      {
        v6 = NtfsAddFileEntryToBuffer(a1, a3, a2, (__int64)v22);
        v39 = v6;
        if ( v6 < 0 )
          goto LABEL_88;
        goto LABEL_84;
      }
      if ( v36 || !v20 )
        break;
      v23 = 0LL;
      v43 = 0LL;
      v24 = *(__int64 *)(*(_QWORD *)SourceString + 40LL) >> *(_BYTE *)(*(_QWORD *)(a2 + 96) + 488LL);
      v44 = v24;
      while ( v23 <= v24 && !v19 )
      {
        v42 = 0LL;
        v25 = NtfsLookupRealAllocationInternal(a1, (__int64)v22, 0, v23, v45, &v42, 0LL, 0LL);
        v26 = 0;
        if ( v25 )
        {
          v27 = *(_QWORD *)(a3 + 64);
          if ( *(_DWORD *)(v27 + 8) != 1 )
            goto LABEL_72;
          v28 = v45[0] + v42 - 1;
          if ( !v42 )
            v28 = v45[0];
          while ( v26 < *(_DWORD *)(v27 + 4) )
          {
            v29 = *(_QWORD *)(v27 + 16LL * v26 + 16);
            if ( v45[0] <= *(_QWORD *)(v27 + 16LL * v26 + 24) + v29 - 1 && v28 >= v29 )
            {
              v19 = 1;
              break;
            }
            ++v26;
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
        v24 = v44;
        v22 = *(__int16 **)&String2.Length;
      }
      if ( !v19 )
      {
        v7 = **(unsigned int **)(a3 + 64);
        if ( (v7 & 0x20) != 0 )
        {
          v40 |= 8u;
          v19 = 1;
        }
        goto LABEL_71;
      }
LABEL_72:
      v30 = *(_QWORD *)&String2.Length;
      if ( !*(_BYTE *)(a3 + 32) )
      {
        v6 = NtfsAddFileEntryToBuffer(a1, a3, a2, *(__int64 *)&String2.Length);
        v39 = v6;
        if ( v6 < 0 )
          goto LABEL_88;
      }
      v7 = **(unsigned int **)(a3 + 64);
      if ( (v7 & 4) == 0 )
        goto LABEL_84;
      v6 = NtfsAddStreamLayoutEntryToBuffer(a1, a3, v51, *(__int64 *)SourceString, v30, v40, v44);
      v39 = v6;
      if ( v6 < 0 )
        goto LABEL_88;
LABEL_76:
      if ( v37 )
      {
        v18 = 0;
      }
      else
      {
        if ( v51[5] )
        {
          LODWORD(Sizea) = 0;
          v18 = NtfsLookupExternalAttribute(a1, a2, 0, 0LL, 0LL, 0, 0LL, Sizea, (__int64)v51);
        }
        else
        {
          v18 = NtfsLookupInFileRecord(a1, a2, 0LL, 0, 0LL, 0LL, 0, 0LL, 0, (__int64)v51);
        }
        if ( !v18 )
        {
          v37 = 1;
          NtfsCleanupAttributeContext(v7, v51);
          memset(v51, 0, 0x58uLL);
          v18 = NtfsLookupInFileRecord(a1, a2, (_DWORD *)(a2 + 8), 32, 0LL, 0LL, 0, 0LL, 0, (__int64)v51);
        }
      }
    }
    if ( v36 )
      v19 = (*(_DWORD *)v7 & 0x20) != 0;
LABEL_71:
    if ( !v19 )
      goto LABEL_76;
    goto LABEL_72;
  }
  if ( NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(0LL, 3221226029LL, 1199612LL);
  v6 = -1073741267;
  v39 = -1073741267;
LABEL_88:
  NtfsCleanupAttributeContext(v7, v51);
  NtfsFreeSnapshotsForFcb(a1, a2);
  v31 = *(_QWORD *)(a2 + 96);
  if ( *(_QWORD *)(*(_QWORD *)(v31 + 48) + 168LL) == a2 || *(_QWORD *)(*(_QWORD *)(v31 + 72) + 168LL) == a2 )
    NtfsReleaseFcbEx(a1, a2, 0);
  if ( v6 >= 0 && v38 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 3221226029LL, 1200097LL);
    v39 = -1073741267;
  }
  if ( NtfsStatusDebugFlags && v39 )
    NtfsStatusTraceAndDebugInternal(0LL, v39, 1200100LL);
  return v39;
}
