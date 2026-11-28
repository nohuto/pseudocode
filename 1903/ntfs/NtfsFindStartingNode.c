/*
 * XREFs of NtfsFindStartingNode @ 0x1C0113B80
 * Callers:
 *     NtfsCommonCreate @ 0x1C0114780 (NtfsCommonCreate.c)
 * Callees:
 *     NtfsReleaseFcbWithPaging @ 0x1C0015F70 (NtfsReleaseFcbWithPaging.c)
 *     NtfsAcquireFcbWithPaging @ 0x1C0018DE0 (NtfsAcquireFcbWithPaging.c)
 *     NtfsRaiseStatusInternal @ 0x1C0024304 (NtfsRaiseStatusInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002F740 (NtfsStatusTraceAndDebugInternal.c)
 *     memmove @ 0x1C002FCC0 (memmove.c)
 *     NtfsAcquireParentForSystemFile @ 0x1C00B0DF0 (NtfsAcquireParentForSystemFile.c)
 *     NtfsOpenFcbById @ 0x1C00D6858 (NtfsOpenFcbById.c)
 *     NtfsFindPrefix @ 0x1C010F090 (NtfsFindPrefix.c)
 *     NtfsOpenExistingPrefixFcb @ 0x1C0111540 (NtfsOpenExistingPrefixFcb.c)
 *     NtfsCreateScb @ 0x1C01120F0 (NtfsCreateScb.c)
 *     NtfsFindPrefixHashEntry @ 0x1C0112F10 (NtfsFindPrefixHashEntry.c)
 *     NtfsIsReparseRequired @ 0x1C013A938 (NtfsIsReparseRequired.c)
 *     NtfsParseNameForCreate @ 0x1C013E720 (NtfsParseNameForCreate.c)
 *     TxfCheckOpenThroughDeletedComponent @ 0x1C01DE2EC (TxfCheckOpenThroughDeletedComponent.c)
 */

__int64 __fastcall NtfsFindStartingNode(
        __int64 a1,
        _IRP *a2,
        UNICODE_STRING *a3,
        UNICODE_STRING *a4,
        int *a5,
        __int64 *a6,
        _QWORD *a7,
        unsigned __int16 *a8)
{
  UNICODE_STRING *v9; // r15
  __int64 v10; // rdi
  __int64 v11; // r11
  int v12; // r10d
  __int64 v13; // r13
  __int64 v16; // rcx
  __int128 v17; // xmm0
  __int64 v18; // rbp
  char v19; // r8
  int v20; // edx
  unsigned int v21; // edx
  unsigned __int16 v22; // cx
  __int64 v23; // rcx
  __int64 v24; // rdi
  int v25; // ecx
  __int16 *Scb; // rdi
  __int64 v27; // r8
  _QWORD *PrefixHashEntry; // rax
  int v29; // eax
  __int64 v30; // rdx
  __int64 v31; // rsi
  int v32; // ecx
  __int64 v33; // rax
  __int64 v34; // rdi
  __int64 v35; // rbp
  int v36; // r15d
  int v37; // r14d
  __int64 v38; // r12
  _DWORD *v39; // r10
  int v40; // eax
  int v41; // eax
  __int64 v42; // r8
  __int64 result; // rax
  int v44; // r8d
  unsigned int v45; // eax
  __int64 v46; // rcx
  WCHAR *v47; // rdx
  __int64 v48; // rax
  _QWORD *Prefix; // rax
  bool v50; // zf
  __int64 v51; // rdx
  int v52; // r9d
  unsigned __int16 v53; // dx
  unsigned __int16 v54; // cx
  int v55; // eax
  int v56; // eax
  int v57; // r9d
  unsigned __int16 v58; // dx
  unsigned __int16 v59; // si
  int v60; // edx
  WCHAR *PoolWithTag; // rax
  WCHAR *v62; // rdi
  char *v63; // rdi
  WCHAR *v64; // rdx
  USHORT Length; // cx
  USHORT v66; // cx
  __int64 v67; // rcx
  int v68; // r9d
  int v69; // ecx
  __int64 v70; // rdx
  __int64 v71; // rax
  unsigned __int16 v72; // ax
  unsigned __int16 v73; // dx
  __int16 v74; // cx
  __int64 v75; // r8
  __int64 v76; // r8
  __int16 v77; // ax
  __int16 v78; // cx
  USHORT v79; // cx
  int v80[2]; // [rsp+28h] [rbp-90h]
  __int64 v81; // [rsp+48h] [rbp-70h]
  __int64 v82; // [rsp+50h] [rbp-68h]
  __int64 v83; // [rsp+58h] [rbp-60h]
  __int16 *v84; // [rsp+60h] [rbp-58h]
  UNICODE_STRING v85; // [rsp+70h] [rbp-48h] BYREF
  char v89; // [rsp+F8h] [rbp+40h]

  v9 = (UNICODE_STRING *)(a8 + 8);
  v10 = 0LL;
  v83 = 0LL;
  v11 = 0LL;
  v12 = 1;
  v84 = 0LL;
  v13 = 0LL;
  v82 = 0LL;
  v16 = *(_QWORD *)(a1 + 96);
  a4->Length = 0;
  v81 = v16;
  v17 = *(_OWORD *)(*((_QWORD *)a8 + 4) + 88LL);
  *(_OWORD *)a8 = v17;
  *((_OWORD *)a8 + 1) = v17;
  v18 = *(_QWORD *)(*((_QWORD *)a8 + 4) + 64LL);
  v19 = *(_BYTE *)(*((_QWORD *)a8 + 22) + 19LL);
  v89 = v19;
  if ( v18 )
  {
    v53 = *a8;
    v54 = *a8;
    if ( *a8 )
    {
      if ( **((_WORD **)a8 + 1) == 58 )
      {
        if ( v19 == 3 || (v54 = *a8, v19 == 2) )
        {
          *(_DWORD *)(a1 + 4) |= 0x10000u;
          v53 = *a8;
          v54 = *a8;
        }
      }
    }
    if ( v54 && **((_WORD **)a8 + 1) == 92 )
    {
      if ( !NtfsStatusDebugFlags )
        return 3221225485LL;
      v75 = 678684LL;
      goto LABEL_225;
    }
    v11 = *(_QWORD *)(v18 + 24);
    v84 = (__int16 *)v11;
    if ( !v11 )
      goto LABEL_202;
    v13 = *(_QWORD *)(v18 + 32);
    v10 = *(_QWORD *)(v11 + 168);
    v81 = *(_QWORD *)(v11 + 176);
    v55 = *(_DWORD *)(v81 + 4);
    v82 = v13;
    v83 = v10;
    if ( (v55 & 1) == 0 && (!v13 || *(_BYTE *)(v13 + 88) != 4 || (v55 & 2) == 0) )
      NtfsRaiseStatusInternal(a1, -1073741202, 0, 0, 0LL);
    if ( !v13 || (v12 = *(unsigned __int8 *)(v13 + 88), ((v12 - 1) & 0xFFFFFFFB) == 0) )
    {
LABEL_202:
      if ( !NtfsStatusDebugFlags )
        return 3221225485LL;
      v75 = 678702LL;
      goto LABEL_225;
    }
    if ( (*(_DWORD *)(v11 + 496) & 0x1000000) != 0 )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 3221225480LL, 678710LL);
      return 3221225480LL;
    }
    if ( (*(_DWORD *)(v13 + 4) & 2) == 0 )
    {
      if ( (*(_BYTE *)(*((_QWORD *)a8 + 22) + 2LL) & 4) != 0 || v53 )
      {
        if ( !NtfsStatusDebugFlags )
          return 3221225485LL;
        v75 = 678737LL;
        goto LABEL_225;
      }
      *a4 = *(UNICODE_STRING *)(v11 + 248);
      *a5 = *(_DWORD *)(v11 + 240);
    }
    *(_DWORD *)(a1 + 264) = *(_DWORD *)(v13 + 100);
    v56 = *(_DWORD *)(v13 + 4);
    if ( (v56 & 8) != 0 )
    {
      *((_DWORD *)a8 + 39) |= 0x40u;
      v56 = *(_DWORD *)(v13 + 4);
    }
    if ( (v56 & 0x20000) != 0 )
      *((_DWORD *)a8 + 39) |= 1u;
  }
  if ( *a8 )
  {
    if ( v12 == 4 )
    {
      if ( !NtfsStatusDebugFlags )
        return 3221225485LL;
      v75 = 678792LL;
      goto LABEL_225;
    }
  }
  else if ( v12 == 1 || v12 == 4 )
  {
    *(_DWORD *)(a1 + 8) |= 0x300u;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225688LL, 678783LL);
    NtfsRaiseStatusInternal(a1, -1073741608, 0, 0, 678783LL);
  }
  v20 = *((_DWORD *)a8 + 39);
  if ( (v20 & 0x70) == 0x20
    && (!v11
     || (unsigned __int16)(*(_WORD *)v11 - 1795) > 1u
     || (*(_DWORD *)(*(_QWORD *)(v11 + 168) + 16LL) & 0x400) == 0)
    && *a8
    && **((_WORD **)a8 + 1) != 58 )
  {
    if ( v18 )
    {
      if ( v12 == 3 )
      {
LABEL_11:
        v21 = v20 | 0x400;
        goto LABEL_12;
      }
    }
    else if ( v9->Length > 2u && v9->Buffer[1] != 58 )
    {
      goto LABEL_11;
    }
  }
  v21 = v20 & 0xFFFFFBFF;
LABEL_12:
  *((_DWORD *)a8 + 39) = v21;
  if ( v18 )
  {
    *((_QWORD *)a8 + 12) = v10;
    if ( (v21 & 0x400) != 0 )
      v57 = 24;
    else
      v57 = 8;
    NtfsAcquireFcbWithPaging(a1, v10, 0LL, v57);
  }
  if ( (*((_DWORD *)a8 + 39) & 0x40) != 0 )
    goto LABEL_17;
  v22 = *a8;
  if ( v18 )
  {
    if ( !v22 || (v58 = *(_WORD *)(v13 + 16), v58 == 2) || **((_WORD **)a8 + 1) == 58 )
    {
      v58 = *(_WORD *)(v13 + 16);
      v59 = 0;
    }
    else
    {
      v59 = 2;
    }
    v60 = v59 + v22 + v58;
    if ( (v60 & 0xFFFF0000) != 0 )
    {
      if ( NtfsStatusDebugFlags )
      {
        v76 = 678892LL;
        goto LABEL_261;
      }
      return 3221225523LL;
    }
    v9->Length = v60;
    v9->MaximumLength = v60;
    if ( (_WORD)v60 )
    {
      PoolWithTag = (WCHAR *)ExAllocatePoolWithTag(PagedPool, (unsigned __int16)v60, 0x4346744Eu);
      v9->Buffer = PoolWithTag;
      v62 = PoolWithTag;
      if ( !PoolWithTag )
      {
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 3221225626LL, 678915LL);
        NtfsRaiseStatusInternal(a1, -1073741670, 0, 0, 678915LL);
      }
      memmove(PoolWithTag, *(const void **)(v13 + 24), *(unsigned __int16 *)(v13 + 16));
      v63 = (char *)v62 + *(unsigned __int16 *)(v13 + 16);
      if ( v59 )
      {
        *(_WORD *)v63 = 92;
        v63 += 2;
      }
      if ( *a8 )
        memmove(v63, *((const void **)a8 + 1), *a8);
    }
    else
    {
      v9->Buffer = 0LL;
    }
LABEL_17:
    v23 = *((_QWORD *)a8 + 22);
    if ( (*(_BYTE *)(v23 + 2) & 4) == 0 )
    {
LABEL_18:
      *((_DWORD *)a8 + 39) |= 0x2000u;
      while ( 1 )
      {
        v24 = *((_QWORD *)a8 + 4);
        *a6 = 0LL;
        if ( (*((_DWORD *)a8 + 39) & 0x2000) == 0 )
        {
          if ( !(unsigned __int8)NtfsParseNameForCreate(a1, a3, v24 + 88, a8, v9, a8, a4, a5) )
          {
            if ( !NtfsStatusDebugFlags )
              return 3221225523LL;
            v76 = 679091LL;
            goto LABEL_261;
          }
          v69 = *(_DWORD *)(a1 + 4);
          if ( (v69 & 0x10000) == 0 && a4->Length && (unsigned __int8)(v89 - 2) <= 1u )
            *(_DWORD *)(a1 + 4) = v69 | 0x10000;
          if ( v18 )
          {
            if ( (*(_DWORD *)(v83 + 4) & 0x100) != 0
              && (*((_DWORD *)a8 + 39) & 0x40) != 0
              && v9->MaximumLength
              && !v9->Length
              && *v9->Buffer == 58
              && (unsigned int)(*(_DWORD *)(v83 + 8) - 12) > 3 )
            {
              *((_QWORD *)a8 + 12) = v83;
              NtfsAcquireFcbWithPaging(a1, v83, 0LL, 8);
              NtfsAcquireParentForSystemFile(a1, v83);
            }
            else
            {
              *((_QWORD *)a8 + 12) = v83;
              if ( (*((_DWORD *)a8 + 39) & 0x400) != 0 )
                NtfsAcquireFcbWithPaging(a1, v83, 0LL, 24);
              else
                NtfsAcquireFcbWithPaging(a1, v83, 0LL, 8);
            }
          }
        }
        *a3 = *v9;
        *((_DWORD *)a8 + 21) = 0;
        *((_DWORD *)a8 + 19) = 0;
        if ( *(_WORD *)(v24 + 88) )
        {
          v25 = *((_DWORD *)a8 + 39);
          if ( (v25 & 0x10) == 0 || **(_WORD **)(v24 + 96) == 58 )
            break;
        }
        if ( !v18 )
        {
          *a6 = *(_QWORD *)(v81 + 240);
          ++a3->Buffer;
          a3->Length -= 2;
          goto LABEL_30;
        }
        *a6 = *(_QWORD *)(v82 + 72);
        if ( *(_WORD *)(v24 + 88) )
        {
          if ( (*((_DWORD *)a8 + 39) & 0x40) != 0 )
            goto LABEL_30;
          v77 = *(_WORD *)(v82 + 16);
          v78 = 0;
          if ( v77 != 2 )
            v78 = 2;
          v79 = v77 + v78;
          a3->Buffer = (PWCH)((char *)a3->Buffer + v79);
          if ( a3->Length >= v79 )
          {
            a3->Length -= v79;
            goto LABEL_30;
          }
        }
        a3->Length = 0;
LABEL_30:
        if ( !a3->Length || (v44 = *((_DWORD *)a8 + 39), (v44 & 0x2000) == 0) || (v45 = a3->Length >> 1) == 0 )
        {
LABEL_31:
          if ( !*((_QWORD *)a8 + 12) )
          {
            if ( v18 )
              v67 = v83;
            else
              v67 = *(_QWORD *)(*(_QWORD *)(v81 + 32) + 168LL);
            *((_QWORD *)a8 + 12) = v67;
            if ( (*((_DWORD *)a8 + 39) & 0x400) != 0 )
              v68 = 24;
            else
              v68 = 8;
            NtfsAcquireFcbWithPaging(a1, v67, 0LL, v68);
          }
          v30 = *a6;
          v31 = *((_QWORD *)a8 + 12);
          if ( (*a6
             && ((*(_DWORD *)(v30 + 4) & 1) != 0
              || (*(_BYTE *)(*(_QWORD *)(v30 + 192) + 65LL) & 3) != 0
              && (*(_DWORD *)(*(_QWORD *)(v30 + 48) + 4LL) & 0x20) != 0)
             || !*(_WORD *)(v31 + 188))
            && *a8
            && !(unsigned __int8)TxfCheckOpenThroughDeletedComponent(a1, a8, *((_QWORD *)a8 + 12)) )
          {
            if ( NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(0LL, 3221225558LL, 679544LL);
            return 3221225558LL;
          }
          *(UNICODE_STRING *)(*((_QWORD *)a8 + 4) + 88LL) = *v9;
          if ( a3->Length )
          {
            if ( !*a6 )
              return 0LL;
            result = 0LL;
            if ( (*(_BYTE *)(*(_QWORD *)(*a6 + 192) + 65LL) & 3) == 2 )
              *((_DWORD *)a8 + 39) |= 1u;
            return result;
          }
          v32 = *(_DWORD *)(a1 + 428);
          if ( (v32 & 0x80008) != 0 )
          {
            v39 = (_DWORD *)a1;
            goto LABEL_50;
          }
          if ( *a6 && (v33 = *(_QWORD *)(*a6 + 24)) != 0 && *(int *)(*(_QWORD *)(v33 + 168) + 176LL) < 0 )
          {
            v39 = (_DWORD *)a1;
          }
          else
          {
            v34 = *((_QWORD *)a8 + 23);
            v35 = *(_QWORD *)(v31 + 320);
            v36 = 0;
            v37 = 0;
            v38 = 0LL;
            if ( !v34 )
              v34 = 1LL;
            if ( v35 )
            {
              ExAcquireResourceSharedLite(*(PERESOURCE *)(v35 + 136), 1u);
              if ( (*(_DWORD *)(v35 + 4) & 0x200000) != 0 )
                LOBYTE(v36) = *(_WORD *)(v31 + 188) != 0;
              v71 = *(_QWORD *)(v35 + 24);
              v37 = *(_DWORD *)(v35 + 20);
              if ( v71 )
                v38 = *(_QWORD *)(v71 + 232);
              ExReleaseResourceLite(*(PERESOURCE *)(v35 + 136));
              v39 = (_DWORD *)a1;
              v32 = *(_DWORD *)(a1 + 428);
            }
            else
            {
              v39 = (_DWORD *)a1;
            }
            if ( (v32 & 0x80008) != 0 )
            {
              v41 = *(unsigned __int16 *)(v31 + 188);
            }
            else
            {
              if ( v34 == 1 || v34 != v38 )
                v40 = *(unsigned __int16 *)(v31 + 188) - v37;
              else
                v40 = *(unsigned __int16 *)(v31 + 188);
              v41 = v40 - v36;
            }
            if ( v41 )
              goto LABEL_50;
          }
          if ( *a8 && _InterlockedCompareExchange((volatile signed __int32 *)(*(_QWORD *)(v31 + 312) + 132LL), 4, 4) )
          {
            if ( NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(0LL, 3221225506LL, 679590LL);
            return 3221225506LL;
          }
LABEL_50:
          if ( a4->Length <= 0x1FEu )
          {
            v42 = *a6;
            v80[0] = *a5;
            if ( (*((_DWORD *)a8 + 39) & 0x40) == 0 )
              return NtfsOpenExistingPrefixFcb(v39, a2, v42, a8[8], a4, v80[0], (__int64)a8);
            result = NtfsOpenFcbById((__int64)v39, (__int64)a2, v42, *(_QWORD *)(v31 + 8), a4, *(_QWORD *)v80, a8);
            if ( (_DWORD)result != 259 && (_DWORD)result != 871 && (*(_BYTE *)(*((_QWORD *)a8 + 22) + 2LL) & 4) == 0 )
              *(_WORD *)(*((_QWORD *)a8 + 4) + 90LL) = 0;
            return result;
          }
          if ( !NtfsStatusDebugFlags )
            return 3221225523LL;
          v76 = 679601LL;
LABEL_261:
          NtfsStatusTraceAndDebugInternal(0LL, 3221225523LL, v76);
          return 3221225523LL;
        }
        v46 = v45 - 1LL;
        v47 = &a3->Buffer[v46];
        while ( 1 )
        {
          v48 = v46;
          if ( *v47 == 58 )
            break;
          --v46;
          --v47;
          if ( v48 <= 0 )
            goto LABEL_31;
        }
        v70 = *((_QWORD *)a8 + 12);
        *((_DWORD *)a8 + 39) = v44 & 0xFFFFDFFF;
        if ( v70 )
        {
          NtfsReleaseFcbWithPaging(a1, v70);
          *((_QWORD *)a8 + 12) = 0LL;
        }
        *a7 = 0LL;
      }
      if ( v18 )
      {
        if ( (v25 & 0x40) == 0 )
        {
          v64 = (PWCH)((char *)a3->Buffer + *(unsigned __int16 *)(v82 + 16));
          Length = a3->Length;
          a3->Buffer = v64;
          v66 = Length - *(_WORD *)(v82 + 16);
          a3->Length = v66;
          if ( v66 )
          {
            if ( *v64 == 92 )
            {
              a3->Buffer = v64 + 1;
              a3->Length = v66 - 2;
            }
          }
        }
        Scb = v84;
        *a6 = *(_QWORD *)(v82 + 72);
        if ( !a3->Length && (*((_DWORD *)a8 + 39) & 0x400) != 0 )
        {
          NtfsReleaseFcbWithPaging(a1, *((_QWORD *)a8 + 12));
          NtfsAcquireFcbWithPaging(a1, *((_QWORD *)a8 + 12), 0LL, 0);
          *((_DWORD *)a8 + 39) &= ~0x400u;
        }
      }
      else
      {
        *a6 = *(_QWORD *)(v81 + 240);
        Scb = *(__int16 **)(v81 + 32);
        ++a3->Buffer;
        a3->Length -= 2;
      }
      *a7 = 0LL;
      if ( (*((_DWORD *)a8 + 39) & 0x400) != 0 )
      {
        v27 = (__int64)Scb;
        if ( !v18 )
          v27 = 0LL;
        PrefixHashEntry = NtfsFindPrefixHashEntry(a1, (int *)(v81 + 4904), v27, v89, (__int64)a8, &a3->Length);
        if ( PrefixHashEntry )
        {
          *a6 = (__int64)PrefixHashEntry;
          *((_DWORD *)a8 + 39) |= 0x200u;
          if ( !a3->Length )
            goto LABEL_29;
          Scb = (__int16 *)PrefixHashEntry[17];
          if ( !Scb )
            Scb = NtfsCreateScb(a1, *((_QWORD *)a8 + 12), 160, (const void **)&NtfsFileNameIndex, 1, 0LL, 0LL);
        }
        else if ( v18 )
        {
          *((_DWORD *)a8 + 39) |= 0x1000u;
        }
      }
      if ( a3->Length && Scb )
      {
        if ( !*((_QWORD *)a8 + 12) )
        {
          v50 = (*((_DWORD *)a8 + 39) & 0x400) == 0;
          v51 = *(_QWORD *)(*(_QWORD *)(v81 + 32) + 168LL);
          *((_QWORD *)a8 + 12) = v51;
          if ( v50 )
            v52 = 0;
          else
            v52 = 16;
          NtfsAcquireFcbWithPaging(a1, v51, 0LL, v52);
        }
        v85 = *a3;
        Prefix = NtfsFindPrefix(a1, (__int64)Scb, (__int64)a8, a7, &v85, a3);
        if ( Prefix )
        {
          *a6 = (__int64)Prefix;
        }
        else if ( !v18 || *a3->Buffer == 58 || (*(_DWORD *)(*((_QWORD *)Scb + 21) + 176LL) & 0x10000000) == 0 )
        {
          goto LABEL_29;
        }
        *((_DWORD *)a8 + 39) |= 0x200u;
      }
LABEL_29:
      v29 = *((_DWORD *)a8 + 39);
      if ( (v29 & 0x400) != 0 && v89 != 1 && ((v29 & 0x200) == 0 || !(unsigned __int8)NtfsIsReparseRequired(a1, a8, a3)) )
      {
        NtfsReleaseFcbWithPaging(a1, *((_QWORD *)a8 + 12));
        NtfsAcquireFcbWithPaging(a1, *((_QWORD *)a8 + 12), 0LL, 8);
        *((_DWORD *)a8 + 39) &= ~0x400u;
      }
      goto LABEL_30;
    }
    if ( (*(_DWORD *)(v23 + 16) & 0x200000) == 0 )
    {
      v72 = v9->Length;
      v9->MaximumLength = v9->Length;
      a8[34] = v72;
      if ( *a8 && **((_WORD **)a8 + 1) != 58 )
      {
        v73 = v9->Length;
        if ( v9->Length != 2 || *v9->Buffer != 92 )
        {
          v74 = (v73 >> 1) - 2;
          if ( v74 < 0 )
          {
LABEL_221:
            v9->Length = 0;
            v73 = 0;
          }
          else
          {
            while ( v9->Buffer[v74] != 92 )
            {
              if ( --v74 < 0 )
                goto LABEL_221;
            }
            v73 = 2 * v74;
            v9->Length = 2 * v74;
            if ( !v74 )
            {
              v9->Length = 2;
              v73 = 2;
            }
          }
        }
        if ( !v18 && (v73 <= 2u || v9->Buffer[1] == 58) )
          *((_DWORD *)a8 + 39) &= ~0x400u;
        goto LABEL_18;
      }
      if ( !NtfsStatusDebugFlags )
        return 3221225485LL;
      v75 = 679007LL;
      goto LABEL_225;
    }
    if ( NtfsStatusDebugFlags )
    {
      v75 = 678983LL;
      goto LABEL_225;
    }
    return 3221225485LL;
  }
  if ( v22 )
  {
    if ( **((_WORD **)a8 + 1) == 92 )
      goto LABEL_17;
    if ( !NtfsStatusDebugFlags )
      return 3221225485LL;
    v75 = 678957LL;
LABEL_225:
    NtfsStatusTraceAndDebugInternal(0LL, 3221225485LL, v75);
    return 3221225485LL;
  }
  if ( NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(0LL, 3221225530LL, 678953LL);
  return 3221225530LL;
}
