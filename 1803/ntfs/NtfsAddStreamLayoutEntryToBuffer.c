/*
 * XREFs of NtfsAddStreamLayoutEntryToBuffer @ 0x1C01BBDE0
 * Callers:
 *     NtfsQueryFileLayoutWorker @ 0x1C01C76C0 (NtfsQueryFileLayoutWorker.c)
 * Callees:
 *     NtfsLookupNtfsMcbEntryWithSyncFlag @ 0x1C000AD30 (NtfsLookupNtfsMcbEntryWithSyncFlag.c)
 *     NtfsGetNextNtfsMcbEntry @ 0x1C0014FE0 (NtfsGetNextNtfsMcbEntry.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002C6C8 (NtfsStatusTraceAndDebugInternal.c)
 *     memmove @ 0x1C002D000 (memmove.c)
 *     NtfsPreloadAllocation @ 0x1C00EDD3C (NtfsPreloadAllocation.c)
 */

__int64 __fastcall NtfsAddStreamLayoutEntryToBuffer(__int64 a1, __int64 a2, __int64 a3, __int64 a4, int a5, __int64 a6)
{
  unsigned int v8; // esi
  int v9; // r9d
  __int64 v10; // r15
  unsigned __int16 *v11; // rbx
  unsigned __int16 v12; // r10
  unsigned int *v13; // r8
  unsigned int v14; // edx
  void *v15; // rdx
  __int64 v16; // rcx
  ULONG v17; // edi
  ULONG v18; // eax
  __int64 v19; // r8
  _WORD *v20; // rdi
  unsigned __int64 v21; // rbx
  unsigned int v22; // r8d
  ULONG v23; // edi
  unsigned int v24; // eax
  unsigned int v25; // r9d
  unsigned int v26; // eax
  __int64 v27; // rdx
  char NextNtfsMcbEntry; // al
  char v29; // al
  __int64 v30; // rcx
  _DWORD *v31; // rcx
  unsigned int v32; // eax
  int v33; // r8d
  __int64 v34; // rax
  __int64 v35; // rax
  __int64 v36; // rcx
  int v37; // edx
  int v38; // ecx
  __int16 v39; // dx
  int v40; // ecx
  __int64 v41; // rcx
  ULONG v43; // [rsp+50h] [rbp-A8h] BYREF
  unsigned int v44; // [rsp+54h] [rbp-A4h]
  unsigned int v45; // [rsp+58h] [rbp-A0h]
  ULONG v46; // [rsp+5Ch] [rbp-9Ch]
  int v47; // [rsp+60h] [rbp-98h]
  unsigned __int64 v48; // [rsp+68h] [rbp-90h]
  void *Src; // [rsp+70h] [rbp-88h] BYREF
  int v50; // [rsp+78h] [rbp-80h]
  LONGLONG v51; // [rsp+80h] [rbp-78h] BYREF
  LONGLONG v52; // [rsp+88h] [rbp-70h] BYREF
  _DWORD *v53; // [rsp+90h] [rbp-68h]
  size_t Size; // [rsp+98h] [rbp-60h]
  __int64 v55; // [rsp+A0h] [rbp-58h]
  __int64 v56; // [rsp+A8h] [rbp-50h] BYREF
  int v57; // [rsp+B0h] [rbp-48h]
  int v58[2]; // [rsp+B8h] [rbp-40h] BYREF
  __int64 v59; // [rsp+C0h] [rbp-38h]

  v8 = 0;
  v9 = 0;
  Src = 0LL;
  v55 = 0LL;
  v47 = 0;
  v50 = a5 & 4;
  v10 = *(_QWORD *)(a2 + 24);
  v11 = (unsigned __int16 *)(a4 + 248);
  v12 = *(_WORD *)(a4 + 248);
  v13 = (unsigned int *)(a4 + 240);
  v53 = (_DWORD *)(a4 + 240);
  if ( v12 || *v13 != 128 )
  {
    v14 = *v13;
    if ( *v13 != 160
      || (*(_DWORD *)(*(_QWORD *)a2 + 12LL) & 0x10) == 0
      || v12 != 8
      || (v53 = (_DWORD *)(a4 + 240), **(_QWORD **)(a4 + 256) != *(_QWORD *)L"$I30") )
    {
      v15 = (void *)(*(_QWORD *)(*(_QWORD *)(a4 + 176) + 4632LL) + 160LL * ((v14 >> 4) - 1));
      Src = v15;
      v16 = -1LL;
      do
        ++v16;
      while ( *((_WORD *)v15 + v16) );
      LODWORD(Size) = 2 * v16;
      v9 = 2 * v16 + v12 + 4;
      v53 = (_DWORD *)(a4 + 240);
    }
  }
  v17 = (v9 + 55) & 0xFFFFFFF8;
  v43 = v17;
  v46 = v17;
  v18 = *(_DWORD *)(a2 + 44);
  if ( v18 < v17 )
  {
    if ( !NtfsStatusDebugFlags )
      return (unsigned int)-1073741789;
    v19 = 1207847LL;
LABEL_14:
    NtfsStatusTraceAndDebugInternal(0LL, 3221225507LL, v19);
    return (unsigned int)-1073741789;
  }
  *(_DWORD *)(a2 + 44) = v18 - v17;
  *(_DWORD *)(a2 + 48) += v17;
  *(_BYTE *)(a2 + 33) = 1;
  *(_DWORD *)(v10 + 44) = v9;
  if ( v9 )
  {
    *(_WORD *)(v10 + 48) = 58;
    v48 = v10 + 50;
    memmove((void *)(v10 + 50), *(const void **)(a4 + 256), *v11);
    v20 = (_WORD *)(*v11 + v10 + 50);
    *v20++ = 58;
    memmove(v20, Src, (unsigned int)Size);
    v21 = ((unsigned __int64)v20 + (unsigned int)Size + 7) & 0xFFFFFFFFFFFFFFF8uLL;
    v48 = v21;
    v17 = v43;
  }
  else
  {
    v21 = (v10 + 55) & 0xFFFFFFFFFFFFFFF8uLL;
    v48 = v21;
  }
  *(_BYTE *)(a2 + 33) = 0;
  *(_BYTE *)(a2 + 33) = 1;
  *(_DWORD *)(v10 + 12) = 0;
  *(_BYTE *)(a2 + 33) = 0;
  if ( !v50 && (**(_DWORD **)(a2 + 64) & 8) != 0 )
  {
    NtfsPreloadAllocation(a1, a4, 0LL, a6);
    if ( NtfsLookupNtfsMcbEntryWithSyncFlag(a4 + 384, 0LL, 0LL, (LONGLONG *)v58, &v52, &v51, &v56, &v43) )
    {
      v22 = 0;
      v44 = 0;
      v23 = v17 + 24;
      v46 = v23;
      v24 = *(_DWORD *)(a2 + 44);
      if ( v24 >= 0x18 )
      {
        *(_DWORD *)(a2 + 44) = v24 - 24;
        *(_DWORD *)(a2 + 48) += 24;
        *(_BYTE *)(a2 + 33) = 1;
        *(_DWORD *)v21 = 3;
        *(_BYTE *)(a2 + 33) = 0;
        *(_BYTE *)(a2 + 33) = 1;
        Src = (void *)(*(_QWORD *)v58 - v51);
        *(_QWORD *)(v21 + 16) = *(_QWORD *)v58 - v51;
        *(_DWORD *)(v21 + 8) = 0;
        *(_BYTE *)(a2 + 33) = 0;
        v25 = 0;
        v45 = 0;
        while ( 1 )
        {
          v26 = *(_DWORD *)(a2 + 44);
          if ( v26 < 0x10 )
            break;
          *(_DWORD *)(a2 + 44) = v26 - 16;
          *(_DWORD *)(a2 + 48) += 16;
          *(_BYTE *)(a2 + 33) = 1;
          v27 = 2LL * v25;
          *(_QWORD *)(v21 + 8 * v27 + 24) = (char *)Src + v51;
          *(_QWORD *)(v21 + 8 * v27 + 32) = v52;
          v44 = v22 + 1;
          *(_BYTE *)(a2 + 33) = 0;
          if ( v52 != -1 )
          {
            v55 += v51;
            v59 = v55;
          }
          v45 = v25 + 1;
          NextNtfsMcbEntry = NtfsGetNextNtfsMcbEntry(a4 + 384, &v56, ++v43, (LONGLONG *)&Src, &v52, &v51);
          v22 = v44;
          v25 = v45;
          if ( !NextNtfsMcbEntry )
          {
            v43 = 0;
            v29 = NtfsGetNextNtfsMcbEntry(a4 + 384, &v56, 0xFFFFFFFF, (LONGLONG *)&Src, &v52, &v51);
            v22 = v44;
            v25 = v45;
            if ( !v29 )
            {
              v43 = -1;
              *(_BYTE *)(a2 + 33) = 1;
              v30 = 16LL * v22;
              v17 = v30 + v23;
              v46 = v17;
              *(_DWORD *)(v21 + 8) = v22;
              *(_DWORD *)(v10 + 12) = v21 - v10;
              *(_BYTE *)(a2 + 33) = 0;
              v21 = (v30 + v21 + 31) & 0xFFFFFFFFFFFFFFF8uLL;
              v48 = v21;
              goto LABEL_32;
            }
          }
        }
        if ( !NtfsStatusDebugFlags )
          return (unsigned int)-1073741789;
        v19 = 1208045LL;
      }
      else
      {
        if ( !NtfsStatusDebugFlags )
          return (unsigned int)-1073741789;
        v19 = 1207990LL;
      }
      goto LABEL_14;
    }
  }
LABEL_32:
  *(_BYTE *)(a2 + 33) = 1;
  *(_DWORD *)(v10 + 32) = 0;
  *(_BYTE *)(a2 + 33) = 0;
  v31 = *(_DWORD **)(a2 + 64);
  if ( (*v31 & 0x80u) != 0 )
  {
    if ( *v53 == 256 )
    {
      if ( (*v31 & 0x100) != 0 )
      {
        if ( RtlEqualUnicodeString(&NtfsDSCString, (PCUNICODE_STRING)(a4 + 248), 1u) )
        {
          v32 = *(_DWORD *)(a2 + 44);
          if ( v32 < 0x10 )
          {
            if ( !NtfsStatusDebugFlags )
              return (unsigned int)-1073741789;
            v19 = 1208150LL;
            goto LABEL_14;
          }
          v17 += 16;
          v46 = v17;
          *(_DWORD *)(a2 + 44) = v32 - 16;
          *(_DWORD *)(a2 + 48) += 16;
          v47 = 1;
          v57 = 1;
          *(_BYTE *)(a2 + 33) = 1;
          *(_DWORD *)(v21 + 8) = *(unsigned __int8 *)(*(_QWORD *)(a4 + 168) + 216LL);
          *(_DWORD *)(v21 + 12) = *(_DWORD *)(*(_QWORD *)(a4 + 168) + 220LL);
          *(_BYTE *)(a2 + 33) = 0;
          goto LABEL_47;
        }
        v31 = *(_DWORD **)(a2 + 64);
      }
      if ( ((*v31 & 0x400) == 0 || !RtlEqualUnicodeString(&NtfsEfsName, (PCUNICODE_STRING)(a4 + 248), 1u))
        && (**(_DWORD **)(a2 + 64) & 0x200) != 0 )
      {
        RtlEqualUnicodeString(&NtfsTxfAttrName, (PCUNICODE_STRING)(a4 + 248), 1u);
      }
    }
LABEL_47:
    v33 = v47;
    if ( v47 == 1 )
    {
      *(_BYTE *)(a2 + 33) = 1;
      *(_QWORD *)v21 = 1LL;
      *(_DWORD *)(v10 + 32) = v21 - v10;
      *(_BYTE *)(a2 + 33) = 0;
      v48 = (v21 + 23) & 0xFFFFFFFFFFFFFFF8uLL;
    }
    goto LABEL_50;
  }
  v33 = v47;
LABEL_50:
  *(_BYTE *)(a2 + 33) = 1;
  *(_QWORD *)v10 = 1LL;
  *(_DWORD *)(v10 + 36) = *v53;
  *(_QWORD *)(v10 + 24) = *(_QWORD *)(a4 + 32);
  v34 = *(_QWORD *)(a4 + 176);
  if ( a4 == *(_QWORD *)(v34 + 88) )
  {
    v35 = v55 << *(_BYTE *)(v34 + 480);
  }
  else if ( v50 )
  {
    *(_QWORD *)(v10 + 24) = *(unsigned int *)(a3 + 16);
    v35 = (*(_DWORD *)(a3 + 16) + 7) & 0xFFFFFFF8;
  }
  else
  {
    v35 = *(_QWORD *)(a4 + 456);
  }
  *(_QWORD *)(v10 + 16) = v35;
  *(_DWORD *)(v10 + 8) = 0;
  v36 = *(_QWORD *)(a4 + 168);
  if ( (*(_DWORD *)(v36 + 4) & 4) != 0
    || (v37 = *(_DWORD *)(v36 + 8), (unsigned int)(v37 - 1) <= 2)
    || (unsigned int)(v37 - 6) <= 1
    || (v38 = 0, v37 == 8) )
  {
    *(_DWORD *)(v10 + 8) = 1;
    v38 = 1;
  }
  if ( (*(_DWORD *)(a4 + 496) & 2) != 0 )
  {
    v38 |= 2u;
    *(_DWORD *)(v10 + 8) = v38;
  }
  if ( v33 == 1 )
    *(_DWORD *)(v10 + 8) = v38 | 0x10;
  *(_DWORD *)(v10 + 40) = 0;
  v39 = *(_WORD *)(a4 + 444);
  v40 = 0;
  if ( v39 < 0 )
  {
    *(_DWORD *)(v10 + 40) = 512;
    v39 = *(_WORD *)(a4 + 444);
    v40 = 512;
  }
  if ( (_BYTE)v39 )
  {
    v40 |= 0x800u;
    *(_DWORD *)(v10 + 40) = v40;
    v39 = *(_WORD *)(a4 + 444);
  }
  if ( (v39 & 0x4000) != 0 )
    *(_DWORD *)(v10 + 40) = v40 | 0x4000;
  *(_DWORD *)(v10 + 8) |= a5;
  v41 = *(_QWORD *)(a2 + 16);
  if ( v41 )
    *(_DWORD *)(v41 + 4) = v10 - v41;
  else
    *(_DWORD *)(*(_QWORD *)a2 + 28LL) = v10 - *(_QWORD *)a2;
  *(_BYTE *)(a2 + 33) = 0;
  *(_QWORD *)(a2 + 16) = v10;
  *(_QWORD *)(a2 + 24) = v10 + v17;
  ++*(_DWORD *)(a2 + 40);
  return v8;
}
