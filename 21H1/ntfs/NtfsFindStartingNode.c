/*
 * XREFs of NtfsFindStartingNode @ 0x1C00E9920
 * Callers:
 *     NtfsCommonCreate @ 0x1C00EA6A0 (NtfsCommonCreate.c)
 * Callees:
 *     NtfsReleaseFcbWithPaging @ 0x1C00034D0 (NtfsReleaseFcbWithPaging.c)
 *     NtfsAcquireFcbWithPaging @ 0x1C0003A40 (NtfsAcquireFcbWithPaging.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C000B170 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsRaiseStatusInternal @ 0x1C001C4B4 (NtfsRaiseStatusInternal.c)
 *     memmove @ 0x1C0033DC0 (memmove.c)
 *     NtfsAcquireParentForSystemFile @ 0x1C00D3514 (NtfsAcquireParentForSystemFile.c)
 *     NtfsIsReparseRequired @ 0x1C00D3764 (NtfsIsReparseRequired.c)
 *     NtfsOpenFcbById @ 0x1C00D4E68 (NtfsOpenFcbById.c)
 *     NtfsFindPrefix @ 0x1C00D6790 (NtfsFindPrefix.c)
 *     NtfsFindPrefixHashEntry @ 0x1C00E8CC0 (NtfsFindPrefixHashEntry.c)
 *     NtfsCreateScb @ 0x1C0124370 (NtfsCreateScb.c)
 *     NtfsOpenExistingPrefixFcb @ 0x1C0124FF0 (NtfsOpenExistingPrefixFcb.c)
 *     NtfsParseNameForCreate @ 0x1C014EDBC (NtfsParseNameForCreate.c)
 *     TxfCheckOpenThroughDeletedComponent @ 0x1C0207B94 (TxfCheckOpenThroughDeletedComponent.c)
 */

__int64 __fastcall NtfsFindStartingNode(
        __int64 a1,
        __int64 a2,
        UNICODE_STRING *a3,
        _WORD *a4,
        int *a5,
        __int64 *a6,
        _QWORD *a7,
        unsigned __int16 *a8)
{
  int v10; // r10d
  __int64 v11; // r11
  __int64 v12; // rsi
  __int64 v13; // r13
  unsigned __int16 *v14; // r12
  __int128 v15; // xmm0
  __int64 v16; // r15
  char v17; // r8
  int v18; // edx
  unsigned int v19; // edx
  int v20; // ecx
  unsigned __int16 v21; // r10
  __int64 v22; // rcx
  __int64 v23; // rsi
  __int64 v24; // rdi
  int v25; // ecx
  __int64 v26; // rcx
  __int64 Scb; // rdi
  __int64 v28; // r8
  _QWORD *PrefixHashEntry; // rax
  int v30; // eax
  unsigned __int64 Length; // rax
  __int64 v32; // r15
  __int64 v33; // rdi
  __int64 v34; // rax
  __int64 v35; // rdx
  __int64 v36; // r10
  int v37; // ecx
  __int64 v38; // rax
  __int64 v39; // rsi
  __int64 v40; // r14
  int v41; // r12d
  int v42; // r15d
  __int64 v43; // r13
  int v44; // eax
  int v45; // eax
  __int64 v46; // r8
  __int64 result; // rax
  int v48; // edx
  __int64 j; // rax
  _QWORD *Prefix; // rax
  __int64 v51; // rdx
  int v52; // r9d
  __int16 v53; // dx
  __int16 v54; // cx
  int v55; // eax
  int v56; // eax
  int v57; // r9d
  unsigned __int16 v58; // r8
  unsigned __int16 v59; // si
  int v60; // edx
  char *PoolWithTag; // rdi
  char *v62; // rdi
  WCHAR *v63; // rdx
  USHORT v64; // cx
  __int64 v65; // rdx
  unsigned __int16 v66; // ax
  unsigned __int16 *v67; // r9
  __int16 i; // dx
  int v69; // ecx
  __int64 v70; // rdx
  __int64 v71; // rax
  __int64 v72; // r8
  __int64 v73; // rcx
  __int64 v74; // r8
  __int16 v75; // ax
  __int16 v76; // cx
  USHORT v77; // cx
  int v78; // [rsp+28h] [rbp-C0h]
  char v79; // [rsp+40h] [rbp-A8h]
  __int64 v80; // [rsp+48h] [rbp-A0h]
  __int64 v81; // [rsp+50h] [rbp-98h]
  __int64 v82; // [rsp+60h] [rbp-88h]
  __int64 v83; // [rsp+68h] [rbp-80h]
  __int64 v84; // [rsp+70h] [rbp-78h]
  __int64 v85; // [rsp+78h] [rbp-70h]
  __int64 v86; // [rsp+80h] [rbp-68h]
  __int64 v87; // [rsp+88h] [rbp-60h]
  __int64 v88; // [rsp+90h] [rbp-58h]
  __int64 v89; // [rsp+98h] [rbp-50h]
  UNICODE_STRING v90; // [rsp+A0h] [rbp-48h] BYREF

  v80 = *(_QWORD *)(a1 + 96);
  v83 = v80;
  v10 = 1;
  v11 = 0LL;
  v82 = 0LL;
  v86 = 0LL;
  v12 = 0LL;
  v84 = 0LL;
  v87 = 0LL;
  v13 = 0LL;
  v81 = 0LL;
  v88 = 0LL;
  v14 = a8 + 8;
  *a4 = 0;
  v15 = *(_OWORD *)(*((_QWORD *)a8 + 4) + 88LL);
  *(_OWORD *)a8 = v15;
  *((_OWORD *)a8 + 1) = v15;
  v16 = *(_QWORD *)(*((_QWORD *)a8 + 4) + 64LL);
  v17 = *(_BYTE *)(*((_QWORD *)a8 + 22) + 19LL);
  v79 = v17;
  if ( v16 )
  {
    v53 = *a8;
    v54 = *a8;
    if ( *a8 && **((_WORD **)a8 + 1) == 58 && (v17 == 3 || v17 == 2) )
    {
      *(_DWORD *)(a1 + 4) |= 0x10000u;
      v53 = *a8;
      v54 = *a8;
    }
    if ( v54 && **((_WORD **)a8 + 1) == 92 )
    {
      if ( !NtfsStatusDebugFlags )
        return 3221225485LL;
      v74 = 679239LL;
      goto LABEL_237;
    }
    v12 = *(_QWORD *)(v16 + 24);
    v84 = v12;
    v87 = v12;
    if ( !v12 )
      goto LABEL_211;
    v80 = *(_QWORD *)(v12 + 176);
    v83 = v80;
    v13 = *(_QWORD *)(v16 + 32);
    v81 = v13;
    v88 = v13;
    v11 = *(_QWORD *)(v12 + 168);
    v82 = v11;
    v86 = v11;
    v55 = *(_DWORD *)(v80 + 4);
    if ( (v55 & 1) == 0 && (!v13 || *(_BYTE *)(v13 + 88) != 4 || (v55 & 2) == 0) )
      NtfsRaiseStatusInternal(a1, -1073741202, 0, 0, 0LL);
    if ( !v13 || (v10 = *(unsigned __int8 *)(v13 + 88), ((v10 - 1) & 0xFFFFFFFB) == 0) )
    {
LABEL_211:
      if ( !NtfsStatusDebugFlags )
        return 3221225485LL;
      v74 = 679257LL;
      goto LABEL_237;
    }
    if ( (*(_DWORD *)(v12 + 496) & 0x1000000) != 0 )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 3221225480LL, 679265LL);
      return 3221225480LL;
    }
    if ( (*(_DWORD *)(v13 + 4) & 2) == 0 )
    {
      if ( (*(_BYTE *)(*((_QWORD *)a8 + 22) + 2LL) & 4) != 0 || v53 )
      {
        if ( !NtfsStatusDebugFlags )
          return 3221225485LL;
        v74 = 679292LL;
        goto LABEL_237;
      }
      *(_OWORD *)a4 = *(_OWORD *)(v12 + 248);
      *a5 = *(_DWORD *)(v12 + 240);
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
  v85 = v11;
  v89 = v11;
  if ( *a8 )
  {
    if ( v10 == 4 )
    {
      if ( !NtfsStatusDebugFlags )
        return 3221225485LL;
      v74 = 679347LL;
      goto LABEL_237;
    }
  }
  else if ( v10 == 1 || v10 == 4 )
  {
    *(_DWORD *)(a1 + 8) |= 0x300u;
    NtfsRaiseStatusInternal(a1, -1073741608, 0, 0, 679338LL);
  }
  v18 = *((_DWORD *)a8 + 39);
  if ( (v18 & 0x70) == 0x20
    && (!v12
     || (unsigned __int16)(*(_WORD *)v12 - 1795) > 1u
     || (*(_DWORD *)(*(_QWORD *)(v12 + 168) + 16LL) & 0x400) == 0)
    && *a8
    && **((_WORD **)a8 + 1) != 58 )
  {
    if ( v16 )
    {
      if ( v10 == 3 )
      {
LABEL_11:
        v19 = v18 | 0x400;
        goto LABEL_12;
      }
    }
    else if ( *v14 > 2u && *(_WORD *)(*((_QWORD *)a8 + 3) + 2LL) != 58 )
    {
      goto LABEL_11;
    }
  }
  v19 = v18 & 0xFFFFFBFF;
LABEL_12:
  *((_DWORD *)a8 + 39) = v19;
  if ( v16 )
  {
    *((_QWORD *)a8 + 12) = v11;
    if ( (v19 & 0x400) != 0 )
      v57 = 24;
    else
      v57 = 8;
    NtfsAcquireFcbWithPaging(a1, v11, 0LL, v57);
  }
  if ( (*((_DWORD *)a8 + 39) & 0x40) != 0 )
    goto LABEL_17;
  v20 = *a8;
  if ( !v16 )
  {
    if ( !(_WORD)v20 )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 3221225530LL, 679508LL);
      return 3221225530LL;
    }
    if ( **((_WORD **)a8 + 1) != 92 )
    {
      if ( !NtfsStatusDebugFlags )
        return 3221225485LL;
      v74 = 679512LL;
      goto LABEL_237;
    }
    goto LABEL_17;
  }
  if ( !(_WORD)v20 || (v58 = *(_WORD *)(v13 + 16), v58 == 2) || **((_WORD **)a8 + 1) == 58 )
  {
    v21 = 0;
    v59 = 0;
    v58 = *(_WORD *)(v13 + 16);
  }
  else
  {
    v59 = 2;
    v21 = 0;
  }
  v60 = v59 + v20 + v58;
  if ( (v60 & 0xFFFF0000) != 0 )
  {
    if ( !NtfsStatusDebugFlags )
      return 3221225523LL;
    v72 = 679447LL;
    goto LABEL_182;
  }
  *v14 = v60;
  a8[9] = v60;
  if ( (_WORD)v60 )
  {
    PoolWithTag = (char *)ExAllocatePoolWithTag(PoolType, (unsigned __int16)v60, 0x4346744Eu);
    *((_QWORD *)a8 + 3) = PoolWithTag;
    if ( !PoolWithTag )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221225626LL, 679470LL);
      NtfsRaiseStatusInternal(a1, -1073741670, 0, 0, 679470LL);
    }
    memmove(PoolWithTag, *(const void **)(v81 + 24), *(unsigned __int16 *)(v81 + 16));
    v62 = &PoolWithTag[*(unsigned __int16 *)(v81 + 16)];
    if ( v59 )
    {
      *(_WORD *)v62 = 92;
      v62 += 2;
    }
    if ( *a8 )
      memmove(v62, *((const void **)a8 + 1), *a8);
LABEL_17:
    v21 = 0;
    goto LABEL_18;
  }
  *((_QWORD *)a8 + 3) = 0LL;
LABEL_18:
  v22 = *((_QWORD *)a8 + 22);
  if ( (*(_BYTE *)(v22 + 2) & 4) != 0 )
  {
    if ( (*(_DWORD *)(v22 + 16) & 0x200000) == 0 )
    {
      v66 = *v14;
      a8[9] = a8[8];
      a8[34] = v66;
      if ( *a8 && **((_WORD **)a8 + 1) != 58 )
      {
        v67 = a8 + 12;
        if ( *v14 == 2 )
        {
          v21 = 2;
          if ( **(_WORD **)v67 == 92 )
          {
LABEL_149:
            if ( v21 > 2u && *(_WORD *)(*(_QWORD *)v67 + 2 * ((unsigned __int64)v21 >> 1) - 2) == 92 )
            {
              if ( !NtfsStatusDebugFlags )
                return 3221225523LL;
              v72 = 679609LL;
              goto LABEL_182;
            }
            goto LABEL_151;
          }
          v21 = 0;
        }
        for ( i = (*v14 >> 1) - 2; ; --i )
        {
          if ( i < 0 )
          {
            *v14 = 0;
            goto LABEL_151;
          }
          if ( *(_WORD *)(*(_QWORD *)v67 + 2LL * i) == 92 )
            break;
        }
        *v14 = 2 * i;
        v21 = 2 * i;
        if ( i )
          goto LABEL_149;
        *v14 = 2;
        v21 = 2;
LABEL_151:
        if ( !v16 && (v21 <= 2u || *(_WORD *)(*(_QWORD *)v67 + 2LL) == 58) )
          *((_DWORD *)a8 + 39) &= ~0x400u;
        goto LABEL_19;
      }
      if ( NtfsStatusDebugFlags )
      {
        v74 = 679562LL;
        goto LABEL_237;
      }
      return 3221225485LL;
    }
    if ( !NtfsStatusDebugFlags )
      return 3221225485LL;
    v74 = 679538LL;
LABEL_237:
    NtfsStatusTraceAndDebugInternal(0LL, 3221225485LL, v74);
    return 3221225485LL;
  }
LABEL_19:
  *((_DWORD *)a8 + 39) |= 0x2000u;
  v23 = (__int64)a6;
LABEL_20:
  v24 = *((_QWORD *)a8 + 4);
  *(_QWORD *)v23 = 0LL;
  if ( (*((_DWORD *)a8 + 39) & 0x2000) == 0 )
  {
    if ( !(unsigned __int8)NtfsParseNameForCreate(a1, a3, v24 + 88, a8, v14, a8, a4, a5) )
    {
      if ( NtfsStatusDebugFlags )
      {
        v72 = 679658LL;
LABEL_182:
        NtfsStatusTraceAndDebugInternal(0LL, 3221225523LL, v72);
      }
      return 3221225523LL;
    }
    v69 = *(_DWORD *)(a1 + 4);
    if ( (v69 & 0x10000) == 0 && *a4 && (unsigned __int8)(v79 - 2) <= 1u )
      *(_DWORD *)(a1 + 4) = v69 | 0x10000;
    if ( v16 )
    {
      if ( (*(_DWORD *)(v82 + 4) & 0x100) != 0
        && (*((_DWORD *)a8 + 39) & 0x40) != 0
        && a8[9]
        && !*v14
        && **((_WORD **)a8 + 3) == 58
        && (unsigned int)(*(_DWORD *)(v82 + 8) - 12) > 3 )
      {
        *((_QWORD *)a8 + 12) = v82;
        NtfsAcquireFcbWithPaging(a1, v85, 0LL, 8);
        NtfsAcquireParentForSystemFile(a1, v82);
      }
      else
      {
        *((_QWORD *)a8 + 12) = v82;
        if ( (*((_DWORD *)a8 + 39) & 0x400) != 0 )
          NtfsAcquireFcbWithPaging(a1, v85, 0LL, 24);
        else
          NtfsAcquireFcbWithPaging(a1, v85, 0LL, 8);
      }
    }
  }
  *a3 = *(UNICODE_STRING *)v14;
  *((_DWORD *)a8 + 21) = 0;
  *((_DWORD *)a8 + 19) = 0;
  if ( *(_WORD *)(v24 + 88) )
  {
    v25 = *((_DWORD *)a8 + 39);
    if ( (v25 & 0x10) == 0 || **(_WORD **)(v24 + 96) == 58 )
    {
      if ( v16 )
      {
        if ( (v25 & 0x40) == 0 )
        {
          v63 = (PWCH)((char *)a3->Buffer + *(unsigned __int16 *)(v81 + 16));
          a3->Buffer = v63;
          v64 = a3->Length - *(_WORD *)(v81 + 16);
          a3->Length = v64;
          if ( v64 )
          {
            if ( *v63 == 92 )
            {
              a3->Buffer = v63 + 1;
              a3->Length = v64 - 2;
            }
          }
        }
        *(_QWORD *)v23 = *(_QWORD *)(v81 + 72);
        Scb = v84;
        if ( a3->Length || (*((_DWORD *)a8 + 39) & 0x400) == 0 )
        {
          v26 = v80;
        }
        else
        {
          ExAcquirePushLockSharedEx(v80 + 656, 0LL);
          _InterlockedIncrement((volatile signed __int32 *)(*((_QWORD *)a8 + 12) + 28LL));
          ExReleasePushLockEx(v80 + 656, 0LL);
          NtfsReleaseFcbWithPaging(a1, *((_QWORD *)a8 + 12));
          NtfsAcquireFcbWithPaging(a1, *((_QWORD *)a8 + 12), 0LL, 0);
          ExAcquirePushLockSharedEx(v80 + 656, 0LL);
          _InterlockedDecrement((volatile signed __int32 *)(*((_QWORD *)a8 + 12) + 28LL));
          ExReleasePushLockEx(v80 + 656, 0LL);
          *((_DWORD *)a8 + 39) &= ~0x400u;
          v26 = v83;
          v80 = v83;
          v82 = v86;
          v84 = v87;
          v81 = v88;
          v23 = (__int64)a6;
        }
      }
      else
      {
        v26 = v80;
        *(_QWORD *)v23 = *(_QWORD *)(v80 + 240);
        Scb = *(_QWORD *)(v80 + 32);
        ++a3->Buffer;
        a3->Length -= 2;
      }
      *a7 = 0LL;
      if ( (*((_DWORD *)a8 + 39) & 0x400) != 0 )
      {
        v28 = Scb;
        if ( !v16 )
          v28 = 0LL;
        PrefixHashEntry = NtfsFindPrefixHashEntry(a1, (_DWORD *)(v26 + 4976), v28, v79, (__int64)a8, &a3->Length);
        if ( PrefixHashEntry )
        {
          *(_QWORD *)v23 = PrefixHashEntry;
          *((_DWORD *)a8 + 39) |= 0x200u;
          if ( !a3->Length )
            goto LABEL_30;
          Scb = PrefixHashEntry[17];
          if ( !Scb )
            Scb = NtfsCreateScb(a1, *((_QWORD *)a8 + 12), 160, (unsigned int)&NtfsFileNameIndex, 1, 0LL, 0LL);
        }
        else if ( v16 )
        {
          *((_DWORD *)a8 + 39) |= 0x1000u;
        }
      }
      if ( !a3->Length || !Scb )
        goto LABEL_30;
      if ( !*((_QWORD *)a8 + 12) )
      {
        v51 = *(_QWORD *)(*(_QWORD *)(v80 + 32) + 168LL);
        *((_QWORD *)a8 + 12) = v51;
        if ( (*((_DWORD *)a8 + 39) & 0x400) != 0 )
          v52 = 16;
        else
          v52 = 0;
        NtfsAcquireFcbWithPaging(a1, v51, 0LL, v52);
      }
      v90 = *a3;
      Prefix = NtfsFindPrefix(a1, Scb, (__int64)a8, a7, &v90, a3);
      if ( Prefix )
      {
        *(_QWORD *)v23 = Prefix;
      }
      else if ( !v16 || *a3->Buffer == 58 || (*(_DWORD *)(*(_QWORD *)(Scb + 168) + 176LL) & 0x10000000) == 0 )
      {
        goto LABEL_30;
      }
      *((_DWORD *)a8 + 39) |= 0x200u;
LABEL_30:
      v30 = *((_DWORD *)a8 + 39);
      if ( (v30 & 0x400) != 0
        && v79 != 1
        && ((v30 & 0x200) == 0 || !NtfsIsReparseRequired(a1, (__int64)a8, (__int64)a3)) )
      {
        v73 = *((_QWORD *)a8 + 12);
        if ( (*(_DWORD *)(v73 + 4) & 8) == 0
          || (*(_DWORD *)(v73 + 176) & 0x10000000) != 0
          || !a3->Length
          || *a3->Buffer == 58 )
        {
          ExAcquirePushLockSharedEx(v80 + 656, 0LL);
          _InterlockedIncrement((volatile signed __int32 *)(*((_QWORD *)a8 + 12) + 28LL));
          ExReleasePushLockEx(v80 + 656, 0LL);
          NtfsReleaseFcbWithPaging(a1, *((_QWORD *)a8 + 12));
          NtfsAcquireFcbWithPaging(a1, *((_QWORD *)a8 + 12), 0LL, 8);
          ExAcquirePushLockSharedEx(v80 + 656, 0LL);
          _InterlockedDecrement((volatile signed __int32 *)(*((_QWORD *)a8 + 12) + 28LL));
          ExReleasePushLockEx(v80 + 656, 0LL);
          *((_DWORD *)a8 + 39) &= ~0x400u;
          v80 = v83;
          v82 = v86;
          v84 = v87;
          v81 = v88;
        }
      }
      goto LABEL_31;
    }
  }
  if ( v16 )
  {
    *(_QWORD *)v23 = *(_QWORD *)(v81 + 72);
    if ( !*(_WORD *)(v24 + 88) )
    {
LABEL_136:
      a3->Length = 0;
      goto LABEL_31;
    }
    if ( (*((_DWORD *)a8 + 39) & 0x40) == 0 )
    {
      v75 = *(_WORD *)(v81 + 16);
      v76 = 0;
      if ( v75 != 2 )
        v76 = 2;
      v77 = v75 + v76;
      a3->Buffer = (PWCH)((char *)a3->Buffer + v77);
      if ( a3->Length < v77 )
        goto LABEL_136;
      a3->Length -= v77;
    }
  }
  else
  {
    *(_QWORD *)v23 = *(_QWORD *)(v80 + 240);
    ++a3->Buffer;
    a3->Length -= 2;
  }
LABEL_31:
  Length = a3->Length;
  if ( (_WORD)Length )
  {
    v48 = *((_DWORD *)a8 + 39);
    if ( (v48 & 0x2000) != 0 )
    {
      for ( j = (Length >> 1) - 1; j >= 0; --j )
      {
        if ( a3->Buffer[j] == 58 )
        {
          *((_DWORD *)a8 + 39) = v48 & 0xFFFFDFFF;
          v70 = *((_QWORD *)a8 + 12);
          if ( v70 )
          {
            NtfsReleaseFcbWithPaging(a1, v70);
            *((_QWORD *)a8 + 12) = 0LL;
          }
          *a7 = 0LL;
          goto LABEL_20;
        }
      }
    }
  }
  if ( *((_QWORD *)a8 + 12) )
  {
    v32 = a1;
  }
  else
  {
    if ( v16 )
      v65 = v89;
    else
      v65 = *(_QWORD *)(*(_QWORD *)(v80 + 32) + 168LL);
    *((_QWORD *)a8 + 12) = v65;
    v32 = a1;
    if ( (*((_DWORD *)a8 + 39) & 0x400) != 0 )
      NtfsAcquireFcbWithPaging(a1, v65, 0LL, 24);
    else
      NtfsAcquireFcbWithPaging(a1, v65, 0LL, 8);
  }
  v33 = *((_QWORD *)a8 + 12);
  if ( v33 )
  {
    v34 = *((_QWORD *)a8 + 29);
    if ( v34 )
    {
      if ( *(_WORD *)v34 >= 8u
        && (*(_DWORD *)(v34 + 4) & 0x10) != 0
        && (*(_DWORD *)(v33 + 176) & 0x10000000) != 0
        && (*(_DWORD *)(v33 + 16) & 0x400) != 0 )
      {
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 3221226682LL, 680149LL);
        return 3221226682LL;
      }
    }
  }
  v35 = *(_QWORD *)v23;
  if ( (*(_QWORD *)v23
     && ((*(_DWORD *)(v35 + 4) & 1) != 0
      || (*(_BYTE *)(*(_QWORD *)(v35 + 192) + 65LL) & 3) != 0 && (*(_DWORD *)(*(_QWORD *)(v35 + 48) + 4LL) & 0x20) != 0)
     || !*(_WORD *)(v33 + 188))
    && *a8
    && !(unsigned __int8)TxfCheckOpenThroughDeletedComponent(v32, a8, *((_QWORD *)a8 + 12)) )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 3221225558LL, 680163LL);
    return 3221225558LL;
  }
  *(_OWORD *)(*((_QWORD *)a8 + 4) + 88LL) = *(_OWORD *)v14;
  if ( !a3->Length )
  {
    v36 = a1;
    v37 = *(_DWORD *)(a1 + 428);
    if ( (v37 & 0x80008) == 0 )
    {
      if ( *(_QWORD *)v23 )
      {
        v38 = *(_QWORD *)(*(_QWORD *)v23 + 24LL);
        if ( v38 )
        {
          if ( *(int *)(*(_QWORD *)(v38 + 168) + 176LL) < 0 )
            goto LABEL_279;
        }
      }
      v39 = *((_QWORD *)a8 + 23);
      v40 = *(_QWORD *)(v33 + 320);
      v41 = 0;
      v42 = 0;
      v43 = 0LL;
      if ( !v39 )
        v39 = 1LL;
      if ( v40 )
      {
        ExAcquireResourceSharedLite(*(PERESOURCE *)(v40 + 136), 1u);
        if ( (*(_DWORD *)(v40 + 4) & 0x200000) != 0 )
          LOBYTE(v41) = *(_WORD *)(v33 + 188) != 0;
        v42 = *(_DWORD *)(v40 + 20);
        v71 = *(_QWORD *)(v40 + 24);
        if ( v71 )
          v43 = *(_QWORD *)(v71 + 232);
        ExReleaseResourceLite(*(PERESOURCE *)(v40 + 136));
        v36 = a1;
        v37 = *(_DWORD *)(a1 + 428);
      }
      if ( (v37 & 0x80008) != 0 )
      {
        v45 = *(unsigned __int16 *)(v33 + 188);
      }
      else
      {
        v44 = v39 == 1 || v39 != v43 ? *(unsigned __int16 *)(v33 + 188) - v42 : *(unsigned __int16 *)(v33 + 188);
        v45 = v44 - v41;
      }
      if ( !v45 )
      {
LABEL_279:
        if ( *a8 && _InterlockedCompareExchange((volatile signed __int32 *)(*(_QWORD *)(v33 + 312) + 132LL), 4, 4) )
        {
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(0LL, 3221225506LL, 680209LL);
          return 3221225506LL;
        }
      }
    }
    if ( *a4 <= 0x1FEu )
    {
      v78 = *a5;
      v46 = *a6;
      if ( (*((_DWORD *)a8 + 39) & 0x40) == 0 )
        return NtfsOpenExistingPrefixFcb(v36, a2, v46, a8[8], (__int64)a4, v78, (__int64)a8);
      result = NtfsOpenFcbById(v36, a2, v46, *(_QWORD *)(v33 + 8), a4, v78, (__int64)a8);
      if ( (_DWORD)result != 259 && (_DWORD)result != 871 && (*(_BYTE *)(*((_QWORD *)a8 + 22) + 2LL) & 4) == 0 )
        *(_WORD *)(*((_QWORD *)a8 + 4) + 90LL) = 0;
      return result;
    }
    if ( NtfsStatusDebugFlags )
    {
      v72 = 680220LL;
      goto LABEL_182;
    }
    return 3221225523LL;
  }
  if ( !*(_QWORD *)v23 )
    return 0LL;
  result = 0LL;
  if ( (*(_BYTE *)(*(_QWORD *)(*(_QWORD *)v23 + 192LL) + 65LL) & 3) == 2 )
    *((_DWORD *)a8 + 39) |= 1u;
  return result;
}
