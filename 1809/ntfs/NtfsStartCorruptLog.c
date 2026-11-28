/*
 * XREFs of NtfsStartCorruptLog @ 0x1C0156BC0
 * Callers:
 *     NtfsInitializeCorruptLog @ 0x1C015689C (NtfsInitializeCorruptLog.c)
 * Callees:
 *     NtfsPerformPrefetch @ 0x1C001325C (NtfsPerformPrefetch.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0031010 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsPinStream @ 0x1C0113EE8 (NtfsPinStream.c)
 *     NtfsReadCorruptLogHeaderUnit @ 0x1C0157220 (NtfsReadCorruptLogHeaderUnit.c)
 *     NtfsValidateCorruptLogHeaderClsns @ 0x1C01572F0 (NtfsValidateCorruptLogHeaderClsns.c)
 *     NtfsValidateCorruptLogChecksum @ 0x1C01573F8 (NtfsValidateCorruptLogChecksum.c)
 *     NtfsUpdateCorruptLogBytesUsed @ 0x1C0157440 (NtfsUpdateCorruptLogBytesUsed.c)
 *     NtfsSetCurrentCorruptLogHeader @ 0x1C01574EC (NtfsSetCurrentCorruptLogHeader.c)
 *     NtfsValidateCorruptLogInfo @ 0x1C0157578 (NtfsValidateCorruptLogInfo.c)
 */

__int64 __fastcall NtfsStartCorruptLog(__int64 a1, __int64 a2, char a3)
{
  __int64 v6; // rsi
  unsigned __int64 v7; // rdi
  unsigned int v8; // r15d
  char v9; // r13
  __int64 v10; // rax
  __int64 v11; // rcx
  __int64 v12; // rax
  unsigned int v13; // r8d
  unsigned int v14; // edx
  LARGE_INTEGER v15; // rcx
  ULONG v16; // r14d
  ULONG v17; // r15d
  __int64 v18; // r15
  int v19; // r9d
  int v20; // r13d
  __int64 v21; // r15
  __int64 v22; // r9
  __int64 v23; // r8
  __int64 v24; // rdx
  unsigned __int64 v25; // r11
  unsigned __int64 v26; // rax
  BOOL v27; // eax
  __int64 v28; // r10
  __int64 v29; // r9
  unsigned __int64 v30; // rax
  BOOL v31; // eax
  unsigned int v32; // eax
  __int64 v33; // r8
  __int64 v34; // r10
  unsigned __int64 v35; // rax
  BOOL v36; // eax
  unsigned __int64 v37; // rax
  BOOL v38; // eax
  ULONG i; // [rsp+30h] [rbp-88h]
  int v41; // [rsp+34h] [rbp-84h]
  PVOID Bcb; // [rsp+38h] [rbp-80h] BYREF
  unsigned int v43; // [rsp+40h] [rbp-78h]
  char v44; // [rsp+44h] [rbp-74h]
  char *v45; // [rsp+48h] [rbp-70h] BYREF
  unsigned int v46; // [rsp+50h] [rbp-68h]
  int v47; // [rsp+54h] [rbp-64h]
  unsigned int v48; // [rsp+58h] [rbp-60h]
  LARGE_INTEGER v49; // [rsp+60h] [rbp-58h]
  _QWORD v50[2]; // [rsp+68h] [rbp-50h] BYREF
  __int64 v51; // [rsp+78h] [rbp-40h]
  char v53; // [rsp+D0h] [rbp+18h]
  __int16 v54; // [rsp+D8h] [rbp+20h]

  v43 = 0;
  if ( a3 )
    v6 = *(_QWORD *)(a2 + 168);
  else
    v6 = *(_QWORD *)(a2 + 176);
  v7 = (-(__int64)(a3 != 0) & 0xFFFFFFFFFFFFFFB8uLL) + 7064;
  Bcb = 0LL;
  v45 = 0LL;
  v8 = 0;
  v46 = 0;
  v9 = 0;
  v53 = 0;
  if ( *(_DWORD *)(v6 + 36) || (v10 = *(_QWORD *)(v6 + 32), v10 < 0x40000) )
  {
    if ( NtfsStatusDebugFlags )
    {
      v33 = 4393272LL;
      goto LABEL_87;
    }
LABEL_88:
    v41 = -1073739766;
  }
  else
  {
    if ( *(_QWORD *)(v6 + 40) != v10 )
    {
      if ( NtfsStatusDebugFlags )
      {
        v33 = 4393283LL;
        goto LABEL_87;
      }
      goto LABEL_88;
    }
    NtfsPerformPrefetch(*(PFILE_OBJECT *)(v6 + 264), 0LL, 0x5000u);
    NtfsPerformPrefetch(*(PFILE_OBJECT *)(v6 + 264), *(_QWORD *)(v6 + 32) - 0x4000LL, 0x4000u);
    NtfsPinStream(a1, v6, 0LL, 0x1000u, &Bcb, (PVOID *)&v45);
    LOBYTE(v11) = a3;
    v41 = NtfsValidateCorruptLogInfo(v11, v45, *(_QWORD *)(v6 + 32));
    if ( v41 < 0 )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, (unsigned int)v41, 4393331LL);
    }
    else
    {
      NtfsReadCorruptLogHeaderUnit(v45, a3 != 0 ? 1716933460 : 1917014868, 4096LL, v50);
      v12 = v50[0];
      v13 = *(_DWORD *)(v50[0] + 8LL);
      *(_DWORD *)(v7 + a2) = v13;
      v14 = *(_DWORD *)(v12 + 12);
      *(_DWORD *)(v7 + a2 + 4) = v14;
      v54 = *(_WORD *)(v12 + 6);
      *(_DWORD *)(v7 + a2 + 16) = -1;
      if ( Bcb )
      {
        CcUnpinData(Bcb);
        Bcb = 0LL;
        v13 = *(_DWORD *)(v7 + a2);
        v14 = *(_DWORD *)(v7 + a2 + 4);
      }
      Bcb = 0LL;
      v15.QuadPart = v13;
      v16 = v13 * ((v14 + 1) >> 1);
      v49.QuadPart = *(_QWORD *)(v6 + 32) - v13 * (v14 >> 1);
LABEL_10:
      if ( v8 < 2 )
      {
        NtfsPinStream(a1, v6, v15, v16, &Bcb, (PVOID *)&v45);
        v17 = 0;
        for ( i = 0; ; i = v17 )
        {
          if ( v17 >= v16 )
          {
            if ( Bcb )
            {
              CcUnpinData(Bcb);
              Bcb = 0LL;
            }
            Bcb = 0LL;
            v45 = 0LL;
            v15 = v49;
            v16 = (unsigned int)(*(_DWORD *)(v7 + a2) * *(_DWORD *)(v7 + a2 + 4)) >> 1;
            v43 = 1;
            v47 = 1;
            v8 = v46 + 1;
            v46 = v8;
            v48 = v8;
            goto LABEL_10;
          }
          if ( (unsigned __int8)NtfsReadCorruptLogHeaderUnit(
                                  &v45[v17],
                                  a3 != 0 ? 1682466390 : 1682469443,
                                  *(unsigned int *)(v7 + a2),
                                  v50) )
            break;
LABEL_37:
          v43 += 2;
          v47 = v43;
          v17 += *(_DWORD *)(v7 + a2);
        }
        v18 = v50[0];
        if ( !(unsigned __int8)NtfsValidateCorruptLogChecksum(v50[0]) )
        {
LABEL_36:
          v17 = i;
          goto LABEL_37;
        }
        v19 = *(_DWORD *)(v7 + a2 + 16);
        if ( v19 == -1 )
        {
          v19 = *(_DWORD *)(v18 + 12);
          *(_DWORD *)(v7 + a2 + 16) = v19;
        }
        else if ( v19 != *(_DWORD *)(v18 + 12) )
        {
          if ( !NtfsStatusDebugFlags )
            goto LABEL_88;
          v33 = 4393443LL;
LABEL_87:
          NtfsStatusTraceAndDebugInternal(0LL, 3221227530LL, v33);
          goto LABEL_88;
        }
        v20 = *(_DWORD *)(v7 + a2 + 4);
        v21 = v51;
        if ( !(unsigned __int8)NtfsValidateCorruptLogHeaderClsns(
                                 v51,
                                 *(_DWORD *)(v7 + a2),
                                 v20,
                                 v19,
                                 *(_QWORD *)(v6 + 32)) )
          goto LABEL_35;
        if ( !v53 )
        {
LABEL_75:
          LOBYTE(v22) = a3;
          NtfsSetCurrentCorruptLogHeader(a2, v21, v43, v22);
          v9 = 1;
          v53 = 1;
          v44 = 1;
          goto LABEL_36;
        }
        v23 = *(unsigned __int16 *)(v7 + a2 + 54);
        v24 = *(unsigned __int16 *)(v21 + 22);
        v25 = (unsigned int)(v20 + 5);
        v26 = v24 - v23;
        if ( (unsigned __int16)v23 >= (unsigned __int16)v24 )
          v26 = *(unsigned __int16 *)(v7 + a2 + 54) - v24;
        if ( v26 > v25 )
        {
          v27 = (unsigned __int16)v23 > (unsigned __int16)v24;
        }
        else
        {
          if ( (unsigned __int16)v23 < (unsigned __int16)v24 )
          {
LABEL_54:
            v22 = *(unsigned __int16 *)(v21 + 14);
            v34 = *(unsigned __int16 *)(v7 + a2 + 46);
            v35 = v34 - v22;
            if ( (unsigned __int16)v22 >= (unsigned __int16)v34 )
              v35 = *(unsigned __int16 *)(v21 + 14) - v34;
            if ( v35 <= v25 )
            {
              if ( (unsigned __int16)v22 < (unsigned __int16)v34 )
                goto LABEL_27;
              v36 = 0;
            }
            else
            {
              v36 = (unsigned __int16)v22 > (unsigned __int16)v34;
            }
            if ( !v36
              && ((_WORD)v22 != (_WORD)v34
               || (*(_QWORD *)(v21 + 8) & 0xFFFFFFFFFFFFuLL) >= (*(_QWORD *)(v7 + a2 + 40) & 0xFFFFFFFFFFFFuLL)) )
            {
              goto LABEL_75;
            }
LABEL_27:
            v28 = *(unsigned __int16 *)(v7 + a2 + 46);
            v29 = *(unsigned __int16 *)(v21 + 14);
            v30 = v29 - v28;
            if ( (unsigned __int16)v28 >= (unsigned __int16)v29 )
              v30 = *(unsigned __int16 *)(v7 + a2 + 46) - v29;
            if ( v30 > v25 )
            {
              v31 = (unsigned __int16)v28 > (unsigned __int16)v29;
            }
            else
            {
              if ( (unsigned __int16)v28 < (unsigned __int16)v29 )
                goto LABEL_65;
              v31 = 0;
            }
            if ( !v31 )
            {
              if ( (_WORD)v28 != (_WORD)v29 )
                goto LABEL_35;
              v22 = 0xFFFFFFFFFFFFLL;
              if ( (*(_QWORD *)(v7 + a2 + 40) & 0xFFFFFFFFFFFFuLL) >= (*(_QWORD *)(v21 + 8) & 0xFFFFFFFFFFFFuLL) )
                goto LABEL_35;
              goto LABEL_66;
            }
LABEL_65:
            v22 = 0xFFFFFFFFFFFFLL;
LABEL_66:
            v37 = v23 - v24;
            if ( (unsigned __int16)v24 >= (unsigned __int16)v23 )
              v37 = v24 - v23;
            if ( v37 <= v25 )
            {
              if ( (unsigned __int16)v24 < (unsigned __int16)v23 )
                goto LABEL_35;
              v38 = 0;
            }
            else
            {
              v38 = (unsigned __int16)v24 > (unsigned __int16)v23;
            }
            if ( !v38
              && ((_WORD)v24 != (_WORD)v23
               || (*(_QWORD *)(v21 + 16) & 0xFFFFFFFFFFFFuLL) >= (*(_QWORD *)(v7 + a2 + 48) & 0xFFFFFFFFFFFFuLL)) )
            {
              goto LABEL_75;
            }
LABEL_35:
            v9 = v53;
            goto LABEL_36;
          }
          v27 = 0;
        }
        if ( !v27
          && ((_WORD)v23 != (_WORD)v24
           || (*(_QWORD *)(v7 + a2 + 48) & 0xFFFFFFFFFFFFuLL) >= (*(_QWORD *)(v21 + 16) & 0xFFFFFFFFFFFFuLL)) )
        {
          goto LABEL_27;
        }
        goto LABEL_54;
      }
      if ( !v9 )
      {
        if ( NtfsStatusDebugFlags )
        {
          v33 = 4393561LL;
          goto LABEL_87;
        }
        goto LABEL_88;
      }
      if ( v54 )
      {
        if ( *(_DWORD *)(v7 + a2 + 32) )
        {
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(0LL, 3221227537LL, 4393583LL);
          v41 = -1073739759;
        }
        else
        {
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(0LL, 3221227533LL, 4393578LL);
          v41 = -1073739763;
        }
      }
      else
      {
        v32 = *(_DWORD *)(v7 + a2 + 36);
        if ( v32 > *(_DWORD *)(a2 + 6976) )
          *(_DWORD *)(a2 + 6976) = v32;
        NtfsUpdateCorruptLogBytesUsed(a2, a3 == 0);
      }
    }
  }
  if ( Bcb )
    CcUnpinData(Bcb);
  return (unsigned int)v41;
}
