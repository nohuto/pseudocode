/*
 * XREFs of NtfsStartCorruptLog @ 0x1C0184EF0
 * Callers:
 *     NtfsInitializeCorruptLog @ 0x1C0184ADC (NtfsInitializeCorruptLog.c)
 * Callees:
 *     NtfsPerformPrefetch @ 0x1C0018820 (NtfsPerformPrefetch.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0018BA0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsPinStream @ 0x1C0148A7C (NtfsPinStream.c)
 *     NtfsReadCorruptLogHeaderUnit @ 0x1C0185570 (NtfsReadCorruptLogHeaderUnit.c)
 *     NtfsValidateCorruptLogHeaderClsns @ 0x1C01855CC (NtfsValidateCorruptLogHeaderClsns.c)
 *     NtfsValidateCorruptLogChecksum @ 0x1C01856B4 (NtfsValidateCorruptLogChecksum.c)
 *     NtfsUpdateCorruptLogBytesUsed @ 0x1C0185700 (NtfsUpdateCorruptLogBytesUsed.c)
 *     NtfsSetCurrentCorruptLogHeader @ 0x1C01857AC (NtfsSetCurrentCorruptLogHeader.c)
 *     NtfsValidateCorruptLogInfo @ 0x1C0185838 (NtfsValidateCorruptLogInfo.c)
 */

__int64 __fastcall NtfsStartCorruptLog(__int64 a1, __int64 a2, char a3)
{
  char v3; // r12
  int v6; // r13d
  __int64 v7; // r14
  unsigned __int64 v8; // rsi
  __int64 v9; // rax
  __int64 v10; // rcx
  int v11; // eax
  unsigned int v12; // ebx
  __int64 v13; // rcx
  unsigned int v14; // edx
  unsigned int v15; // eax
  LARGE_INTEGER v16; // r8
  ULONG v17; // r15d
  unsigned int v18; // eax
  ULONG i; // r10d
  ULONG v20; // r10d
  __int64 v21; // r13
  int v22; // r9d
  int v23; // r12d
  __int64 v24; // r13
  __int64 v25; // r9
  __int64 v26; // r8
  __int64 v27; // rdx
  unsigned __int64 v28; // r11
  unsigned __int64 v29; // rax
  BOOL v30; // eax
  __int64 v31; // r10
  __int64 v32; // r9
  unsigned __int64 v33; // rax
  BOOL v34; // eax
  unsigned int v35; // eax
  __int64 v36; // r8
  __int64 v37; // r10
  unsigned __int64 v38; // rax
  BOOL v39; // eax
  unsigned __int64 v40; // rax
  BOOL v41; // eax
  unsigned int v43; // [rsp+30h] [rbp-98h]
  ULONG v44; // [rsp+34h] [rbp-94h]
  PVOID Bcb; // [rsp+40h] [rbp-88h] BYREF
  char v46; // [rsp+48h] [rbp-80h]
  __int16 v47; // [rsp+4Ah] [rbp-7Eh]
  unsigned int v48; // [rsp+4Ch] [rbp-7Ch]
  char *v49; // [rsp+50h] [rbp-78h] BYREF
  int v50; // [rsp+58h] [rbp-70h]
  __int128 v51; // [rsp+60h] [rbp-68h] BYREF
  __int64 v52; // [rsp+70h] [rbp-58h]
  unsigned int v53; // [rsp+78h] [rbp-50h]
  LARGE_INTEGER v54; // [rsp+80h] [rbp-48h]
  char v57; // [rsp+E8h] [rbp+20h]

  v3 = a3;
  v51 = 0LL;
  v52 = 0LL;
  v6 = 0;
  v43 = 0;
  if ( a3 )
    v7 = *(_QWORD *)(a2 + 176);
  else
    v7 = *(_QWORD *)(a2 + 184);
  v8 = (-(__int64)(a3 != 0) & 0xFFFFFFFFFFFFFFB8uLL) + 7184;
  Bcb = 0LL;
  v49 = 0LL;
  v48 = 0;
  v57 = 0;
  if ( !*(_DWORD *)(v7 + 36) )
  {
    v9 = *(_QWORD *)(v7 + 32);
    if ( v9 >= 0x40000 )
    {
      if ( *(_QWORD *)(v7 + 40) != v9 )
      {
        v12 = -1073739766;
        if ( NtfsStatusDebugFlags )
        {
          v36 = 4393281LL;
          goto LABEL_89;
        }
        goto LABEL_90;
      }
      NtfsPerformPrefetch(*(_FILE_OBJECT **)(v7 + 264), 0LL, 0x5000u);
      NtfsPerformPrefetch(*(_FILE_OBJECT **)(v7 + 264), *(_QWORD *)(v7 + 32) - 0x4000LL, 0x4000u);
      NtfsPinStream(a1, v7, 0LL, 0x1000u, &Bcb, (PVOID *)&v49);
      LOBYTE(v10) = v3;
      v11 = NtfsValidateCorruptLogInfo(v10, v49, *(_QWORD *)(v7 + 32));
      v12 = v11;
      if ( v11 < 0 )
      {
        v12 = v11;
        if ( NtfsStatusDebugFlags
          && (unsigned int)v11 < 0xFFFFFFED
          && v11 != -1073741802
          && (unsigned int)(v11 + 2147483643) > 1
          && v11 != -1073741608 )
        {
          NtfsStatusTraceAndDebugInternal(0LL, (unsigned int)v11, 4393329LL);
        }
        goto LABEL_90;
      }
      NtfsReadCorruptLogHeaderUnit(v49, v3 != 0 ? 1716933460 : 1917014868, 4096LL, &v51);
      v13 = v51;
      v14 = *(_DWORD *)(v51 + 8);
      *(_DWORD *)(v8 + a2) = v14;
      v15 = *(_DWORD *)(v13 + 12);
      *(_DWORD *)(v8 + a2 + 4) = v15;
      v47 = *(_WORD *)(v13 + 6);
      *(_DWORD *)(v8 + a2 + 16) = -1;
      if ( Bcb )
      {
        CcUnpinData(Bcb);
        Bcb = 0LL;
        v14 = *(_DWORD *)(v8 + a2);
        v15 = *(_DWORD *)(v8 + a2 + 4);
      }
      Bcb = 0LL;
      v16.QuadPart = v14;
      v17 = v14 * ((v15 + 1) >> 1);
      v54.QuadPart = *(_QWORD *)(v7 + 32) - v14 * (v15 >> 1);
      v18 = v48;
LABEL_10:
      if ( v18 >= 2 )
      {
        if ( v57 )
        {
          if ( v47 )
          {
            if ( *(_DWORD *)(v8 + a2 + 32) )
            {
              v12 = -1073739759;
              if ( NtfsStatusDebugFlags )
              {
                v36 = 4393581LL;
                goto LABEL_89;
              }
            }
            else
            {
              v12 = -1073739763;
              if ( NtfsStatusDebugFlags )
              {
                v36 = 4393576LL;
                goto LABEL_89;
              }
            }
          }
          else
          {
            v35 = *(_DWORD *)(v8 + a2 + 36);
            if ( v35 > *(_DWORD *)(a2 + 7096) )
              *(_DWORD *)(a2 + 7096) = v35;
            ((void (__fastcall *)(_QWORD, _QWORD, _QWORD))NtfsUpdateCorruptLogBytesUsed)(
              a2,
              v3 == 0,
              (LARGE_INTEGER)v16.QuadPart);
          }
        }
        else
        {
          v12 = -1073739766;
          if ( NtfsStatusDebugFlags )
          {
            v36 = 4393559LL;
            goto LABEL_89;
          }
        }
        goto LABEL_90;
      }
      NtfsPinStream(a1, v7, v16, v17, &Bcb, (PVOID *)&v49);
      for ( i = 0; ; i = *(_DWORD *)(v8 + a2) + v20 )
      {
        v44 = i;
        if ( i >= v17 )
        {
          if ( Bcb )
          {
            CcUnpinData(Bcb);
            Bcb = 0LL;
          }
          Bcb = 0LL;
          v49 = 0LL;
          v16 = v54;
          v17 = (unsigned int)(*(_DWORD *)(v8 + a2) * *(_DWORD *)(v8 + a2 + 4)) >> 1;
          v43 = 1;
          v50 = 1;
          v18 = v48 + 1;
          v48 = v18;
          v53 = v18;
          v6 = 1;
          goto LABEL_10;
        }
        if ( (unsigned __int8)NtfsReadCorruptLogHeaderUnit(
                                &v49[i],
                                v3 != 0 ? 1682466390 : 1682469443,
                                *(unsigned int *)(v8 + a2),
                                &v51) )
          break;
LABEL_37:
        v6 += 2;
        v43 = v6;
        v50 = v6;
      }
      v21 = v51;
      if ( !(unsigned __int8)NtfsValidateCorruptLogChecksum(v51) )
      {
LABEL_36:
        v6 = v43;
        v20 = v44;
        goto LABEL_37;
      }
      v22 = *(_DWORD *)(v8 + a2 + 16);
      if ( v22 == -1 )
      {
        v22 = *(_DWORD *)(v21 + 12);
        *(_DWORD *)(v8 + a2 + 16) = v22;
      }
      else if ( v22 != *(_DWORD *)(v21 + 12) )
      {
        v12 = -1073739766;
        if ( !NtfsStatusDebugFlags )
          goto LABEL_90;
        v36 = 4393441LL;
LABEL_89:
        NtfsStatusTraceAndDebugInternal(0LL, v12, v36);
        goto LABEL_90;
      }
      v23 = *(_DWORD *)(v8 + a2 + 4);
      v24 = v52;
      if ( !(unsigned __int8)NtfsValidateCorruptLogHeaderClsns(
                               v52,
                               *(_DWORD *)(v8 + a2),
                               v23,
                               v22,
                               *(_QWORD *)(v7 + 32)) )
        goto LABEL_35;
      if ( !v57 )
      {
LABEL_79:
        v3 = a3;
        LOBYTE(v25) = a3;
        NtfsSetCurrentCorruptLogHeader(a2, v24, v43, v25);
        v57 = 1;
        v46 = 1;
        goto LABEL_36;
      }
      v26 = *(unsigned __int16 *)(v8 + a2 + 54);
      v27 = *(unsigned __int16 *)(v24 + 22);
      v28 = (unsigned int)(v23 + 5);
      v29 = v27 - v26;
      if ( (unsigned __int16)v26 >= (unsigned __int16)v27 )
        v29 = *(unsigned __int16 *)(v8 + a2 + 54) - v27;
      if ( v29 > v28 )
      {
        v30 = (unsigned __int16)v26 > (unsigned __int16)v27;
      }
      else
      {
        if ( (unsigned __int16)v26 < (unsigned __int16)v27 )
        {
LABEL_58:
          v25 = *(unsigned __int16 *)(v24 + 14);
          v37 = *(unsigned __int16 *)(v8 + a2 + 46);
          v38 = v37 - v25;
          if ( (unsigned __int16)v25 >= (unsigned __int16)v37 )
            v38 = *(unsigned __int16 *)(v24 + 14) - v37;
          if ( v38 <= v28 )
          {
            if ( (unsigned __int16)v25 < (unsigned __int16)v37 )
              goto LABEL_27;
            v39 = 0;
          }
          else
          {
            v39 = (unsigned __int16)v25 > (unsigned __int16)v37;
          }
          if ( !v39
            && ((_WORD)v25 != (_WORD)v37
             || (*(_QWORD *)(v24 + 8) & 0xFFFFFFFFFFFFuLL) >= (*(_QWORD *)(v8 + a2 + 40) & 0xFFFFFFFFFFFFuLL)) )
          {
            goto LABEL_79;
          }
LABEL_27:
          v31 = *(unsigned __int16 *)(v8 + a2 + 46);
          v32 = *(unsigned __int16 *)(v24 + 14);
          v33 = v32 - v31;
          if ( (unsigned __int16)v31 >= (unsigned __int16)v32 )
            v33 = *(unsigned __int16 *)(v8 + a2 + 46) - v32;
          if ( v33 > v28 )
          {
            v34 = (unsigned __int16)v31 > (unsigned __int16)v32;
          }
          else
          {
            if ( (unsigned __int16)v31 < (unsigned __int16)v32 )
              goto LABEL_69;
            v34 = 0;
          }
          if ( !v34 )
          {
            if ( (_WORD)v31 != (_WORD)v32 )
              goto LABEL_35;
            v25 = 0xFFFFFFFFFFFFLL;
            if ( (*(_QWORD *)(v8 + a2 + 40) & 0xFFFFFFFFFFFFuLL) >= (*(_QWORD *)(v24 + 8) & 0xFFFFFFFFFFFFuLL) )
              goto LABEL_35;
            goto LABEL_70;
          }
LABEL_69:
          v25 = 0xFFFFFFFFFFFFLL;
LABEL_70:
          v40 = v26 - v27;
          if ( (unsigned __int16)v27 >= (unsigned __int16)v26 )
            v40 = v27 - v26;
          if ( v40 <= v28 )
          {
            if ( (unsigned __int16)v27 < (unsigned __int16)v26 )
              goto LABEL_35;
            v41 = 0;
          }
          else
          {
            v41 = (unsigned __int16)v27 > (unsigned __int16)v26;
          }
          if ( !v41
            && ((_WORD)v27 != (_WORD)v26
             || (*(_QWORD *)(v24 + 16) & 0xFFFFFFFFFFFFuLL) >= (*(_QWORD *)(v8 + a2 + 48) & 0xFFFFFFFFFFFFuLL)) )
          {
            goto LABEL_79;
          }
LABEL_35:
          v3 = a3;
          goto LABEL_36;
        }
        v30 = 0;
      }
      if ( !v30
        && ((_WORD)v26 != (_WORD)v27
         || (*(_QWORD *)(v8 + a2 + 48) & 0xFFFFFFFFFFFFuLL) >= (*(_QWORD *)(v24 + 16) & 0xFFFFFFFFFFFFuLL)) )
      {
        goto LABEL_27;
      }
      goto LABEL_58;
    }
  }
  v12 = -1073739766;
  if ( NtfsStatusDebugFlags )
  {
    v36 = 4393270LL;
    goto LABEL_89;
  }
LABEL_90:
  if ( Bcb )
    CcUnpinData(Bcb);
  return v12;
}
