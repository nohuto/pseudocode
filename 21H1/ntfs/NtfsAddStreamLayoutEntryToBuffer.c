/*
 * XREFs of NtfsAddStreamLayoutEntryToBuffer @ 0x1C00CAE90
 * Callers:
 *     NtfsQueryFileLayoutWorker @ 0x1C00CA510 (NtfsQueryFileLayoutWorker.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C000B170 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsLookupNtfsMcbEntryWithSyncFlag @ 0x1C0012CD0 (NtfsLookupNtfsMcbEntryWithSyncFlag.c)
 *     NtfsGetNextNtfsMcbEntry @ 0x1C0014510 (NtfsGetNextNtfsMcbEntry.c)
 *     memmove @ 0x1C0033DC0 (memmove.c)
 *     memset @ 0x1C0034080 (memset.c)
 *     NtfsLookupInFileRecord @ 0x1C00DD590 (NtfsLookupInFileRecord.c)
 *     NtfsQueryEaSimpleScan @ 0x1C00FBA78 (NtfsQueryEaSimpleScan.c)
 *     NtfsMapAttributeValue @ 0x1C00FE81C (NtfsMapAttributeValue.c)
 *     NtfsCleanupAttributeContext @ 0x1C01096BC (NtfsCleanupAttributeContext.c)
 *     NtfsPreloadAllocationInternal @ 0x1C0109724 (NtfsPreloadAllocationInternal.c)
 */

__int64 __fastcall NtfsAddStreamLayoutEntryToBuffer(
        int a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        int a6,
        __int64 a7)
{
  int v8; // edi
  size_t v9; // rbx
  __int64 v10; // rcx
  __int64 v11; // r14
  unsigned __int16 *v12; // rdx
  int v13; // r9d
  unsigned int *v14; // r10
  unsigned int v15; // r12d
  unsigned int v16; // eax
  unsigned __int64 v17; // rdi
  unsigned int v18; // r8d
  unsigned int v19; // r12d
  unsigned int v20; // eax
  unsigned int v21; // r9d
  unsigned int v22; // eax
  __int64 v23; // rdx
  char NextNtfsMcbEntry; // al
  char v25; // al
  __int64 v26; // rcx
  int *v27; // r8
  int v28; // edx
  __int64 v29; // rax
  __int64 v30; // rax
  __int64 v31; // rcx
  int v32; // r8d
  int v33; // ecx
  __int16 v34; // r8
  int v35; // ecx
  __int64 v36; // rbx
  _WORD *v37; // rdi
  unsigned int v38; // edx
  void *v39; // rdi
  __int64 v40; // rbx
  __int64 v41; // r8
  const UNICODE_STRING *v42; // rbx
  unsigned int v43; // edx
  unsigned int v44; // eax
  _DWORD *v45; // rcx
  unsigned int v46; // edx
  unsigned int v47; // eax
  int v48; // r13d
  __m128i v49; // xmm0
  NTSTATUS v50; // eax
  size_t v51; // rdx
  ULONG v52; // eax
  unsigned int v53; // eax
  int v55; // [rsp+50h] [rbp-158h]
  char v56; // [rsp+54h] [rbp-154h]
  unsigned int v57; // [rsp+58h] [rbp-150h]
  int v58; // [rsp+60h] [rbp-148h]
  ULONG v59; // [rsp+64h] [rbp-144h] BYREF
  ULONG BufferLength; // [rsp+68h] [rbp-140h] BYREF
  int v61; // [rsp+6Ch] [rbp-13Ch]
  unsigned int v62; // [rsp+70h] [rbp-138h]
  unsigned int v63; // [rsp+74h] [rbp-134h]
  int v64; // [rsp+78h] [rbp-130h]
  unsigned __int64 v65; // [rsp+80h] [rbp-128h]
  PVOID Bcb; // [rsp+88h] [rbp-120h] BYREF
  void *Src; // [rsp+90h] [rbp-118h] BYREF
  LONGLONG v68; // [rsp+98h] [rbp-110h] BYREF
  int v69; // [rsp+A0h] [rbp-108h]
  LONGLONG v70; // [rsp+A8h] [rbp-100h] BYREF
  PREPARSE_DATA_BUFFER ReparseBuffer; // [rsp+B0h] [rbp-F8h] BYREF
  LONGLONG v72; // [rsp+B8h] [rbp-F0h] BYREF
  _DWORD *v73; // [rsp+C0h] [rbp-E8h]
  int v74[2]; // [rsp+C8h] [rbp-E0h] BYREF
  const UNICODE_STRING *v75; // [rsp+D0h] [rbp-D8h]
  __int64 v76; // [rsp+D8h] [rbp-D0h]
  __int64 v77; // [rsp+E0h] [rbp-C8h]
  _DWORD *v78; // [rsp+E8h] [rbp-C0h]
  __m128i v79; // [rsp+F0h] [rbp-B8h]
  char v80; // [rsp+100h] [rbp-A8h] BYREF
  _QWORD v81[19]; // [rsp+110h] [rbp-98h] BYREF

  v57 = 0;
  v8 = 0;
  Src = 0LL;
  v9 = 0LL;
  v76 = 0LL;
  v58 = 0;
  LOWORD(v61) = 0;
  Bcb = 0LL;
  BufferLength = 0;
  ReparseBuffer = 0LL;
  v56 = 0;
  memset(v81, 0, 0x58uLL);
  v64 = 0;
  v69 = a6 & 4;
  v11 = *(_QWORD *)(a2 + 24);
  v77 = v11;
  v12 = (unsigned __int16 *)(a5 + 248);
  v75 = (const UNICODE_STRING *)(a5 + 248);
  v13 = *(unsigned __int16 *)(a5 + 248);
  v14 = (unsigned int *)(a5 + 240);
  v73 = (_DWORD *)(a5 + 240);
  if ( (_WORD)v13 || *v14 != 128 )
  {
    v38 = *v14;
    if ( *v14 != 160
      || (v10 = *(unsigned int *)(*(_QWORD *)a2 + 12LL), (v10 & 0x10) == 0)
      || (v10 = 8LL, (_WORD)v13 != 8)
      || (v73 = (_DWORD *)(a5 + 240), v10 = **(_QWORD **)(a5 + 256), v10 != 0x30003300490024LL) )
    {
      v39 = (void *)(*(_QWORD *)(*(_QWORD *)(a5 + 176) + 4712LL) + 160LL * ((v38 >> 4) - 1));
      Src = v39;
      v40 = -1LL;
      do
        ++v40;
      while ( *((_WORD *)v39 + v40) );
      v9 = (unsigned int)(2 * v40);
      v8 = v9 + v13 + 4;
      v73 = (_DWORD *)(a5 + 240);
    }
    v12 = (unsigned __int16 *)(a5 + 248);
  }
  v15 = (v8 + 55) & 0xFFFFFFF8;
  v16 = *(_DWORD *)(a2 + 44);
  if ( v16 < v15 )
  {
    if ( !NtfsStatusDebugFlags )
    {
LABEL_53:
      v57 = -1073741789;
LABEL_38:
      v36 = a3;
      goto LABEL_123;
    }
    v41 = 1198906LL;
    goto LABEL_52;
  }
  *(_DWORD *)(a2 + 44) = v16 - v15;
  *(_DWORD *)(a2 + 48) += v15;
  *(_BYTE *)(a2 + 33) = 1;
  *(_DWORD *)(v11 + 44) = v8;
  if ( v8 )
  {
    *(_WORD *)(v11 + 48) = 58;
    v65 = v11 + 50;
    memmove((void *)(v11 + 50), *(const void **)(a5 + 256), *v12);
    v37 = (_WORD *)(*(unsigned __int16 *)(a5 + 248) + v11 + 50);
    *v37 = 58;
    memmove(v37 + 1, Src, v9);
    v17 = ((unsigned __int64)v37 + v9 + 9) & 0xFFFFFFFFFFFFFFF8uLL;
  }
  else
  {
    v17 = (v11 + 55) & 0xFFFFFFFFFFFFFFF8uLL;
  }
  v65 = v17;
  *(_BYTE *)(a2 + 33) = 0;
  *(_BYTE *)(a2 + 33) = 1;
  *(_DWORD *)(v11 + 12) = 0;
  *(_BYTE *)(a2 + 33) = 0;
  if ( !v69 && (**(_DWORD **)(a2 + 64) & 8) != 0 )
  {
    v72 = 0LL;
    v70 = 0LL;
    v68 = 0LL;
    *(_QWORD *)v74 = 0LL;
    v62 = 0;
    v59 = 0;
    Src = 0LL;
    NtfsPreloadAllocationInternal(a1, a5, 0, 0, a7, 0LL);
    if ( NtfsLookupNtfsMcbEntryWithSyncFlag(a5 + 384, 0LL, 0LL, (LONGLONG *)v74, &v70, &v68, (__int64 *)&Src, &v59) )
    {
      v18 = 0;
      v63 = 0;
      v19 = v15 + 24;
      v20 = *(_DWORD *)(a2 + 44);
      if ( v20 < 0x18 )
      {
        if ( !NtfsStatusDebugFlags )
          goto LABEL_53;
        v41 = 1199050LL;
      }
      else
      {
        *(_DWORD *)(a2 + 44) = v20 - 24;
        *(_DWORD *)(a2 + 48) += 24;
        *(_BYTE *)(a2 + 33) = 1;
        *(_DWORD *)v17 = 3;
        *(_BYTE *)(a2 + 33) = 0;
        *(_BYTE *)(a2 + 33) = 1;
        v72 = *(_QWORD *)v74 - v68;
        *(_QWORD *)(v17 + 16) = *(_QWORD *)v74 - v68;
        *(_DWORD *)(v17 + 8) = 0;
        *(_BYTE *)(a2 + 33) = 0;
        v21 = 0;
        v62 = 0;
        while ( 1 )
        {
          v22 = *(_DWORD *)(a2 + 44);
          if ( v22 < 0x10 )
            break;
          *(_DWORD *)(a2 + 44) = v22 - 16;
          *(_DWORD *)(a2 + 48) += 16;
          *(_BYTE *)(a2 + 33) = 1;
          v23 = 2LL * v21;
          *(_QWORD *)(v17 + 8 * v23 + 24) = v72 + v68;
          *(_QWORD *)(v17 + 8 * v23 + 32) = v70;
          v63 = v18 + 1;
          *(_BYTE *)(a2 + 33) = 0;
          if ( v70 != -1 )
            v76 += v68;
          v62 = v21 + 1;
          NextNtfsMcbEntry = NtfsGetNextNtfsMcbEntry(a5 + 384, (__int64 *)&Src, ++v59, &v72, &v70, &v68);
          v18 = v63;
          v21 = v62;
          if ( !NextNtfsMcbEntry )
          {
            v59 = 0;
            v25 = NtfsGetNextNtfsMcbEntry(a5 + 384, (__int64 *)&Src, 0xFFFFFFFF, &v72, &v70, &v68);
            v18 = v63;
            v21 = v62;
            if ( !v25 )
            {
              v59 = -1;
              *(_BYTE *)(a2 + 33) = 1;
              v26 = 16LL * v18;
              v15 = v26 + v19;
              *(_DWORD *)(v17 + 8) = v18;
              *(_DWORD *)(v11 + 12) = v17 - v11;
              *(_BYTE *)(a2 + 33) = 0;
              v17 = (v26 + v17 + 31) & 0xFFFFFFFFFFFFFFF8uLL;
              v65 = v17;
              goto LABEL_17;
            }
          }
        }
        if ( !NtfsStatusDebugFlags )
          goto LABEL_53;
        v41 = 1199107LL;
      }
      goto LABEL_52;
    }
  }
LABEL_17:
  *(_BYTE *)(a2 + 33) = 1;
  v78 = (_DWORD *)(v11 + 32);
  *(_DWORD *)(v11 + 32) = 0;
  *(_BYTE *)(a2 + 33) = 0;
  v27 = *(int **)(a2 + 64);
  v28 = *v27;
  if ( (*v27 & 0x80u) == 0 )
  {
LABEL_18:
    *(_BYTE *)(a2 + 33) = 1;
    *(_QWORD *)v11 = 1LL;
    *(_DWORD *)(v11 + 36) = *v73;
    *(_QWORD *)(v11 + 24) = *(_QWORD *)(a5 + 32);
    v29 = *(_QWORD *)(a5 + 176);
    if ( a5 == *(_QWORD *)(v29 + 88) )
    {
      v30 = v76 << *(_BYTE *)(v29 + 488);
    }
    else if ( v69 )
    {
      *(_QWORD *)(v11 + 24) = *(unsigned int *)(a4 + 16);
      v30 = (*(_DWORD *)(a4 + 16) + 7) & 0xFFFFFFF8;
    }
    else
    {
      v30 = *(_QWORD *)(a5 + 456);
    }
    *(_QWORD *)(v11 + 16) = v30;
    *(_DWORD *)(v11 + 8) = 0;
    v31 = *(_QWORD *)(a5 + 168);
    if ( (*(_DWORD *)(v31 + 4) & 4) != 0
      || (v32 = *(_DWORD *)(v31 + 8), (unsigned int)(v32 - 1) <= 2)
      || (unsigned int)(v32 - 6) <= 1
      || (v33 = 0, v32 == 8) )
    {
      *(_DWORD *)(v11 + 8) = 1;
      v33 = 1;
    }
    if ( (*(_DWORD *)(a5 + 496) & 2) != 0 )
    {
      v33 |= 2u;
      *(_DWORD *)(v11 + 8) = v33;
    }
    if ( v58 == 1 )
      *(_DWORD *)(v11 + 8) = v33 | 0x10;
    *(_DWORD *)(v11 + 40) = 0;
    v34 = *(_WORD *)(a5 + 444);
    v35 = 0;
    if ( v34 < 0 )
    {
      *(_DWORD *)(v11 + 40) = 512;
      v34 = *(_WORD *)(a5 + 444);
      v35 = 512;
    }
    if ( (_BYTE)v34 )
    {
      v35 |= 0x800u;
      *(_DWORD *)(v11 + 40) = v35;
      v34 = *(_WORD *)(a5 + 444);
    }
    if ( (v34 & 0x4000) != 0 )
      *(_DWORD *)(v11 + 40) = v35 | 0x4000;
    *(_DWORD *)(v11 + 8) |= a6;
    v10 = *(_QWORD *)(a2 + 16);
    if ( v10 )
    {
      *(_DWORD *)(v10 + 4) = v11 - v10;
    }
    else
    {
      v10 = *(_QWORD *)a2;
      *(_DWORD *)(*(_QWORD *)a2 + 28LL) = v11 - *(_QWORD *)a2;
    }
    *(_BYTE *)(a2 + 33) = 0;
    *(_QWORD *)(a2 + 16) = v11;
    *(_QWORD *)(a2 + 24) = v11 + v15;
    ++*(_DWORD *)(a2 + 40);
    goto LABEL_38;
  }
  v55 = 8;
  v10 = (unsigned int)(*v73 - 128);
  if ( *v73 == 128 )
  {
    if ( (v28 & 0x2000) == 0 )
      goto LABEL_78;
    v43 = 24;
    v53 = *(_DWORD *)(a2 + 44);
    if ( v53 >= 0x18 )
    {
      v15 += 24;
      *(_DWORD *)(a2 + 44) = v53 - 24;
      *(_DWORD *)(a2 + 48) += 24;
      v58 = 1;
      *(_BYTE *)(a2 + 33) = 1;
      *(_WORD *)(v17 + 8) = 24;
      *(_QWORD *)(v17 + 16) = *(_QWORD *)(a5 + 40);
LABEL_70:
      *(_BYTE *)(a2 + 33) = 0;
      goto LABEL_79;
    }
    if ( !NtfsStatusDebugFlags )
      goto LABEL_53;
    v41 = 1199271LL;
LABEL_52:
    NtfsStatusTraceAndDebugInternal(0LL, 3221225507LL, v41);
    goto LABEL_53;
  }
  v10 = (unsigned int)(*v73 - 192);
  if ( *v73 != 192 )
  {
    v10 = (unsigned int)(*v73 - 224);
    if ( *v73 != 224 )
    {
      if ( *v73 == 256 )
      {
        if ( (v28 & 0x100) != 0 )
        {
          v42 = (const UNICODE_STRING *)(a5 + 248);
          if ( RtlEqualUnicodeString(&NtfsDSCString, (PCUNICODE_STRING)(a5 + 248), 1u) )
          {
            v43 = 16;
            v44 = *(_DWORD *)(a2 + 44);
            if ( v44 < 0x10 )
            {
              if ( !NtfsStatusDebugFlags )
                goto LABEL_53;
              v41 = 1199212LL;
              goto LABEL_52;
            }
            v15 += 16;
            *(_DWORD *)(a2 + 44) = v44 - 16;
            *(_DWORD *)(a2 + 48) += 16;
            v58 = 1;
            *(_BYTE *)(a2 + 33) = 1;
            *(_DWORD *)(v17 + 8) = *(unsigned __int8 *)(*(_QWORD *)(a5 + 168) + 224LL);
            *(_DWORD *)(v17 + 12) = *(_DWORD *)(*(_QWORD *)(a5 + 168) + 228LL);
            goto LABEL_70;
          }
          v27 = *(int **)(a2 + 64);
        }
        else
        {
          v42 = v75;
        }
        if ( ((*v27 & 0x400) == 0 || !RtlEqualUnicodeString(&NtfsEfsName, v42, 1u))
          && (**(_DWORD **)(a2 + 64) & 0x200) != 0 )
        {
          RtlEqualUnicodeString(&NtfsTxfAttrName, v42, 1u);
        }
      }
      goto LABEL_78;
    }
    if ( (v28 & 0x8000) != 0 )
    {
      v55 = 24;
      if ( *(_DWORD *)(a2 + 44) < 0x18u )
      {
        if ( !NtfsStatusDebugFlags )
          goto LABEL_53;
        v41 = 1199399LL;
        goto LABEL_52;
      }
      LODWORD(v75) = 24;
      v56 = 1;
      if ( (unsigned __int8)NtfsLookupInFileRecord(a1, *(_QWORD *)(a5 + 168), 0LL, 0LL, 0, 0LL, 0, (unsigned int)v81) )
      {
        v45 = (_DWORD *)(v81[0] + *(unsigned __int16 *)(v81[0] + 20LL));
        Src = v45;
        v46 = v45[1];
        if ( v46 )
        {
          if ( v46 <= (unsigned int)*(unsigned __int16 *)v45 + 4 )
            v46 = *(unsigned __int16 *)v45 + 4;
          v61 = v46;
          v47 = ((v46 + 7) & 0xFFFFFFF8) + 24;
          v55 = v47;
          v10 = *(unsigned int *)(a2 + 44);
          if ( (unsigned int)v10 < v47 )
          {
            if ( !NtfsStatusDebugFlags )
              goto LABEL_53;
            v41 = 1199443LL;
            goto LABEL_52;
          }
          v15 += v47;
          *(_DWORD *)(a2 + 44) = v10 - v47;
          *(_DWORD *)(a2 + 48) += v47;
          *(_QWORD *)v74 = (v17 + 31) & 0xFFFFFFFFFFFFFFF8uLL;
          NtfsMapAttributeValue(
            a1,
            *(_QWORD *)(a5 + 168),
            (unsigned int)&ReparseBuffer,
            (unsigned int)&BufferLength,
            (__int64)&Bcb,
            a3);
          v64 = 1;
          *(_BYTE *)(a2 + 33) = 1;
          v48 = v74[0];
          v79 = *(__m128i *)NtfsQueryEaSimpleScan(
                              (unsigned int)&v80,
                              0,
                              (_DWORD)ReparseBuffer,
                              (_DWORD)Src,
                              *(__int64 *)v74,
                              v61,
                              0,
                              0);
          v49 = v79;
          *(_BYTE *)(a2 + 33) = 0;
          if ( _mm_cvtsi128_si32(v49) >= 0 )
          {
            *(_BYTE *)(a2 + 33) = 1;
            *(_WORD *)(v17 + 8) = 24;
            *(_DWORD *)(v17 + 12) = v79.m128i_i32[2];
            *(_DWORD *)(v17 + 16) = v48 - v17;
            *(_BYTE *)(a2 + 33) = 0;
            v58 = 1;
          }
          else if ( NtfsStatusDebugFlags
                 && (((v79.m128i_i32[0] - 294) & 0xFFFFFFFA) != 0 || v79.m128i_i32[0] == 295)
                 && v79.m128i_i32[0] < 0xFFFFFFED
                 && v79.m128i_i32[0] != -1073741608
                 && v79.m128i_i32[0] != -1073741802
                 && (unsigned int)(v79.m128i_i32[0] + 2147483643) > 1
                 && v79.m128i_i32[0] != 259 )
          {
            NtfsStatusTraceAndDebugInternal(0LL, v79.m128i_u32[0], 1199483LL);
            v17 = v65;
            v11 = v77;
          }
          else
          {
            v17 = v65;
            v11 = v77;
          }
        }
      }
    }
LABEL_78:
    v43 = v55;
    goto LABEL_79;
  }
  if ( (v28 & 0x4000) == 0 )
  {
LABEL_116:
    v43 = v55;
LABEL_79:
    if ( v58 == 1 )
    {
      *(_BYTE *)(a2 + 33) = 1;
      *(_QWORD *)v17 = 1LL;
      *v78 = v17 - v11;
      *(_BYTE *)(a2 + 33) = 0;
      v65 = (v43 + v17 + 7) & 0xFFFFFFFFFFFFFFF8uLL;
    }
    goto LABEL_18;
  }
  if ( *(_DWORD *)(a2 + 44) < 0x18u )
  {
    if ( !NtfsStatusDebugFlags )
      goto LABEL_53;
    v41 = 1199311LL;
    goto LABEL_52;
  }
  LODWORD(v75) = 24;
  v36 = a3;
  NtfsMapAttributeValue(
    a1,
    *(_QWORD *)(a5 + 168),
    (unsigned int)&ReparseBuffer,
    (unsigned int)&BufferLength,
    (__int64)&Bcb,
    a3);
  v64 = 1;
  v50 = FsRtlValidateReparsePointBuffer(BufferLength, ReparseBuffer);
  if ( v50 == -1073741192 )
  {
    v61 = 1;
  }
  else if ( v50 == -1073741194 )
  {
    LOWORD(v61) = 2;
  }
  v51 = BufferLength;
  v52 = ((BufferLength + 7) & 0xFFFFFFF8) + 24;
  v55 = v52;
  v10 = *(unsigned int *)(a2 + 44);
  if ( (unsigned int)v10 >= v52 )
  {
    v15 += v52;
    *(_DWORD *)(a2 + 44) = v10 - v52;
    *(_DWORD *)(a2 + 48) += v52;
    *(_BYTE *)(a2 + 33) = 1;
    memmove((void *)((v17 + 31) & 0xFFFFFFFFFFFFFFF8uLL), ReparseBuffer, v51);
    *(_WORD *)(v17 + 8) = 24;
    *(_WORD *)(v17 + 10) = v61;
    *(_DWORD *)(v17 + 12) = BufferLength;
    *(_DWORD *)(v17 + 16) = ((v17 + 31) & 0xFFFFFFF8) - v17;
    *(_BYTE *)(a2 + 33) = 0;
    v58 = 1;
    goto LABEL_116;
  }
  if ( NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(0LL, 3221225507LL, 1199347LL);
  v57 = -1073741789;
LABEL_123:
  if ( v56 )
    NtfsCleanupAttributeContext(v10, v81);
  if ( v64 )
  {
    if ( *(_QWORD *)(v36 + 16) )
    {
      if ( !Bcb )
        goto LABEL_126;
      CcUnpinData(Bcb);
    }
    else
    {
      *(_QWORD *)(v36 + 16) = Bcb;
    }
    Bcb = 0LL;
  }
LABEL_126:
  if ( NtfsStatusDebugFlags && v57 )
    NtfsStatusTraceAndDebugInternal(0LL, v57, 1199665LL);
  return v57;
}
