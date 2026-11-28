/*
 * XREFs of NtfsAddStreamLayoutEntryToBuffer @ 0x1C01EBD80
 * Callers:
 *     NtfsQueryFileLayoutWorker @ 0x1C01F8200 (NtfsQueryFileLayoutWorker.c)
 * Callees:
 *     NtfsLookupNtfsMcbEntryWithSyncFlag @ 0x1C000B3D0 (NtfsLookupNtfsMcbEntryWithSyncFlag.c)
 *     NtfsGetNextNtfsMcbEntry @ 0x1C000E980 (NtfsGetNextNtfsMcbEntry.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002F320 (NtfsStatusTraceAndDebugInternal.c)
 *     memmove @ 0x1C002F840 (memmove.c)
 *     memset @ 0x1C002FB80 (memset.c)
 *     NtfsCleanupAttributeContext @ 0x1C00DA420 (NtfsCleanupAttributeContext.c)
 *     NtfsLookupInFileRecord @ 0x1C00E00A0 (NtfsLookupInFileRecord.c)
 *     NtfsPreloadAllocationInternal @ 0x1C00F055C (NtfsPreloadAllocationInternal.c)
 *     NtfsMapAttributeValue @ 0x1C00FF390 (NtfsMapAttributeValue.c)
 *     NtfsQueryEaSimpleScan @ 0x1C0100C28 (NtfsQueryEaSimpleScan.c)
 */

__int64 __fastcall NtfsAddStreamLayoutEntryToBuffer(
        __int64 a1,
        __int64 a2,
        __int64 *a3,
        __int64 a4,
        __int64 a5,
        int a6,
        LONGLONG a7)
{
  __int64 *v7; // rdi
  int v9; // ebx
  __int64 v10; // r14
  __int64 v11; // rcx
  unsigned __int16 v12; // r8
  _DWORD *v13; // r9
  void *v14; // rbx
  __int64 v15; // rcx
  unsigned int v16; // r12d
  unsigned int v17; // eax
  _WORD *v18; // rdi
  unsigned __int64 v19; // rdi
  unsigned int v20; // r8d
  unsigned int v21; // r12d
  unsigned int v22; // eax
  __int64 v23; // r8
  unsigned int v24; // r9d
  unsigned int v25; // eax
  __int64 v26; // rdx
  char NextNtfsMcbEntry; // al
  char v28; // al
  __int64 v29; // rcx
  int *v30; // rdx
  int v31; // r8d
  unsigned int v32; // r8d
  unsigned int v33; // eax
  unsigned __int16 *v34; // rcx
  unsigned int v35; // edx
  unsigned int v36; // eax
  __m128i v37; // xmm0
  NTSTATUS v38; // eax
  size_t v39; // rdx
  ULONG v40; // eax
  unsigned int v41; // eax
  __int64 v42; // rax
  __int64 v43; // rax
  __int64 v44; // rcx
  int v45; // r8d
  int v46; // ecx
  __int16 v47; // r8
  int v48; // ecx
  unsigned int v50; // [rsp+40h] [rbp-178h]
  int v51; // [rsp+50h] [rbp-168h]
  char v52; // [rsp+54h] [rbp-164h]
  unsigned int v53; // [rsp+58h] [rbp-160h]
  int v54; // [rsp+60h] [rbp-158h]
  ULONG BufferLength; // [rsp+64h] [rbp-154h] BYREF
  ULONG v56; // [rsp+68h] [rbp-150h] BYREF
  unsigned int v57; // [rsp+6Ch] [rbp-14Ch]
  int v58; // [rsp+70h] [rbp-148h]
  unsigned __int64 v59; // [rsp+78h] [rbp-140h]
  PVOID Bcb; // [rsp+80h] [rbp-138h] BYREF
  unsigned int v61; // [rsp+88h] [rbp-130h]
  int v62; // [rsp+8Ch] [rbp-12Ch]
  size_t Size; // [rsp+90h] [rbp-128h]
  void *Src; // [rsp+98h] [rbp-120h] BYREF
  int v65; // [rsp+A0h] [rbp-118h]
  LONGLONG v66; // [rsp+A8h] [rbp-110h] BYREF
  PREPARSE_DATA_BUFFER ReparseBuffer; // [rsp+B0h] [rbp-108h] BYREF
  __int64 v68; // [rsp+B8h] [rbp-100h] BYREF
  LONGLONG v69; // [rsp+C0h] [rbp-F8h] BYREF
  _DWORD *v70; // [rsp+C8h] [rbp-F0h]
  int v71; // [rsp+D0h] [rbp-E8h]
  __int64 v72; // [rsp+D8h] [rbp-E0h]
  int v73[2]; // [rsp+E0h] [rbp-D8h] BYREF
  __int64 v74; // [rsp+E8h] [rbp-D0h]
  _DWORD *v75; // [rsp+F0h] [rbp-C8h]
  __m128i v76; // [rsp+F8h] [rbp-C0h]
  _QWORD v77[12]; // [rsp+110h] [rbp-A8h] BYREF
  _QWORD v78[9]; // [rsp+170h] [rbp-48h] BYREF

  v7 = a3;
  v53 = 0;
  v9 = 0;
  Src = 0LL;
  v72 = 0LL;
  v54 = 0;
  LOWORD(v62) = 0;
  Bcb = 0LL;
  BufferLength = 0;
  ReparseBuffer = 0LL;
  v52 = 0;
  memset(v77, 0, 0x58uLL);
  v58 = 0;
  v65 = a6 & 4;
  v10 = *(_QWORD *)(a2 + 24);
  v74 = v10;
  v11 = a5 + 248;
  v12 = *(_WORD *)(a5 + 248);
  v13 = (_DWORD *)(a5 + 240);
  if ( v12 || (v70 = (_DWORD *)(a5 + 240), *v13 != 128) )
  {
    v70 = (_DWORD *)(a5 + 240);
    if ( *v13 != 160
      || (*(_DWORD *)(*(_QWORD *)a2 + 12LL) & 0x10) == 0
      || v12 != 8
      || **(_QWORD **)(a5 + 256) != *(_QWORD *)L"$I30" )
    {
      v14 = (void *)(*(_QWORD *)(*(_QWORD *)(a5 + 176) + 4640LL) + 160LL * (unsigned int)((*v13 >> 4) - 1));
      Src = v14;
      v15 = -1LL;
      do
        ++v15;
      while ( *((_WORD *)v14 + v15) );
      LODWORD(Size) = 2 * v15;
      v9 = 2 * v15 + v12 + 4;
      v70 = (_DWORD *)(a5 + 240);
    }
    v11 = a5 + 248;
  }
  v16 = (v9 + 55) & 0xFFFFFFF8;
  v17 = *(_DWORD *)(a2 + 44);
  if ( v17 < v16 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 3221225507LL, 1198771LL);
    v53 = -1073741789;
    goto LABEL_117;
  }
  *(_DWORD *)(a2 + 44) = v17 - v16;
  *(_DWORD *)(a2 + 48) += v16;
  *(_BYTE *)(a2 + 33) = 1;
  *(_DWORD *)(v10 + 44) = v9;
  if ( v9 )
  {
    *(_WORD *)(v10 + 48) = 58;
    v59 = v10 + 50;
    memmove((void *)(v10 + 50), *(const void **)(a5 + 256), *(unsigned __int16 *)v11);
    v18 = (_WORD *)(*(unsigned __int16 *)(a5 + 248) + v10 + 50);
    *v18 = 58;
    memmove(v18 + 1, Src, (unsigned int)Size);
    v19 = ((unsigned __int64)v18 + (unsigned int)Size + 9) & 0xFFFFFFFFFFFFFFF8uLL;
  }
  else
  {
    v19 = (v10 + 55) & 0xFFFFFFFFFFFFFFF8uLL;
  }
  v59 = v19;
  *(_BYTE *)(a2 + 33) = 0;
  *(_BYTE *)(a2 + 33) = 1;
  *(_DWORD *)(v10 + 12) = 0;
  *(_BYTE *)(a2 + 33) = 0;
  if ( !v65 && (**(_DWORD **)(a2 + 64) & 8) != 0 )
  {
    NtfsPreloadAllocationInternal(a1, a5, 0, 0LL, a7, 0LL);
    if ( NtfsLookupNtfsMcbEntryWithSyncFlag(a5 + 384, 0LL, 0LL, (LONGLONG *)v73, &v69, &v66, &v68, &v56, v50) )
    {
      v20 = 0;
      v57 = 0;
      v21 = v16 + 24;
      v22 = *(_DWORD *)(a2 + 44);
      if ( v22 >= 0x18 )
      {
        *(_DWORD *)(a2 + 44) = v22 - 24;
        *(_DWORD *)(a2 + 48) += 24;
        *(_BYTE *)(a2 + 33) = 1;
        *(_DWORD *)v19 = 3;
        *(_BYTE *)(a2 + 33) = 0;
        *(_BYTE *)(a2 + 33) = 1;
        Src = (void *)(*(_QWORD *)v73 - v66);
        *(_QWORD *)(v19 + 16) = *(_QWORD *)v73 - v66;
        *(_DWORD *)(v19 + 8) = 0;
        *(_BYTE *)(a2 + 33) = 0;
        v24 = 0;
        v61 = 0;
        while ( 1 )
        {
          v25 = *(_DWORD *)(a2 + 44);
          if ( v25 < 0x10 )
            break;
          *(_DWORD *)(a2 + 44) = v25 - 16;
          *(_DWORD *)(a2 + 48) += 16;
          *(_BYTE *)(a2 + 33) = 1;
          v26 = 2LL * v24;
          *(_QWORD *)(v19 + 8 * v26 + 24) = (char *)Src + v66;
          *(_QWORD *)(v19 + 8 * v26 + 32) = v69;
          v57 = v20 + 1;
          *(_BYTE *)(a2 + 33) = 0;
          if ( v69 != -1 )
            v72 += v66;
          v61 = v24 + 1;
          NextNtfsMcbEntry = NtfsGetNextNtfsMcbEntry(a5 + 384, &v68, ++v56, (LONGLONG *)&Src, &v69, &v66);
          v20 = v57;
          v24 = v61;
          if ( !NextNtfsMcbEntry )
          {
            v56 = 0;
            v28 = NtfsGetNextNtfsMcbEntry(a5 + 384, &v68, 0xFFFFFFFF, (LONGLONG *)&Src, &v69, &v66);
            v20 = v57;
            v24 = v61;
            if ( !v28 )
            {
              v56 = -1;
              *(_BYTE *)(a2 + 33) = 1;
              v29 = 16LL * v20;
              v16 = v29 + v21;
              *(_DWORD *)(v19 + 8) = v20;
              *(_DWORD *)(v10 + 12) = v19 - v10;
              *(_BYTE *)(a2 + 33) = 0;
              v19 = (v29 + v19 + 31) & 0xFFFFFFFFFFFFFFF8uLL;
              v59 = v19;
              goto LABEL_35;
            }
          }
        }
        if ( !NtfsStatusDebugFlags )
          goto LABEL_25;
        v23 = 1198969LL;
      }
      else
      {
        if ( !NtfsStatusDebugFlags )
        {
LABEL_25:
          v53 = -1073741789;
LABEL_116:
          v7 = a3;
          goto LABEL_117;
        }
        v23 = 1198914LL;
      }
LABEL_24:
      NtfsStatusTraceAndDebugInternal(0LL, 3221225507LL, v23);
      goto LABEL_25;
    }
  }
LABEL_35:
  *(_BYTE *)(a2 + 33) = 1;
  v75 = (_DWORD *)(v10 + 32);
  *(_DWORD *)(v10 + 32) = 0;
  *(_BYTE *)(a2 + 33) = 0;
  v30 = *(int **)(a2 + 64);
  v31 = *v30;
  if ( (*v30 & 0x80u) == 0 )
  {
LABEL_92:
    *(_BYTE *)(a2 + 33) = 1;
    *(_QWORD *)v10 = 1LL;
    *(_DWORD *)(v10 + 36) = *v70;
    *(_QWORD *)(v10 + 24) = *(_QWORD *)(a5 + 32);
    v42 = *(_QWORD *)(a5 + 176);
    if ( a5 == *(_QWORD *)(v42 + 88) )
    {
      v43 = v72 << *(_BYTE *)(v42 + 488);
    }
    else if ( v65 )
    {
      *(_QWORD *)(v10 + 24) = *(unsigned int *)(a4 + 16);
      v43 = (*(_DWORD *)(a4 + 16) + 7) & 0xFFFFFFF8;
    }
    else
    {
      v43 = *(_QWORD *)(a5 + 456);
    }
    *(_QWORD *)(v10 + 16) = v43;
    *(_DWORD *)(v10 + 8) = 0;
    v44 = *(_QWORD *)(a5 + 168);
    if ( (*(_DWORD *)(v44 + 4) & 4) != 0
      || (v45 = *(_DWORD *)(v44 + 8), (unsigned int)(v45 - 1) <= 2)
      || (unsigned int)(v45 - 6) <= 1
      || (v46 = 0, v45 == 8) )
    {
      *(_DWORD *)(v10 + 8) = 1;
      v46 = 1;
    }
    if ( (*(_DWORD *)(a5 + 496) & 2) != 0 )
    {
      v46 |= 2u;
      *(_DWORD *)(v10 + 8) = v46;
    }
    if ( v54 == 1 )
      *(_DWORD *)(v10 + 8) = v46 | 0x10;
    *(_DWORD *)(v10 + 40) = 0;
    v47 = *(_WORD *)(a5 + 444);
    v48 = 0;
    if ( v47 < 0 )
    {
      *(_DWORD *)(v10 + 40) = 512;
      v47 = *(_WORD *)(a5 + 444);
      v48 = 512;
    }
    if ( (_BYTE)v47 )
    {
      v48 |= 0x800u;
      *(_DWORD *)(v10 + 40) = v48;
      v47 = *(_WORD *)(a5 + 444);
    }
    if ( (v47 & 0x4000) != 0 )
      *(_DWORD *)(v10 + 40) = v48 | 0x4000;
    *(_DWORD *)(v10 + 8) |= a6;
    v11 = *(_QWORD *)(a2 + 16);
    if ( v11 )
    {
      *(_DWORD *)(v11 + 4) = v10 - v11;
    }
    else
    {
      v11 = *(_QWORD *)a2;
      *(_DWORD *)(*(_QWORD *)a2 + 28LL) = v10 - *(_QWORD *)a2;
    }
    *(_BYTE *)(a2 + 33) = 0;
    *(_QWORD *)(a2 + 16) = v10;
    *(_QWORD *)(a2 + 24) = v10 + v16;
    ++*(_DWORD *)(a2 + 40);
    goto LABEL_116;
  }
  v51 = 8;
  v11 = (unsigned int)(*v70 - 128);
  if ( *v70 == 128 )
  {
    if ( (v31 & 0x2000) != 0 )
    {
      v32 = 24;
      v41 = *(_DWORD *)(a2 + 44);
      if ( v41 < 0x18 )
      {
        if ( !NtfsStatusDebugFlags )
          goto LABEL_25;
        v23 = 1199134LL;
        goto LABEL_24;
      }
      v16 += 24;
      *(_DWORD *)(a2 + 44) = v41 - 24;
      *(_DWORD *)(a2 + 48) += 24;
      v54 = 1;
      *(_BYTE *)(a2 + 33) = 1;
      *(_WORD *)(v19 + 8) = 24;
      *(_QWORD *)(v19 + 16) = *(_QWORD *)(a5 + 40);
      goto LABEL_46;
    }
    goto LABEL_52;
  }
  v11 = (unsigned int)(*v70 - 192);
  if ( *v70 != 192 )
  {
    v11 = (unsigned int)(*v70 - 224);
    if ( *v70 != 224 )
    {
      if ( *v70 == 256 )
      {
        if ( (v31 & 0x100) != 0 )
        {
          if ( RtlEqualUnicodeString(&NtfsDSCString, (PCUNICODE_STRING)(a5 + 248), 1u) )
          {
            v32 = 16;
            v33 = *(_DWORD *)(a2 + 44);
            if ( v33 < 0x10 )
            {
              if ( !NtfsStatusDebugFlags )
                goto LABEL_25;
              v23 = 1199074LL;
              goto LABEL_24;
            }
            v16 += 16;
            *(_DWORD *)(a2 + 44) = v33 - 16;
            *(_DWORD *)(a2 + 48) += 16;
            v54 = 1;
            *(_BYTE *)(a2 + 33) = 1;
            *(_DWORD *)(v19 + 8) = *(unsigned __int8 *)(*(_QWORD *)(a5 + 168) + 224LL);
            *(_DWORD *)(v19 + 12) = *(_DWORD *)(*(_QWORD *)(a5 + 168) + 228LL);
LABEL_46:
            *(_BYTE *)(a2 + 33) = 0;
            goto LABEL_53;
          }
          v30 = *(int **)(a2 + 64);
        }
        if ( ((*v30 & 0x400) == 0 || !RtlEqualUnicodeString(&NtfsEfsName, (PCUNICODE_STRING)(a5 + 248), 1u))
          && (**(_DWORD **)(a2 + 64) & 0x200) != 0 )
        {
          RtlEqualUnicodeString(&NtfsTxfAttrName, (PCUNICODE_STRING)(a5 + 248), 1u);
        }
      }
      goto LABEL_52;
    }
    if ( (v31 & 0x8000) == 0 )
      goto LABEL_52;
    v51 = 24;
    if ( *(_DWORD *)(a2 + 44) < 0x18u )
    {
      if ( !NtfsStatusDebugFlags )
        goto LABEL_25;
      v23 = 1199262LL;
      goto LABEL_24;
    }
    v71 = 24;
    memset(v77, 0, 0x58uLL);
    v52 = 1;
    if ( !NtfsLookupInFileRecord(
            a1,
            *(_QWORD *)(a5 + 168),
            (_DWORD *)(*(_QWORD *)(a5 + 168) + 8LL),
            208,
            0LL,
            0LL,
            0,
            0LL,
            0,
            (__int64)v77)
      || (v34 = (unsigned __int16 *)(v77[0] + *(unsigned __int16 *)(v77[0] + 20LL)),
          *(_QWORD *)v73 = v34,
          (v35 = *((_DWORD *)v34 + 1)) == 0) )
    {
LABEL_52:
      v32 = v51;
      goto LABEL_53;
    }
    if ( v35 <= (unsigned int)*v34 + 4 )
      v35 = *v34 + 4;
    LODWORD(Size) = v35;
    v36 = ((v35 + 7) & 0xFFFFFFF8) + 24;
    v51 = v36;
    v11 = *(unsigned int *)(a2 + 44);
    if ( (unsigned int)v11 < v36 )
    {
      if ( !NtfsStatusDebugFlags )
        goto LABEL_25;
      v23 = 1199306LL;
      goto LABEL_24;
    }
    v16 += v36;
    *(_DWORD *)(a2 + 44) = v11 - v36;
    *(_DWORD *)(a2 + 48) += v36;
    v68 = (v19 + 31) & 0xFFFFFFFFFFFFFFF8uLL;
    NtfsMapAttributeValue(a1, *(_QWORD *)(a5 + 168), (PVOID *)&ReparseBuffer, &BufferLength, &Bcb, a3);
    v58 = 1;
    *(_BYTE *)(a2 + 33) = 1;
    v76 = *(__m128i *)NtfsQueryEaSimpleScan(v78, 0LL, (__int64)ReparseBuffer, *(__int64 *)v73, v68, Size, 0, 0);
    v37 = v76;
    *(_BYTE *)(a2 + 33) = 0;
    if ( _mm_cvtsi128_si32(v37) < 0 )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, v76.m128i_u32[0], 1199346LL);
      v10 = v74;
      v19 = v59;
      goto LABEL_52;
    }
    *(_BYTE *)(a2 + 33) = 1;
    *(_WORD *)(v19 + 8) = 24;
    *(_DWORD *)(v19 + 12) = v76.m128i_i32[2];
    *(_DWORD *)(v19 + 16) = v68 - v19;
LABEL_72:
    *(_BYTE *)(a2 + 33) = 0;
    v54 = 1;
    goto LABEL_52;
  }
  if ( (v31 & 0x4000) == 0 )
  {
    v32 = 8;
LABEL_53:
    if ( v54 == 1 )
    {
      *(_BYTE *)(a2 + 33) = 1;
      *(_QWORD *)v19 = 1LL;
      *v75 = v19 - v10;
      *(_BYTE *)(a2 + 33) = 0;
      v59 = (v32 + v19 + 7) & 0xFFFFFFFFFFFFFFF8uLL;
    }
    goto LABEL_92;
  }
  if ( *(_DWORD *)(a2 + 44) < 0x18u )
  {
    if ( !NtfsStatusDebugFlags )
      goto LABEL_25;
    v23 = 1199174LL;
    goto LABEL_24;
  }
  v71 = 24;
  NtfsMapAttributeValue(a1, *(_QWORD *)(a5 + 168), (PVOID *)&ReparseBuffer, &BufferLength, &Bcb, a3);
  v58 = 1;
  v38 = FsRtlValidateReparsePointBuffer(BufferLength, ReparseBuffer);
  if ( v38 == -1073741192 )
  {
    v62 = 1;
  }
  else if ( v38 == -1073741194 )
  {
    LOWORD(v62) = 2;
  }
  v39 = BufferLength;
  v40 = ((BufferLength + 7) & 0xFFFFFFF8) + 24;
  v51 = v40;
  v11 = *(unsigned int *)(a2 + 44);
  if ( (unsigned int)v11 >= v40 )
  {
    v16 += v40;
    *(_DWORD *)(a2 + 44) = v11 - v40;
    *(_DWORD *)(a2 + 48) += v40;
    *(_BYTE *)(a2 + 33) = 1;
    memmove((void *)((v19 + 31) & 0xFFFFFFFFFFFFFFF8uLL), ReparseBuffer, v39);
    *(_WORD *)(v19 + 8) = 24;
    *(_WORD *)(v19 + 10) = v62;
    *(_DWORD *)(v19 + 12) = BufferLength;
    *(_DWORD *)(v19 + 16) = ((v19 + 31) & 0xFFFFFFF8) - v19;
    goto LABEL_72;
  }
  if ( NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(0LL, 3221225507LL, 1199210LL);
  v53 = -1073741789;
  v7 = a3;
LABEL_117:
  if ( v52 )
    NtfsCleanupAttributeContext(v11, v77);
  if ( v58 )
  {
    if ( !v7[2] )
    {
      v7[2] = (__int64)Bcb;
LABEL_124:
      Bcb = 0LL;
      goto LABEL_125;
    }
    if ( Bcb )
    {
      CcUnpinData(Bcb);
      goto LABEL_124;
    }
  }
LABEL_125:
  if ( NtfsStatusDebugFlags && v53 )
    NtfsStatusTraceAndDebugInternal(0LL, v53, 1199529LL);
  return v53;
}
