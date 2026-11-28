/*
 * XREFs of NtfsAddStreamLayoutEntryToBuffer @ 0x1C01D95A0
 * Callers:
 *     NtfsQueryFileLayoutWorker @ 0x1C01E59E0 (NtfsQueryFileLayoutWorker.c)
 * Callees:
 *     NtfsGetNextNtfsMcbEntry @ 0x1C0006000 (NtfsGetNextNtfsMcbEntry.c)
 *     NtfsLookupNtfsMcbEntryWithSyncFlag @ 0x1C000E9C0 (NtfsLookupNtfsMcbEntryWithSyncFlag.c)
 *     EvaluateCurrentState @ 0x1C0030C08 (EvaluateCurrentState.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0031010 (NtfsStatusTraceAndDebugInternal.c)
 *     memmove @ 0x1C0031A80 (memmove.c)
 *     memset @ 0x1C0031DC0 (memset.c)
 *     NtfsPreloadAllocationInternal @ 0x1C00B66A8 (NtfsPreloadAllocationInternal.c)
 *     NtfsCleanupAttributeContext @ 0x1C00B9AE4 (NtfsCleanupAttributeContext.c)
 *     NtfsLookupInFileRecord @ 0x1C00C1490 (NtfsLookupInFileRecord.c)
 *     NtfsMapAttributeValue @ 0x1C00E849C (NtfsMapAttributeValue.c)
 *     NtfsQueryEaSimpleScan @ 0x1C012E720 (NtfsQueryEaSimpleScan.c)
 */

__int64 __fastcall NtfsAddStreamLayoutEntryToBuffer(
        __int64 a1,
        __int64 a2,
        int **a3,
        __int64 a4,
        __int64 a5,
        int a6,
        LONGLONG a7)
{
  int **v7; // rdi
  int v9; // r10d
  _WORD *v10; // r12
  __int64 v11; // r14
  __int64 v12; // rcx
  unsigned __int16 v13; // r8
  unsigned int *v14; // r11
  unsigned int v15; // edx
  __int64 v16; // rcx
  unsigned int v17; // ebx
  unsigned int v18; // eax
  _WORD *v19; // rdi
  unsigned __int64 v20; // rdi
  char v21; // al
  unsigned int v22; // r9d
  unsigned int v23; // r8d
  unsigned int v24; // ebx
  unsigned int v25; // eax
  __int64 v26; // r8
  unsigned int v27; // eax
  __int64 v28; // rdx
  char NextNtfsMcbEntry; // al
  char v30; // al
  __int64 v31; // rcx
  int *v32; // r8
  int v33; // edx
  unsigned int v34; // r8d
  unsigned int v35; // eax
  unsigned int v36; // ebx
  unsigned int v37; // edx
  unsigned int v38; // ecx
  unsigned int v39; // eax
  __m128i v40; // xmm0
  NTSTATUS v41; // eax
  size_t v42; // rdx
  ULONG v43; // eax
  unsigned int v44; // eax
  __int64 v45; // rax
  __int64 v46; // rax
  __int64 v47; // rcx
  int v48; // r8d
  int v49; // ecx
  __int16 v50; // r8
  int v51; // ecx
  unsigned int v53; // [rsp+40h] [rbp-178h]
  int v54; // [rsp+50h] [rbp-168h]
  unsigned int v55; // [rsp+54h] [rbp-164h]
  char v56; // [rsp+58h] [rbp-160h]
  unsigned int v57; // [rsp+5Ch] [rbp-15Ch]
  unsigned int v58; // [rsp+60h] [rbp-158h]
  ULONG BufferLength; // [rsp+64h] [rbp-154h] BYREF
  int v60; // [rsp+68h] [rbp-150h]
  int v61; // [rsp+6Ch] [rbp-14Ch]
  ULONG v62; // [rsp+70h] [rbp-148h] BYREF
  unsigned int v63; // [rsp+74h] [rbp-144h]
  unsigned __int64 v64; // [rsp+78h] [rbp-140h]
  PVOID Bcb; // [rsp+80h] [rbp-138h] BYREF
  unsigned int v66; // [rsp+88h] [rbp-130h]
  int v67; // [rsp+8Ch] [rbp-12Ch]
  size_t Size; // [rsp+90h] [rbp-128h]
  unsigned __int16 *v69; // [rsp+98h] [rbp-120h] BYREF
  PREPARSE_DATA_BUFFER ReparseBuffer; // [rsp+A0h] [rbp-118h] BYREF
  int v71; // [rsp+A8h] [rbp-110h]
  LONGLONG v72; // [rsp+B0h] [rbp-108h] BYREF
  LONGLONG v73; // [rsp+B8h] [rbp-100h] BYREF
  _DWORD *v74; // [rsp+C0h] [rbp-F8h]
  int v75; // [rsp+C8h] [rbp-F0h]
  __int64 v76; // [rsp+D0h] [rbp-E8h]
  __int64 v77; // [rsp+D8h] [rbp-E0h] BYREF
  __int64 v78; // [rsp+E0h] [rbp-D8h]
  int v79[2]; // [rsp+E8h] [rbp-D0h] BYREF
  _DWORD *v80; // [rsp+F0h] [rbp-C8h]
  __m128i v81; // [rsp+F8h] [rbp-C0h]
  char v82[24]; // [rsp+108h] [rbp-B0h] BYREF
  _QWORD v83[19]; // [rsp+120h] [rbp-98h] BYREF

  v7 = a3;
  v57 = 0;
  v9 = 0;
  v10 = 0LL;
  v76 = 0LL;
  v60 = 0;
  LOWORD(v67) = 0;
  Bcb = 0LL;
  BufferLength = 0;
  ReparseBuffer = 0LL;
  v56 = 0;
  v61 = 0;
  v71 = a6 & 4;
  v11 = *(_QWORD *)(a2 + 24);
  v78 = v11;
  v12 = a5 + 248;
  v13 = *(_WORD *)(a5 + 248);
  v14 = (unsigned int *)(a5 + 240);
  v74 = (_DWORD *)(a5 + 240);
  if ( v13 || *v14 != 128 )
  {
    v15 = *v14;
    if ( *v14 != 160
      || (*(_DWORD *)(*(_QWORD *)a2 + 12LL) & 0x10) == 0
      || v13 != 8
      || (v74 = (_DWORD *)(a5 + 240), **(_QWORD **)(a5 + 256) != *(_QWORD *)L"$I30") )
    {
      v10 = (_WORD *)(*(_QWORD *)(*(_QWORD *)(a5 + 176) + 4632LL) + 160LL * ((v15 >> 4) - 1));
      v16 = -1LL;
      do
        ++v16;
      while ( v10[v16] );
      LODWORD(Size) = 2 * v16;
      v9 = 2 * v16 + v13 + 4;
      v74 = (_DWORD *)(a5 + 240);
    }
    v12 = a5 + 248;
  }
  v17 = (v9 + 55) & 0xFFFFFFF8;
  v55 = v17;
  v18 = *(_DWORD *)(a2 + 44);
  if ( v18 >= v17 )
  {
    *(_DWORD *)(a2 + 44) = v18 - v17;
    *(_DWORD *)(a2 + 48) += v17;
    *(_BYTE *)(a2 + 33) = 1;
    *(_DWORD *)(v11 + 44) = v9;
    if ( v9 )
    {
      *(_WORD *)(v11 + 48) = 58;
      v64 = v11 + 50;
      memmove((void *)(v11 + 50), *(const void **)(a5 + 256), *(unsigned __int16 *)v12);
      v19 = (_WORD *)(*(unsigned __int16 *)(a5 + 248) + v11 + 50);
      *v19++ = 58;
      memmove(v19, v10, (unsigned int)Size);
      v20 = ((unsigned __int64)v19 + (unsigned int)Size + 7) & 0xFFFFFFFFFFFFFFF8uLL;
    }
    else
    {
      v20 = (v11 + 55) & 0xFFFFFFFFFFFFFFF8uLL;
    }
    v64 = v20;
    *(_BYTE *)(a2 + 33) = 0;
    *(_BYTE *)(a2 + 33) = 1;
    *(_DWORD *)(v11 + 12) = 0;
    *(_BYTE *)(a2 + 33) = 0;
    if ( !v71 && (**(_DWORD **)(a2 + 64) & 8) != 0 )
    {
      NtfsPreloadAllocationInternal(a1, a5, 0, 0LL, a7, 0LL);
      v21 = NtfsLookupNtfsMcbEntryWithSyncFlag(a5 + 384, 0LL, 0LL, (LONGLONG *)v79, &v73, &v72, &v77, &v62, v53);
      v22 = 0;
      if ( v21 )
      {
        v23 = 0;
        v63 = 0;
        v24 = v17 + 24;
        v25 = *(_DWORD *)(a2 + 44);
        if ( v25 >= 0x18 )
        {
          *(_DWORD *)(a2 + 44) = v25 - 24;
          *(_DWORD *)(a2 + 48) += 24;
          *(_BYTE *)(a2 + 33) = 1;
          *(_DWORD *)v20 = 3;
          *(_BYTE *)(a2 + 33) = 0;
          *(_BYTE *)(a2 + 33) = 1;
          v69 = (unsigned __int16 *)(*(_QWORD *)v79 - v72);
          *(_QWORD *)(v20 + 16) = *(_QWORD *)v79 - v72;
          *(_DWORD *)(v20 + 8) = 0;
          *(_BYTE *)(a2 + 33) = 0;
          v66 = 0;
          while ( 1 )
          {
            v27 = *(_DWORD *)(a2 + 44);
            if ( v27 < 0x10 )
              break;
            *(_DWORD *)(a2 + 44) = v27 - 16;
            *(_DWORD *)(a2 + 48) += 16;
            *(_BYTE *)(a2 + 33) = 1;
            v28 = 2LL * v22;
            *(_QWORD *)(v20 + 8 * v28 + 24) = (char *)v69 + v72;
            *(_QWORD *)(v20 + 8 * v28 + 32) = v73;
            v63 = v23 + 1;
            *(_BYTE *)(a2 + 33) = 0;
            if ( v73 != -1 )
              v76 += v72;
            v66 = v22 + 1;
            NextNtfsMcbEntry = NtfsGetNextNtfsMcbEntry(a5 + 384, &v77, ++v62, (LONGLONG *)&v69, &v73, &v72);
            v12 = 0LL;
            v23 = v63;
            v22 = v66;
            if ( !NextNtfsMcbEntry )
            {
              v62 = 0;
              v30 = NtfsGetNextNtfsMcbEntry(a5 + 384, &v77, 0xFFFFFFFF, (LONGLONG *)&v69, &v73, &v72);
              v23 = v63;
              v22 = v66;
              if ( !v30 )
              {
                v62 = -1;
                *(_BYTE *)(a2 + 33) = 1;
                v31 = 16LL * v23;
                v17 = v31 + v24;
                v55 = v17;
                *(_DWORD *)(v20 + 8) = v23;
                *(_DWORD *)(v11 + 12) = v20 - v11;
                *(_BYTE *)(a2 + 33) = 0;
                v20 = (v31 + v20 + 31) & 0xFFFFFFFFFFFFFFF8uLL;
                v64 = v20;
                goto LABEL_35;
              }
            }
          }
          if ( !NtfsStatusDebugFlags )
            goto LABEL_25;
          v26 = 1208587LL;
        }
        else
        {
          if ( !NtfsStatusDebugFlags )
          {
LABEL_25:
            v57 = -1073741789;
LABEL_120:
            v7 = a3;
            goto LABEL_121;
          }
          v26 = 1208530LL;
        }
LABEL_24:
        NtfsStatusTraceAndDebugInternal(0LL, 3221225507LL, v26);
        goto LABEL_25;
      }
    }
LABEL_35:
    *(_BYTE *)(a2 + 33) = 1;
    v80 = (_DWORD *)(v11 + 32);
    *(_DWORD *)(v11 + 32) = 0;
    *(_BYTE *)(a2 + 33) = 0;
    v32 = *(int **)(a2 + 64);
    v33 = *v32;
    if ( (*v32 & 0x80u) == 0 )
    {
      v37 = v55;
LABEL_96:
      *(_BYTE *)(a2 + 33) = 1;
      *(_QWORD *)v11 = 1LL;
      *(_DWORD *)(v11 + 36) = *v74;
      *(_QWORD *)(v11 + 24) = *(_QWORD *)(a5 + 32);
      v45 = *(_QWORD *)(a5 + 176);
      if ( a5 == *(_QWORD *)(v45 + 88) )
      {
        v46 = v76 << *(_BYTE *)(v45 + 480);
      }
      else if ( v71 )
      {
        *(_QWORD *)(v11 + 24) = *(unsigned int *)(a4 + 16);
        v46 = (*(_DWORD *)(a4 + 16) + 7) & 0xFFFFFFF8;
      }
      else
      {
        v46 = *(_QWORD *)(a5 + 456);
      }
      *(_QWORD *)(v11 + 16) = v46;
      *(_DWORD *)(v11 + 8) = 0;
      v47 = *(_QWORD *)(a5 + 168);
      if ( (*(_DWORD *)(v47 + 4) & 4) != 0
        || (v48 = *(_DWORD *)(v47 + 8), (unsigned int)(v48 - 1) <= 2)
        || (unsigned int)(v48 - 6) <= 1
        || (v49 = 0, v48 == 8) )
      {
        *(_DWORD *)(v11 + 8) = 1;
        v49 = 1;
      }
      if ( (*(_DWORD *)(a5 + 496) & 2) != 0 )
      {
        v49 |= 2u;
        *(_DWORD *)(v11 + 8) = v49;
      }
      if ( v60 == 1 )
        *(_DWORD *)(v11 + 8) = v49 | 0x10;
      *(_DWORD *)(v11 + 40) = 0;
      v50 = *(_WORD *)(a5 + 444);
      v51 = 0;
      if ( v50 < 0 )
      {
        *(_DWORD *)(v11 + 40) = 512;
        v50 = *(_WORD *)(a5 + 444);
        v51 = 512;
      }
      if ( (_BYTE)v50 )
      {
        v51 |= 0x800u;
        *(_DWORD *)(v11 + 40) = v51;
        v50 = *(_WORD *)(a5 + 444);
      }
      if ( (v50 & 0x4000) != 0 )
        *(_DWORD *)(v11 + 40) = v51 | 0x4000;
      *(_DWORD *)(v11 + 8) |= a6;
      v12 = *(_QWORD *)(a2 + 16);
      if ( v12 )
      {
        *(_DWORD *)(v12 + 4) = v11 - v12;
      }
      else
      {
        v12 = *(_QWORD *)a2;
        *(_DWORD *)(*(_QWORD *)a2 + 28LL) = v11 - *(_QWORD *)a2;
      }
      *(_BYTE *)(a2 + 33) = 0;
      *(_QWORD *)(a2 + 16) = v11;
      *(_QWORD *)(a2 + 24) = v11 + v37;
      ++*(_DWORD *)(a2 + 40);
      goto LABEL_120;
    }
    v54 = 8;
    v12 = (unsigned int)(*v74 - 128);
    if ( *v74 == 128 )
    {
      if ( (v33 & 0x2000) != 0 )
      {
        v34 = 24;
        v44 = *(_DWORD *)(a2 + 44);
        if ( v44 < 0x18 )
        {
          if ( !NtfsStatusDebugFlags )
            goto LABEL_25;
          v26 = 1208751LL;
          goto LABEL_24;
        }
        v36 = v17 + 24;
        *(_DWORD *)(a2 + 44) = v44 - 24;
        *(_DWORD *)(a2 + 48) += 24;
        v60 = 1;
        *(_BYTE *)(a2 + 33) = 1;
        *(_WORD *)(v20 + 8) = 24;
        *(_QWORD *)(v20 + 16) = *(_QWORD *)(a5 + 40);
        goto LABEL_46;
      }
    }
    else
    {
      v12 = (unsigned int)(*v74 - 192);
      if ( *v74 == 192 )
      {
        if ( (v33 & 0x4000) != 0 )
        {
          if ( *(_DWORD *)(a2 + 44) < 0x18u )
          {
            if ( !NtfsStatusDebugFlags )
              goto LABEL_25;
            v26 = 1208791LL;
            goto LABEL_24;
          }
          v75 = 24;
          NtfsMapAttributeValue(a1, *(_QWORD *)(a5 + 168), &ReparseBuffer, &BufferLength, &Bcb, a3);
          v61 = 1;
          v41 = FsRtlValidateReparsePointBuffer(BufferLength, ReparseBuffer);
          if ( v41 == -1073741192 )
          {
            v67 = 1;
          }
          else if ( v41 == -1073741194 )
          {
            LOWORD(v67) = 2;
          }
          v42 = BufferLength;
          v43 = ((BufferLength + 7) & 0xFFFFFFF8) + 24;
          v54 = v43;
          v12 = *(unsigned int *)(a2 + 44);
          if ( (unsigned int)v12 < v43 )
          {
            if ( !NtfsStatusDebugFlags )
              goto LABEL_25;
            v26 = 1208827LL;
            goto LABEL_24;
          }
          v60 = 1;
          v55 = v43 + v17;
          *(_DWORD *)(a2 + 44) = v12 - v43;
          *(_DWORD *)(a2 + 48) += v43;
          *(_BYTE *)(a2 + 33) = 1;
          memmove((void *)((v20 + 31) & 0xFFFFFFFFFFFFFFF8uLL), ReparseBuffer, v42);
          *(_WORD *)(v20 + 8) = 24;
          *(_WORD *)(v20 + 10) = v67;
          *(_DWORD *)(v20 + 12) = BufferLength;
          *(_DWORD *)(v20 + 16) = ((v20 + 31) & 0xFFFFFFF8) - v20;
          *(_BYTE *)(a2 + 33) = 0;
          v60 = 1;
        }
        v37 = v55;
        v34 = v54;
        goto LABEL_54;
      }
      v12 = (unsigned int)(*v74 - 224);
      if ( *v74 == 224 )
      {
        if ( (v33 & 0x8000) != 0 )
        {
          v54 = 24;
          if ( *(_DWORD *)(a2 + 44) < 0x18u )
          {
            if ( !NtfsStatusDebugFlags )
              goto LABEL_25;
            v26 = 1208879LL;
            goto LABEL_24;
          }
          v75 = 24;
          memset(v83, 0, 0x58uLL);
          v56 = 1;
          if ( NtfsLookupInFileRecord(
                 a1,
                 *(_QWORD *)(a5 + 168),
                 (_DWORD *)(*(_QWORD *)(a5 + 168) + 8LL),
                 208,
                 0LL,
                 0LL,
                 0,
                 0LL,
                 0,
                 (__int64)v83) )
          {
            v69 = (unsigned __int16 *)(v83[0] + *(unsigned __int16 *)(v83[0] + 20LL));
            if ( !EvaluateCurrentState((_DWORD **)&g_Feature_1210024248_62675276_FeatureDescriptorDetails)
              || (NtfsMapAttributeValue(a1, *(_QWORD *)(a5 + 168), &ReparseBuffer, &BufferLength, &Bcb, a3),
                  v61 = 1,
                  *((_DWORD *)v69 + 1) <= BufferLength) )
            {
              v38 = *((_DWORD *)v69 + 1);
              if ( v38 )
              {
                if ( v38 <= (unsigned int)*v69 + 4 )
                  v38 = *v69 + 4;
                LODWORD(Size) = v38;
                v39 = ((v38 + 7) & 0xFFFFFFF8) + 24;
                v54 = v39;
                v12 = *(unsigned int *)(a2 + 44);
                if ( (unsigned int)v12 < v39 )
                {
                  if ( !NtfsStatusDebugFlags )
                    goto LABEL_25;
                  v26 = 1208939LL;
                  goto LABEL_24;
                }
                v55 = v39 + v17;
                v58 = v39 + v17;
                *(_DWORD *)(a2 + 44) = v12 - v39;
                *(_DWORD *)(a2 + 48) += v39;
                if ( !EvaluateCurrentState((_DWORD **)&g_Feature_1210024248_62675276_FeatureDescriptorDetails) )
                {
                  NtfsMapAttributeValue(a1, *(_QWORD *)(a5 + 168), &ReparseBuffer, &BufferLength, &Bcb, a3);
                  v61 = 1;
                }
                *(_BYTE *)(a2 + 33) = 1;
                v81 = *(__m128i *)NtfsQueryEaSimpleScan(
                                    (__int64)v82,
                                    0LL,
                                    (__int64)ReparseBuffer,
                                    (__int64)v69,
                                    (v20 + 31) & 0xFFFFFFFFFFFFFFF8uLL,
                                    Size,
                                    0,
                                    0);
                v40 = v81;
                *(_BYTE *)(a2 + 33) = 0;
                if ( _mm_cvtsi128_si32(v40) < 0 )
                {
                  if ( NtfsStatusDebugFlags )
                    NtfsStatusTraceAndDebugInternal(0LL, v81.m128i_u32[0], 1208982LL);
                  v11 = v78;
                  v37 = v58;
                  v20 = v64;
                  v34 = v54;
                  goto LABEL_54;
                }
                *(_BYTE *)(a2 + 33) = 1;
                *(_WORD *)(v20 + 8) = 24;
                *(_DWORD *)(v20 + 12) = v81.m128i_i32[2];
                *(_DWORD *)(v20 + 16) = ((v20 + 31) & 0xFFFFFFF8) - v20;
                *(_BYTE *)(a2 + 33) = 0;
                v60 = 1;
              }
            }
          }
        }
      }
      else if ( *v74 == 256 )
      {
        if ( (v33 & 0x100) != 0 )
        {
          if ( RtlEqualUnicodeString(&NtfsDSCString, (PCUNICODE_STRING)(a5 + 248), 1u) )
          {
            v34 = 16;
            v35 = *(_DWORD *)(a2 + 44);
            if ( v35 < 0x10 )
            {
              if ( !NtfsStatusDebugFlags )
                goto LABEL_25;
              v26 = 1208692LL;
              goto LABEL_24;
            }
            v36 = v17 + 16;
            *(_DWORD *)(a2 + 44) = v35 - 16;
            *(_DWORD *)(a2 + 48) += 16;
            v60 = 1;
            *(_BYTE *)(a2 + 33) = 1;
            *(_DWORD *)(v20 + 8) = *(unsigned __int8 *)(*(_QWORD *)(a5 + 168) + 232LL);
            *(_DWORD *)(v20 + 12) = *(_DWORD *)(*(_QWORD *)(a5 + 168) + 236LL);
LABEL_46:
            v55 = v36;
            *(_BYTE *)(a2 + 33) = 0;
LABEL_53:
            v37 = v55;
LABEL_54:
            if ( v60 == 1 )
            {
              *(_BYTE *)(a2 + 33) = 1;
              *(_QWORD *)v20 = 1LL;
              *v80 = v20 - v11;
              *(_BYTE *)(a2 + 33) = 0;
              v64 = (v34 + v20 + 7) & 0xFFFFFFFFFFFFFFF8uLL;
            }
            goto LABEL_96;
          }
          v32 = *(int **)(a2 + 64);
        }
        if ( ((*v32 & 0x400) == 0 || !RtlEqualUnicodeString(&NtfsEfsName, (PCUNICODE_STRING)(a5 + 248), 1u))
          && (**(_DWORD **)(a2 + 64) & 0x200) != 0 )
        {
          RtlEqualUnicodeString(&NtfsTxfAttrName, (PCUNICODE_STRING)(a5 + 248), 1u);
        }
      }
    }
    v34 = v54;
    goto LABEL_53;
  }
  if ( NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(0LL, 3221225507LL, 1208386LL);
  v57 = -1073741789;
LABEL_121:
  if ( v56 )
    NtfsCleanupAttributeContext(v12, v83);
  if ( v61 )
  {
    if ( !v7[2] )
    {
      v7[2] = (int *)Bcb;
LABEL_128:
      Bcb = 0LL;
      goto LABEL_129;
    }
    if ( Bcb )
    {
      CcUnpinData(Bcb);
      goto LABEL_128;
    }
  }
LABEL_129:
  if ( NtfsStatusDebugFlags && v57 )
    NtfsStatusTraceAndDebugInternal(0LL, v57, 1209164LL);
  return v57;
}
