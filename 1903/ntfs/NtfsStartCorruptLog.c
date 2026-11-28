/*
 * XREFs of NtfsStartCorruptLog @ 0x1C0166198
 * Callers:
 *     NtfsInitializeCorruptLog @ 0x1C0165E74 (NtfsInitializeCorruptLog.c)
 * Callees:
 *     NtfsPerformPrefetch @ 0x1C0021120 (NtfsPerformPrefetch.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002F740 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsPinStream @ 0x1C00BFE54 (NtfsPinStream.c)
 *     NtfsReadCorruptLogHeaderUnit @ 0x1C0166828 (NtfsReadCorruptLogHeaderUnit.c)
 *     NtfsValidateCorruptLogHeaderClsns @ 0x1C0166880 (NtfsValidateCorruptLogHeaderClsns.c)
 *     NtfsValidateCorruptLogChecksum @ 0x1C016696C (NtfsValidateCorruptLogChecksum.c)
 *     NtfsUpdateCorruptLogBytesUsed @ 0x1C01669B4 (NtfsUpdateCorruptLogBytesUsed.c)
 *     NtfsSetCurrentCorruptLogHeader @ 0x1C0166A60 (NtfsSetCurrentCorruptLogHeader.c)
 *     NtfsValidateCorruptLogInfo @ 0x1C0166AEC (NtfsValidateCorruptLogInfo.c)
 */

__int64 __fastcall NtfsStartCorruptLog(__int64 a1, __int64 a2, char a3)
{
  int v6; // r13d
  __int64 v7; // r14
  unsigned __int64 v8; // rdi
  char v9; // si
  __int64 v10; // rax
  __int64 v11; // rcx
  __int64 v12; // rcx
  unsigned int v13; // edx
  unsigned int v14; // eax
  LARGE_INTEGER v15; // r8
  ULONG v16; // r15d
  unsigned int v17; // eax
  __int64 v18; // rdx
  ULONG v19; // r10d
  char CorruptLogHeaderUnit; // al
  ULONG v21; // r10d
  __int64 v22; // rsi
  char v23; // al
  int v24; // r9d
  int v25; // esi
  __int64 v26; // r13
  char v27; // al
  __int64 v28; // r9
  unsigned __int16 v29; // r10
  unsigned __int64 v30; // rcx
  unsigned __int64 v31; // rsi
  BOOL v32; // eax
  unsigned __int16 v33; // dx
  unsigned __int16 v34; // r8
  __int64 v35; // rcx
  __int64 v36; // rax
  BOOL v37; // eax
  unsigned int v38; // eax
  __int64 v39; // r8
  unsigned __int16 v40; // dx
  unsigned __int16 v41; // r8
  __int64 v42; // rcx
  __int64 v43; // rax
  BOOL v44; // eax
  unsigned __int64 v45; // r11
  BOOL v46; // eax
  unsigned int v48; // [rsp+30h] [rbp-98h]
  ULONG i; // [rsp+34h] [rbp-94h]
  int v50; // [rsp+38h] [rbp-90h]
  PVOID Bcb; // [rsp+40h] [rbp-88h] BYREF
  char v52; // [rsp+48h] [rbp-80h]
  unsigned int v53; // [rsp+4Ch] [rbp-7Ch]
  char *v54; // [rsp+50h] [rbp-78h] BYREF
  int v55; // [rsp+58h] [rbp-70h]
  _QWORD v56[2]; // [rsp+60h] [rbp-68h] BYREF
  __int64 v57; // [rsp+70h] [rbp-58h]
  unsigned int v58; // [rsp+78h] [rbp-50h]
  LARGE_INTEGER v59; // [rsp+80h] [rbp-48h]
  char v61; // [rsp+E0h] [rbp+18h]
  __int16 v62; // [rsp+E8h] [rbp+20h]

  v56[0] = 0LL;
  v56[1] = 0LL;
  v57 = 0LL;
  v6 = 0;
  v48 = 0;
  if ( a3 )
    v7 = *(_QWORD *)(a2 + 176);
  else
    v7 = *(_QWORD *)(a2 + 184);
  v8 = (-(__int64)(a3 != 0) & 0xFFFFFFFFFFFFFFB8uLL) + 7064;
  Bcb = 0LL;
  v54 = 0LL;
  v53 = 0;
  v9 = 0;
  v61 = 0;
  if ( *(_DWORD *)(v7 + 36) || (v10 = *(_QWORD *)(v7 + 32), v10 < 0x40000) )
  {
    if ( NtfsStatusDebugFlags )
    {
      v39 = 4393270LL;
      goto LABEL_92;
    }
LABEL_93:
    v50 = -1073739766;
  }
  else
  {
    if ( *(_QWORD *)(v7 + 40) != v10 )
    {
      if ( NtfsStatusDebugFlags )
      {
        v39 = 4393281LL;
        goto LABEL_92;
      }
      goto LABEL_93;
    }
    NtfsPerformPrefetch(*(PFILE_OBJECT *)(v7 + 264), 0LL, 0x5000u);
    NtfsPerformPrefetch(*(PFILE_OBJECT *)(v7 + 264), *(_QWORD *)(v7 + 32) - 0x4000LL, 0x4000u);
    NtfsPinStream(a1, v7, 0LL, 0x1000u, &Bcb, (PVOID *)&v54);
    LOBYTE(v11) = a3;
    v50 = NtfsValidateCorruptLogInfo(v11, v54, *(_QWORD *)(v7 + 32));
    if ( v50 < 0 )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, (unsigned int)v50, 4393329LL);
    }
    else
    {
      NtfsReadCorruptLogHeaderUnit(v54, a3 != 0 ? 1716933460 : 1917014868, 4096LL, v56);
      v12 = v56[0];
      v13 = *(_DWORD *)(v56[0] + 8LL);
      *(_DWORD *)(v8 + a2) = v13;
      v14 = *(_DWORD *)(v12 + 12);
      *(_DWORD *)(v8 + a2 + 4) = v14;
      v62 = *(_WORD *)(v12 + 6);
      *(_DWORD *)(v8 + a2 + 16) = -1;
      if ( Bcb )
      {
        CcUnpinData(Bcb);
        Bcb = 0LL;
        v13 = *(_DWORD *)(v8 + a2);
        v14 = *(_DWORD *)(v8 + a2 + 4);
      }
      Bcb = 0LL;
      v15.QuadPart = v13;
      v16 = v13 * ((v14 + 1) >> 1);
      v59.QuadPart = *(_QWORD *)(v7 + 32) - v13 * (v14 >> 1);
      v17 = v53;
      v18 = 0LL;
LABEL_10:
      if ( v17 < 2 )
      {
        NtfsPinStream(a1, v7, v15, v16, &Bcb, (PVOID *)&v54);
        v18 = 0LL;
        v19 = 0;
        for ( i = 0; ; i = v19 )
        {
          if ( v19 >= v16 )
          {
            if ( Bcb )
            {
              CcUnpinData(Bcb);
              v18 = 0LL;
              Bcb = 0LL;
            }
            Bcb = 0LL;
            v54 = 0LL;
            v15 = v59;
            v16 = (unsigned int)(*(_DWORD *)(v8 + a2) * *(_DWORD *)(v8 + a2 + 4)) >> 1;
            v48 = 1;
            v55 = 1;
            v17 = v53 + 1;
            v53 = v17;
            v58 = v17;
            v6 = 1;
            goto LABEL_10;
          }
          CorruptLogHeaderUnit = NtfsReadCorruptLogHeaderUnit(
                                   &v54[v19],
                                   a3 != 0 ? 1682466390 : 1682469443,
                                   *(unsigned int *)(v8 + a2),
                                   v56);
          v18 = 0LL;
          if ( CorruptLogHeaderUnit )
            break;
LABEL_39:
          v6 += 2;
          v48 = v6;
          v55 = v6;
          v19 = *(_DWORD *)(v8 + a2) + v21;
        }
        v22 = v56[0];
        v23 = NtfsValidateCorruptLogChecksum(v56[0], 0LL);
        v18 = 0LL;
        if ( !v23 )
        {
          v9 = v61;
          goto LABEL_38;
        }
        v24 = *(_DWORD *)(v8 + a2 + 16);
        if ( v24 == -1 )
        {
          v24 = *(_DWORD *)(v22 + 12);
          *(_DWORD *)(v8 + a2 + 16) = v24;
        }
        else if ( v24 != *(_DWORD *)(v22 + 12) )
        {
          if ( !NtfsStatusDebugFlags )
            goto LABEL_93;
          v39 = 4393441LL;
LABEL_92:
          NtfsStatusTraceAndDebugInternal(0LL, 3221227530LL, v39);
          goto LABEL_93;
        }
        v25 = *(_DWORD *)(v8 + a2 + 4);
        v26 = v57;
        v27 = NtfsValidateCorruptLogHeaderClsns(v57, *(_DWORD *)(v8 + a2), v25, v24, *(_QWORD *)(v7 + 32));
        v18 = 0LL;
        if ( !v27 )
          goto LABEL_36;
        if ( !v61 )
          goto LABEL_79;
        v29 = *(_WORD *)(v8 + a2 + 54);
        v28 = *(unsigned __int16 *)(v26 + 22);
        if ( v29 < (unsigned __int16)v28 )
          v30 = (unsigned __int16)v28 - (unsigned __int64)v29;
        else
          v30 = v29 - (unsigned __int64)(unsigned __int16)v28;
        v31 = (unsigned int)(v25 + 5);
        if ( v30 > v31 )
        {
          v32 = v29 > (unsigned __int16)v28;
        }
        else
        {
          if ( v29 < (unsigned __int16)v28 )
            goto LABEL_57;
          v32 = 0;
        }
        if ( !v32
          && (v29 != (_WORD)v28
           || (*(_QWORD *)(v8 + a2 + 48) & 0xFFFFFFFFFFFFuLL) >= (*(_QWORD *)(v26 + 16) & 0xFFFFFFFFFFFFuLL)) )
        {
          goto LABEL_27;
        }
LABEL_57:
        v40 = *(_WORD *)(v26 + 14);
        v41 = *(_WORD *)(v8 + a2 + 46);
        if ( v40 >= v41 )
        {
          v43 = v41;
          v42 = v40;
        }
        else
        {
          v42 = v41;
          v43 = v40;
        }
        if ( v42 - v43 <= v31 )
        {
          if ( v40 < v41 )
            goto LABEL_27;
          v44 = 0;
        }
        else
        {
          v44 = v40 > v41;
        }
        if ( !v44
          && (v40 != v41 || (*(_QWORD *)(v26 + 8) & 0xFFFFFFFFFFFFuLL) >= (*(_QWORD *)(v8 + a2 + 40) & 0xFFFFFFFFFFFFuLL)) )
        {
          goto LABEL_79;
        }
LABEL_27:
        v33 = *(_WORD *)(v8 + a2 + 46);
        v34 = *(_WORD *)(v26 + 14);
        if ( v33 < v34 )
        {
          v36 = v33;
          v35 = v34;
        }
        else
        {
          v35 = v33;
          v36 = v34;
        }
        if ( v35 - v36 > v31 )
        {
          v37 = v33 > v34;
        }
        else
        {
          if ( v33 < v34 )
          {
LABEL_70:
            v45 = v29 - (unsigned __int64)(unsigned __int16)v28;
            if ( (unsigned __int16)v28 >= v29 )
              v45 = (unsigned __int16)v28 - (unsigned __int64)v29;
            v18 = 0LL;
            if ( v45 <= v31 )
            {
              if ( (unsigned __int16)v28 < v29 )
                goto LABEL_36;
              v46 = 0;
            }
            else
            {
              v46 = (unsigned __int16)v28 > v29;
            }
            if ( v46
              || (_WORD)v28 == v29
              && (*(_QWORD *)(v26 + 16) & 0xFFFFFFFFFFFFuLL) < (*(_QWORD *)(v8 + a2 + 48) & 0xFFFFFFFFFFFFuLL) )
            {
              goto LABEL_36;
            }
LABEL_79:
            LOBYTE(v28) = a3;
            NtfsSetCurrentCorruptLogHeader(a2, v26, v48, v28);
            v9 = 1;
            v61 = 1;
            v52 = 1;
            v18 = 0LL;
            goto LABEL_37;
          }
          v37 = 0;
        }
        if ( !v37
          && (v33 != v34 || (*(_QWORD *)(v8 + a2 + 40) & 0xFFFFFFFFFFFFuLL) >= (*(_QWORD *)(v26 + 8) & 0xFFFFFFFFFFFFuLL)) )
        {
          v18 = 0LL;
LABEL_36:
          v9 = v61;
LABEL_37:
          v6 = v48;
LABEL_38:
          v21 = i;
          goto LABEL_39;
        }
        goto LABEL_70;
      }
      if ( !v9 )
      {
        if ( NtfsStatusDebugFlags )
        {
          v39 = 4393559LL;
          goto LABEL_92;
        }
        goto LABEL_93;
      }
      if ( v62 )
      {
        if ( *(_DWORD *)(v8 + a2 + 32) )
        {
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(0LL, 3221227537LL, 4393581LL);
          v50 = -1073739759;
        }
        else
        {
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(0LL, 3221227533LL, 4393576LL);
          v50 = -1073739763;
        }
      }
      else
      {
        v38 = *(_DWORD *)(v8 + a2 + 36);
        if ( v38 > *(_DWORD *)(a2 + 6976) )
          *(_DWORD *)(a2 + 6976) = v38;
        LOBYTE(v18) = a3 == 0;
        ((void (__fastcall *)(_QWORD, _QWORD, _QWORD))NtfsUpdateCorruptLogBytesUsed)(
          a2,
          v18,
          (LARGE_INTEGER)v15.QuadPart);
      }
    }
  }
  if ( Bcb )
    CcUnpinData(Bcb);
  return (unsigned int)v50;
}
