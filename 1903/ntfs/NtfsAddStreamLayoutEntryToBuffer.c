/*
 * XREFs of NtfsAddStreamLayoutEntryToBuffer @ 0x1C01ECAEC
 * Callers:
 *     NtfsQueryFileLayoutWorker @ 0x1C01F89B0 (NtfsQueryFileLayoutWorker.c)
 * Callees:
 *     NtfsGetNextNtfsMcbEntry @ 0x1C0004920 (NtfsGetNextNtfsMcbEntry.c)
 *     NtfsLookupNtfsMcbEntryWithSyncFlag @ 0x1C0013560 (NtfsLookupNtfsMcbEntryWithSyncFlag.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002F740 (NtfsStatusTraceAndDebugInternal.c)
 *     memmove @ 0x1C002FCC0 (memmove.c)
 *     NtfsPreloadAllocationInternal @ 0x1C00BB460 (NtfsPreloadAllocationInternal.c)
 */

__int64 __fastcall NtfsAddStreamLayoutEntryToBuffer(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        int a5,
        LONGLONG a6)
{
  unsigned int v8; // esi
  int v9; // r9d
  __int64 v10; // r15
  unsigned __int16 *v11; // rbx
  unsigned __int16 v12; // r10
  _DWORD *v13; // r8
  void *v14; // rdx
  __int64 v15; // rcx
  ULONG v16; // edi
  ULONG v17; // eax
  __int64 v18; // r8
  _WORD *v19; // rdi
  unsigned __int64 v20; // rbx
  unsigned int v21; // r8d
  ULONG v22; // edi
  unsigned int v23; // eax
  unsigned int v24; // r9d
  unsigned int v25; // eax
  __int64 v26; // rdx
  char NextNtfsMcbEntry; // al
  char v28; // al
  __int64 v29; // rcx
  _DWORD *v30; // rcx
  unsigned int v31; // eax
  int v32; // r8d
  __int64 v33; // rax
  __int64 v34; // rax
  __int64 v35; // rcx
  int v36; // edx
  int v37; // ecx
  __int16 v38; // dx
  int v39; // ecx
  __int64 v40; // rcx
  unsigned int v42; // [rsp+40h] [rbp-B8h]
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
  v13 = (_DWORD *)(a4 + 240);
  if ( v12 || (v53 = (_DWORD *)(a4 + 240), *v13 != 128) )
  {
    v53 = (_DWORD *)(a4 + 240);
    if ( *v13 != 160
      || (*(_DWORD *)(*(_QWORD *)a2 + 12LL) & 0x10) == 0
      || v12 != 8
      || **(_QWORD **)(a4 + 256) != *(_QWORD *)L"$I30" )
    {
      v14 = (void *)(*(_QWORD *)(*(_QWORD *)(a4 + 176) + 4640LL) + 160LL * (unsigned int)((*v13 >> 4) - 1));
      Src = v14;
      v15 = -1LL;
      do
        ++v15;
      while ( *((_WORD *)v14 + v15) );
      LODWORD(Size) = 2 * v15;
      v9 = 2 * v15 + v12 + 4;
      v53 = (_DWORD *)(a4 + 240);
    }
  }
  v16 = (v9 + 55) & 0xFFFFFFF8;
  v43 = v16;
  v46 = v16;
  v17 = *(_DWORD *)(a2 + 44);
  if ( v17 < v16 )
  {
    if ( !NtfsStatusDebugFlags )
      return (unsigned int)-1073741789;
    v18 = 1198744LL;
LABEL_14:
    NtfsStatusTraceAndDebugInternal(0LL, 3221225507LL, v18);
    return (unsigned int)-1073741789;
  }
  *(_DWORD *)(a2 + 44) = v17 - v16;
  *(_DWORD *)(a2 + 48) += v16;
  *(_BYTE *)(a2 + 33) = 1;
  *(_DWORD *)(v10 + 44) = v9;
  if ( v9 )
  {
    *(_WORD *)(v10 + 48) = 58;
    v48 = v10 + 50;
    memmove((void *)(v10 + 50), *(const void **)(a4 + 256), *v11);
    v19 = (_WORD *)(*v11 + v10 + 50);
    *v19++ = 58;
    memmove(v19, Src, (unsigned int)Size);
    v20 = ((unsigned __int64)v19 + (unsigned int)Size + 7) & 0xFFFFFFFFFFFFFFF8uLL;
    v48 = v20;
    v16 = v43;
  }
  else
  {
    v20 = (v10 + 55) & 0xFFFFFFFFFFFFFFF8uLL;
    v48 = v20;
  }
  *(_BYTE *)(a2 + 33) = 0;
  *(_BYTE *)(a2 + 33) = 1;
  *(_DWORD *)(v10 + 12) = 0;
  *(_BYTE *)(a2 + 33) = 0;
  if ( !v50 && (**(_DWORD **)(a2 + 64) & 8) != 0 )
  {
    NtfsPreloadAllocationInternal(a1, a4, 0, 0LL, a6, 0LL);
    if ( NtfsLookupNtfsMcbEntryWithSyncFlag(a4 + 384, 0LL, 0LL, (LONGLONG *)v58, &v52, &v51, &v56, &v43, v42) )
    {
      v21 = 0;
      v44 = 0;
      v22 = v16 + 24;
      v46 = v22;
      v23 = *(_DWORD *)(a2 + 44);
      if ( v23 >= 0x18 )
      {
        *(_DWORD *)(a2 + 44) = v23 - 24;
        *(_DWORD *)(a2 + 48) += 24;
        *(_BYTE *)(a2 + 33) = 1;
        *(_DWORD *)v20 = 3;
        *(_BYTE *)(a2 + 33) = 0;
        *(_BYTE *)(a2 + 33) = 1;
        Src = (void *)(*(_QWORD *)v58 - v51);
        *(_QWORD *)(v20 + 16) = *(_QWORD *)v58 - v51;
        *(_DWORD *)(v20 + 8) = 0;
        *(_BYTE *)(a2 + 33) = 0;
        v24 = 0;
        v45 = 0;
        while ( 1 )
        {
          v25 = *(_DWORD *)(a2 + 44);
          if ( v25 < 0x10 )
            break;
          *(_DWORD *)(a2 + 44) = v25 - 16;
          *(_DWORD *)(a2 + 48) += 16;
          *(_BYTE *)(a2 + 33) = 1;
          v26 = 2LL * v24;
          *(_QWORD *)(v20 + 8 * v26 + 24) = (char *)Src + v51;
          *(_QWORD *)(v20 + 8 * v26 + 32) = v52;
          v44 = v21 + 1;
          *(_BYTE *)(a2 + 33) = 0;
          if ( v52 != -1 )
          {
            v55 += v51;
            v59 = v55;
          }
          v45 = v24 + 1;
          NextNtfsMcbEntry = NtfsGetNextNtfsMcbEntry(a4 + 384, &v56, ++v43, (LONGLONG *)&Src, &v52, &v51);
          v21 = v44;
          v24 = v45;
          if ( !NextNtfsMcbEntry )
          {
            v43 = 0;
            v28 = NtfsGetNextNtfsMcbEntry(a4 + 384, &v56, 0xFFFFFFFF, (LONGLONG *)&Src, &v52, &v51);
            v21 = v44;
            v24 = v45;
            if ( !v28 )
            {
              v43 = -1;
              *(_BYTE *)(a2 + 33) = 1;
              v29 = 16LL * v21;
              v16 = v29 + v22;
              v46 = v16;
              *(_DWORD *)(v20 + 8) = v21;
              *(_DWORD *)(v10 + 12) = v20 - v10;
              *(_BYTE *)(a2 + 33) = 0;
              v20 = (v29 + v20 + 31) & 0xFFFFFFFFFFFFFFF8uLL;
              v48 = v20;
              goto LABEL_32;
            }
          }
        }
        if ( !NtfsStatusDebugFlags )
          return (unsigned int)-1073741789;
        v18 = 1198942LL;
      }
      else
      {
        if ( !NtfsStatusDebugFlags )
          return (unsigned int)-1073741789;
        v18 = 1198887LL;
      }
      goto LABEL_14;
    }
  }
LABEL_32:
  *(_BYTE *)(a2 + 33) = 1;
  *(_DWORD *)(v10 + 32) = 0;
  *(_BYTE *)(a2 + 33) = 0;
  v30 = *(_DWORD **)(a2 + 64);
  if ( (*v30 & 0x80u) != 0 )
  {
    if ( *v53 == 256 )
    {
      if ( (*v30 & 0x100) != 0 )
      {
        if ( RtlEqualUnicodeString(&NtfsDSCString, (PCUNICODE_STRING)(a4 + 248), 1u) )
        {
          v31 = *(_DWORD *)(a2 + 44);
          if ( v31 < 0x10 )
          {
            if ( !NtfsStatusDebugFlags )
              return (unsigned int)-1073741789;
            v18 = 1199047LL;
            goto LABEL_14;
          }
          v16 += 16;
          v46 = v16;
          *(_DWORD *)(a2 + 44) = v31 - 16;
          *(_DWORD *)(a2 + 48) += 16;
          v47 = 1;
          v57 = 1;
          *(_BYTE *)(a2 + 33) = 1;
          *(_DWORD *)(v20 + 8) = *(unsigned __int8 *)(*(_QWORD *)(a4 + 168) + 224LL);
          *(_DWORD *)(v20 + 12) = *(_DWORD *)(*(_QWORD *)(a4 + 168) + 228LL);
          *(_BYTE *)(a2 + 33) = 0;
          goto LABEL_47;
        }
        v30 = *(_DWORD **)(a2 + 64);
      }
      if ( ((*v30 & 0x400) == 0 || !RtlEqualUnicodeString(&NtfsEfsName, (PCUNICODE_STRING)(a4 + 248), 1u))
        && (**(_DWORD **)(a2 + 64) & 0x200) != 0 )
      {
        RtlEqualUnicodeString(&NtfsTxfAttrName, (PCUNICODE_STRING)(a4 + 248), 1u);
      }
    }
LABEL_47:
    v32 = v47;
    if ( v47 == 1 )
    {
      *(_BYTE *)(a2 + 33) = 1;
      *(_QWORD *)v20 = 1LL;
      *(_DWORD *)(v10 + 32) = v20 - v10;
      *(_BYTE *)(a2 + 33) = 0;
      v48 = (v20 + 23) & 0xFFFFFFFFFFFFFFF8uLL;
    }
    goto LABEL_50;
  }
  v32 = v47;
LABEL_50:
  *(_BYTE *)(a2 + 33) = 1;
  *(_QWORD *)v10 = 1LL;
  *(_DWORD *)(v10 + 36) = *v53;
  *(_QWORD *)(v10 + 24) = *(_QWORD *)(a4 + 32);
  v33 = *(_QWORD *)(a4 + 176);
  if ( a4 == *(_QWORD *)(v33 + 88) )
  {
    v34 = v55 << *(_BYTE *)(v33 + 488);
  }
  else if ( v50 )
  {
    *(_QWORD *)(v10 + 24) = *(unsigned int *)(a3 + 16);
    v34 = (*(_DWORD *)(a3 + 16) + 7) & 0xFFFFFFF8;
  }
  else
  {
    v34 = *(_QWORD *)(a4 + 456);
  }
  *(_QWORD *)(v10 + 16) = v34;
  *(_DWORD *)(v10 + 8) = 0;
  v35 = *(_QWORD *)(a4 + 168);
  if ( (*(_DWORD *)(v35 + 4) & 4) != 0
    || (v36 = *(_DWORD *)(v35 + 8), (unsigned int)(v36 - 1) <= 2)
    || (unsigned int)(v36 - 6) <= 1
    || (v37 = 0, v36 == 8) )
  {
    *(_DWORD *)(v10 + 8) = 1;
    v37 = 1;
  }
  if ( (*(_DWORD *)(a4 + 496) & 2) != 0 )
  {
    v37 |= 2u;
    *(_DWORD *)(v10 + 8) = v37;
  }
  if ( v32 == 1 )
    *(_DWORD *)(v10 + 8) = v37 | 0x10;
  *(_DWORD *)(v10 + 40) = 0;
  v38 = *(_WORD *)(a4 + 444);
  v39 = 0;
  if ( v38 < 0 )
  {
    *(_DWORD *)(v10 + 40) = 512;
    v38 = *(_WORD *)(a4 + 444);
    v39 = 512;
  }
  if ( (_BYTE)v38 )
  {
    v39 |= 0x800u;
    *(_DWORD *)(v10 + 40) = v39;
    v38 = *(_WORD *)(a4 + 444);
  }
  if ( (v38 & 0x4000) != 0 )
    *(_DWORD *)(v10 + 40) = v39 | 0x4000;
  *(_DWORD *)(v10 + 8) |= a5;
  v40 = *(_QWORD *)(a2 + 16);
  if ( v40 )
    *(_DWORD *)(v40 + 4) = v10 - v40;
  else
    *(_DWORD *)(*(_QWORD *)a2 + 28LL) = v10 - *(_QWORD *)a2;
  *(_BYTE *)(a2 + 33) = 0;
  *(_QWORD *)(a2 + 16) = v10;
  *(_QWORD *)(a2 + 24) = v10 + v16;
  ++*(_DWORD *)(a2 + 40);
  return v8;
}
