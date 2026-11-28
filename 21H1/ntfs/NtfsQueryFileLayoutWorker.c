/*
 * XREFs of NtfsQueryFileLayoutWorker @ 0x1C00CA510
 * Callers:
 *     <none>
 * Callees:
 *     NtfsReleaseFcbEx @ 0x1C00047D0 (NtfsReleaseFcbEx.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C000B170 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsLookupRealAllocationInternal @ 0x1C0011E60 (NtfsLookupRealAllocationInternal.c)
 *     NtfsFreeSnapshotsForFcb @ 0x1C00157C0 (NtfsFreeSnapshotsForFcb.c)
 *     __security_check_cookie @ 0x1C00328F0 (__security_check_cookie.c)
 *     memset @ 0x1C0034080 (memset.c)
 *     NtfsAddStreamLayoutEntryToBuffer @ 0x1C00CAE90 (NtfsAddStreamLayoutEntryToBuffer.c)
 *     NtfsAddFileEntryToBuffer @ 0x1C00CBBBC (NtfsAddFileEntryToBuffer.c)
 *     NtfsLookupExternalAttribute @ 0x1C00D9C30 (NtfsLookupExternalAttribute.c)
 *     NtfsLookupInFileRecord @ 0x1C00DD590 (NtfsLookupInFileRecord.c)
 *     NtfsCleanupAttributeContext @ 0x1C01096BC (NtfsCleanupAttributeContext.c)
 *     NtfsUpdateScbFromAttribute @ 0x1C0121AF0 (NtfsUpdateScbFromAttribute.c)
 *     NtfsCreateScb @ 0x1C0124370 (NtfsCreateScb.c)
 */

__int64 __fastcall NtfsQueryFileLayoutWorker(_SLIST_ENTRY *a1, __int64 a2, __int64 a3)
{
  char v6; // di
  int v7; // r12d
  _DWORD *v8; // rdx
  int v9; // eax
  char v10; // al
  char v11; // r12
  int v12; // r14d
  __int64 v13; // rdi
  char v14; // si
  __int64 Scb; // rdx
  _DWORD *v16; // rcx
  __int64 v17; // rcx
  __int64 v18; // rsi
  __int64 v19; // rax
  __int64 v20; // rdx
  __int64 v21; // rsi
  unsigned int v22; // eax
  unsigned int v23; // ecx
  unsigned int v24; // r10d
  bool v25; // r9
  unsigned int i; // r8d
  char v27; // r14
  char v28; // al
  __int64 v29; // rcx
  __int64 v30; // rsi
  __int64 v31; // r10
  unsigned int j; // r8d
  __int64 v33; // r11
  __int64 v34; // rcx
  size_t v36; // [rsp+38h] [rbp-150h]
  size_t v37; // [rsp+38h] [rbp-150h]
  bool v38; // [rsp+51h] [rbp-137h]
  char v39; // [rsp+52h] [rbp-136h]
  bool v40; // [rsp+54h] [rbp-134h]
  unsigned int v41; // [rsp+58h] [rbp-130h]
  __int64 v42; // [rsp+68h] [rbp-120h] BYREF
  __int64 v43; // [rsp+70h] [rbp-118h]
  __int64 v44; // [rsp+78h] [rbp-110h] BYREF
  __int64 v45; // [rsp+80h] [rbp-108h]
  _QWORD v46[12]; // [rsp+90h] [rbp-F8h] BYREF
  UNICODE_STRING String2; // [rsp+F0h] [rbp-98h] BYREF
  __int128 v48; // [rsp+100h] [rbp-88h] BYREF
  __int64 v49; // [rsp+110h] [rbp-78h]
  __int64 v50; // [rsp+118h] [rbp-70h]
  _SLIST_ENTRY *v51; // [rsp+120h] [rbp-68h]
  _UNICODE_STRING DestinationString; // [rsp+128h] [rbp-60h] BYREF
  WCHAR SourceString[8]; // [rsp+138h] [rbp-50h] BYREF

  v51 = a1;
  v50 = a2;
  v49 = 0LL;
  v6 = 0;
  v40 = 0;
  v7 = 0;
  v41 = 0;
  memset(v46, 0, 0x58uLL);
  v8 = *(_DWORD **)(a3 + 64);
  v9 = v8[2];
  if ( v9 == 2 )
  {
    v22 = *(_DWORD *)(a2 + 8);
    if ( v22 < v8[4 * v8[3] + 4] || (v23 = v8[4 * v8[3] + 6], v22 > v23) )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 3221226029LL, 1199748LL);
      v7 = -1073741267;
      v41 = -1073741267;
      goto LABEL_97;
    }
    v40 = v22 == v23;
  }
  else if ( v9 == 3 )
  {
    v24 = v8[1];
    if ( v24 )
    {
      v25 = 0;
      for ( i = 0; i < v24; ++i )
      {
        if ( *(unsigned __int8 *)(a2 + 36) == v8[i + 4] )
          goto LABEL_3;
      }
    }
    else
    {
      v25 = *(_BYTE *)(a2 + 36) != 0;
    }
    if ( !v25 )
      goto LABEL_97;
  }
LABEL_3:
  if ( (*v8 & 0x800) != 0 )
  {
    v27 = 0;
    v28 = NtfsLookupInFileRecord((_DWORD)a1, a2, 0LL, 0LL, 0, 0LL, 0, (unsigned int)v46);
    while ( v28 )
    {
      v30 = v46[0];
      if ( (**(_DWORD **)(a3 + 64) & 0x1000) != 0 && *(_DWORD *)v46[0] == 256 )
      {
        if ( *(_BYTE *)(v46[0] + 9LL) )
        {
          wcscpy((wchar_t *)SourceString, L"$DSC");
          DestinationString = 0LL;
          String2 = 0LL;
          RtlInitUnicodeString(&DestinationString, SourceString);
          String2.MaximumLength = 2 * *(unsigned __int8 *)(v30 + 9);
          String2.Length = String2.MaximumLength;
          String2.Buffer = (PWCH)(v30 + *(unsigned __int16 *)(v30 + 10));
          if ( RtlEqualUnicodeString(&DestinationString, &String2, 1u) )
          {
            v27 = 1;
            break;
          }
        }
      }
      if ( v6 )
      {
        v28 = 0;
      }
      else
      {
        if ( v46[5] )
        {
          LODWORD(v37) = 0;
          v28 = NtfsLookupExternalAttribute((_DWORD)a1, a2, 0, 0LL, 0LL, 0, 0LL, v37, (__int64)v46);
        }
        else
        {
          v28 = NtfsLookupInFileRecord((_DWORD)a1, a2, 0LL, 0LL, 0, 0LL, 0, (unsigned int)v46);
        }
        if ( !v28 )
        {
          v6 = 1;
          NtfsCleanupAttributeContext(v29, v46);
          memset(v46, 0, 0x58uLL);
          v28 = NtfsLookupInFileRecord((_DWORD)a1, a2, 0LL, 0LL, 0, 0LL, 0, (unsigned int)v46);
        }
      }
    }
    NtfsCleanupAttributeContext(v29, v46);
    memset(v46, 0, 0x58uLL);
    if ( !v27 )
      goto LABEL_30;
  }
  v10 = NtfsLookupInFileRecord((_DWORD)a1, a2, 0LL, 0LL, 0, 0LL, 0, (unsigned int)v46);
  v39 = 0;
  while ( v10 )
  {
    v48 = 0LL;
    v45 = 0LL;
    v11 = 0;
    v38 = 1;
    v12 = 0;
    v13 = v46[0];
    if ( *(_BYTE *)(v46[0] + 8LL) )
    {
      v14 = 0;
      v38 = *(_QWORD *)(v46[0] + 16LL) == 0LL;
    }
    else
    {
      v14 = 1;
      v12 = 12;
    }
    WORD1(v48) = 2 * *(unsigned __int8 *)(v46[0] + 9LL);
    LOWORD(v48) = WORD1(v48);
    if ( *(_BYTE *)(v46[0] + 9LL) )
      *((_QWORD *)&v48 + 1) = v46[0] + *(unsigned __int16 *)(v46[0] + 10LL);
    Scb = NtfsCreateScb((_DWORD)a1, a2, *(_DWORD *)v46[0], (unsigned int)&v48, 0, 0LL, 0LL);
    *(_QWORD *)SourceString = Scb;
    if ( (*(_DWORD *)(Scb + 184) & 0x20) == 0 )
    {
      NtfsUpdateScbFromAttribute(a1, Scb, v13);
      Scb = *(_QWORD *)SourceString;
    }
    v16 = *(_DWORD **)(a3 + 64);
    if ( (*v16 & 4) == 0 && v16[2] != 1 )
    {
      v7 = NtfsAddFileEntryToBuffer(a1, a3, a2, Scb);
      v41 = v7;
      if ( v7 < 0 )
        goto LABEL_97;
      break;
    }
    if ( v14 )
    {
      if ( (*v16 & 0x20) == 0 )
        goto LABEL_15;
    }
    else
    {
      if ( !v38 )
        goto LABEL_15;
      v44 = 0LL;
      v42 = 0LL;
      v18 = 0LL;
      v43 = 0LL;
      v19 = *(__int64 *)(v13 + 40) >> *(_BYTE *)(*(_QWORD *)(a2 + 96) + 488LL);
      v45 = v19;
      while ( v18 <= v19 )
      {
        if ( v11 )
          goto LABEL_37;
        v42 = 0LL;
        if ( (unsigned __int8)NtfsLookupRealAllocationInternal((__int64)a1, Scb, 0, v18, &v44, &v42, 0LL, 0LL) )
        {
          v20 = *(_QWORD *)(a3 + 64);
          if ( *(_DWORD *)(v20 + 8) != 1 )
            goto LABEL_37;
          v31 = v42 + v44 - 1;
          if ( !v42 )
            v31 = v44;
          for ( j = 0; j < *(_DWORD *)(v20 + 4); ++j )
          {
            v33 = *(_QWORD *)(v20 + 16LL * j + 16);
            if ( v44 <= *(_QWORD *)(v20 + 16LL * j + 24) + v33 - 1 && v31 >= v33 )
            {
              v11 = 1;
              break;
            }
          }
          v18 += v42;
        }
        else if ( v42 <= 0 )
        {
          ++v18;
        }
        else
        {
          v18 += v42;
        }
        v43 = v18;
        Scb = *(_QWORD *)SourceString;
        v19 = v45;
      }
      if ( !v11 )
      {
        if ( (**(_DWORD **)(a3 + 64) & 0x20) == 0 )
          goto LABEL_15;
        v12 |= 8u;
      }
    }
LABEL_37:
    v21 = *(_QWORD *)SourceString;
    if ( !*(_BYTE *)(a3 + 32) )
    {
      v7 = NtfsAddFileEntryToBuffer(a1, a3, a2, *(_QWORD *)SourceString);
      v41 = v7;
      if ( v7 < 0 )
        goto LABEL_97;
    }
    if ( (**(_DWORD **)(a3 + 64) & 4) == 0 )
      break;
    v7 = NtfsAddStreamLayoutEntryToBuffer((_DWORD)a1, a3, (unsigned int)v46, v13, v21, v12, v45);
    v41 = v7;
    if ( v7 < 0 )
      goto LABEL_97;
LABEL_15:
    if ( v39 )
    {
      v10 = 0;
    }
    else
    {
      if ( v46[5] )
      {
        LODWORD(v36) = 0;
        v10 = NtfsLookupExternalAttribute((_DWORD)a1, a2, 0, 0LL, 0LL, 0, 0LL, v36, (__int64)v46);
      }
      else
      {
        v10 = NtfsLookupInFileRecord((_DWORD)a1, a2, 0LL, 0LL, 0, 0LL, 0, (unsigned int)v46);
      }
      if ( !v10 )
      {
        v39 = 1;
        if ( v46[2] )
        {
          CcUnpinData((PVOID)v46[2]);
          v46[2] = 0LL;
        }
        if ( v46[5] )
        {
          CcUnpinData((PVOID)v46[5]);
          v46[5] = 0LL;
        }
        if ( v46[9] )
        {
          CcUnpinData((PVOID)v46[9]);
          v46[9] = 0LL;
        }
        memset(v46, 0, 0x58uLL);
        v10 = NtfsLookupInFileRecord((_DWORD)a1, a2, 0LL, 0LL, 0, 0LL, 0, (unsigned int)v46);
      }
    }
  }
  if ( *(_BYTE *)(a3 + 32) )
  {
    v17 = *(_QWORD *)(a3 + 8);
    if ( v17 )
    {
      *(_BYTE *)(a3 + 33) = 1;
      *(_DWORD *)(v17 + 4) = *(_DWORD *)a3 - v17;
      *(_BYTE *)(a3 + 33) = 0;
    }
    *(_QWORD *)(a3 + 8) = *(_QWORD *)a3;
    *(_QWORD *)a3 = *(_QWORD *)(a3 + 24);
    ++*(_DWORD *)(a3 + 36);
    *(_BYTE *)(a3 + 32) = 0;
  }
LABEL_30:
  v7 = v41;
LABEL_97:
  if ( v46[2] )
  {
    CcUnpinData((PVOID)v46[2]);
    v46[2] = 0LL;
  }
  if ( v46[5] )
  {
    CcUnpinData((PVOID)v46[5]);
    v46[5] = 0LL;
  }
  if ( v46[9] )
  {
    CcUnpinData((PVOID)v46[9]);
    v46[9] = 0LL;
  }
  NtfsFreeSnapshotsForFcb(a1, a2);
  v34 = *(_QWORD *)(a2 + 96);
  if ( *(_QWORD *)(*(_QWORD *)(v34 + 48) + 168LL) == a2 || *(_QWORD *)(*(_QWORD *)(v34 + 72) + 168LL) == a2 )
    NtfsReleaseFcbEx((__int64)a1, a2, 0);
  if ( v7 >= 0 && v40 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 3221226029LL, 1200242LL);
    v41 = -1073741267;
  }
  if ( NtfsStatusDebugFlags
    && v41
    && v41 != 294
    && v41 - 298 > 1
    && v41 < 0xFFFFFFED
    && v41 != -1073741608
    && v41 != -1073741802
    && v41 + 2147483643 > 1
    && v41 != 259 )
  {
    NtfsStatusTraceAndDebugInternal(0LL, v41, 1200245LL);
  }
  return v41;
}
