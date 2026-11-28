/*
 * XREFs of NtfsStartCorruptLog @ 0x1C01480C4
 * Callers:
 *     NtfsInitializeCorruptLog @ 0x1C0148AA4 (NtfsInitializeCorruptLog.c)
 * Callees:
 *     NtfsPerformPrefetch @ 0x1C000D530 (NtfsPerformPrefetch.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002C6C8 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsPinStream @ 0x1C00BD15C (NtfsPinStream.c)
 *     NtfsReadCorruptLogHeaderUnit @ 0x1C0148774 (NtfsReadCorruptLogHeaderUnit.c)
 *     NtfsValidateCorruptLogHeaderClsns @ 0x1C01487CC (NtfsValidateCorruptLogHeaderClsns.c)
 *     NtfsValidateCorruptLogChecksum @ 0x1C01488D4 (NtfsValidateCorruptLogChecksum.c)
 *     NtfsUpdateCorruptLogBytesUsed @ 0x1C014891C (NtfsUpdateCorruptLogBytesUsed.c)
 *     NtfsValidateCorruptLogInfo @ 0x1C01489C8 (NtfsValidateCorruptLogInfo.c)
 */

__int64 __fastcall NtfsStartCorruptLog(__int64 a1, __int64 a2, char a3)
{
  char v3; // si
  int v6; // r14d
  __int64 v7; // r13
  unsigned __int64 v8; // rdi
  unsigned int v9; // r12d
  __int64 v10; // rax
  __int64 v11; // rcx
  char *v12; // r11
  __int64 v13; // rcx
  unsigned int v14; // edx
  unsigned int v15; // eax
  LARGE_INTEGER v16; // r8
  ULONG v17; // r15d
  ULONG v18; // r12d
  __int64 v19; // rsi
  char v20; // al
  int v21; // r9d
  int v22; // esi
  __int64 v23; // r14
  char v24; // al
  __int64 v25; // r8
  __int64 v26; // rdx
  unsigned __int64 v27; // rcx
  unsigned __int64 v28; // r10
  BOOL v29; // eax
  __int64 v30; // r9
  __int64 v31; // rcx
  unsigned __int64 v32; // rax
  BOOL v33; // eax
  unsigned int v34; // eax
  __int64 v35; // rdx
  __int64 v36; // r8
  __int64 v37; // rcx
  __int64 v38; // r9
  unsigned __int64 v39; // rax
  BOOL v40; // eax
  unsigned __int64 v41; // rax
  BOOL v42; // eax
  unsigned __int64 v43; // rcx
  int v45; // [rsp+30h] [rbp-88h]
  int v46; // [rsp+34h] [rbp-84h]
  PVOID Bcb; // [rsp+38h] [rbp-80h] BYREF
  char v48; // [rsp+40h] [rbp-78h]
  __int16 v49; // [rsp+42h] [rbp-76h]
  char *v50; // [rsp+48h] [rbp-70h] BYREF
  unsigned int v51; // [rsp+50h] [rbp-68h]
  ULONG i; // [rsp+54h] [rbp-64h]
  int v53; // [rsp+58h] [rbp-60h]
  unsigned int v54; // [rsp+5Ch] [rbp-5Ch]
  LARGE_INTEGER v55; // [rsp+60h] [rbp-58h]
  _QWORD v56[2]; // [rsp+68h] [rbp-50h] BYREF
  __int64 v57; // [rsp+78h] [rbp-40h]
  char v60; // [rsp+D8h] [rbp+20h]

  v3 = a3;
  v6 = 0;
  v45 = 0;
  if ( a3 )
    v7 = *(_QWORD *)(a2 + 168);
  else
    v7 = *(_QWORD *)(a2 + 176);
  v8 = (-(__int64)(a3 != 0) & 0xFFFFFFFFFFFFFFB8uLL) + 6784;
  Bcb = 0LL;
  v50 = 0LL;
  v9 = 0;
  v51 = 0;
  v60 = 0;
  if ( *(_DWORD *)(v7 + 36) || (v10 = *(_QWORD *)(v7 + 32), v10 < 0x40000) )
  {
    if ( NtfsStatusDebugFlags )
    {
      v36 = 4393242LL;
      goto LABEL_92;
    }
LABEL_93:
    v46 = -1073739766;
  }
  else
  {
    if ( *(_QWORD *)(v7 + 40) != v10 )
    {
      if ( NtfsStatusDebugFlags )
      {
        v36 = 4393253LL;
        goto LABEL_92;
      }
      goto LABEL_93;
    }
    NtfsPerformPrefetch(*(PFILE_OBJECT *)(v7 + 264), 0LL, 0x5000u);
    NtfsPerformPrefetch(*(PFILE_OBJECT *)(v7 + 264), *(_QWORD *)(v7 + 32) - 0x4000LL, 0x4000u);
    NtfsPinStream(a1, v7, 0LL, 0x1000u, &Bcb, (PVOID *)&v50);
    LOBYTE(v11) = v3;
    v46 = NtfsValidateCorruptLogInfo(v11, v50, *(_QWORD *)(v7 + 32));
    if ( v46 < 0 )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, (unsigned int)v46, 4393301LL);
    }
    else
    {
      NtfsReadCorruptLogHeaderUnit(v50, v3 != 0 ? 1716933460 : 1917014868, 4096LL, v56);
      v13 = v56[0];
      v14 = *(_DWORD *)(v56[0] + 8LL);
      *(_DWORD *)(v8 + a2) = v14;
      v15 = *(_DWORD *)(v13 + 12);
      *(_DWORD *)(v8 + a2 + 4) = v15;
      v49 = *(_WORD *)(v13 + 6);
      *(_DWORD *)(v8 + a2 + 16) = -1;
      if ( Bcb )
      {
        CcUnpinData(Bcb);
        v12 = 0LL;
        Bcb = 0LL;
        v14 = *(_DWORD *)(v8 + a2);
        v15 = *(_DWORD *)(v8 + a2 + 4);
      }
      Bcb = v12;
      v16.QuadPart = v14;
      v17 = v14 * ((v15 + 1) >> 1);
      v55.QuadPart = *(_QWORD *)(v7 + 32) - v14 * (v15 >> 1);
LABEL_10:
      if ( v9 < 2 )
      {
        NtfsPinStream(a1, v7, v16, v17, &Bcb, (PVOID *)&v50);
        v12 = 0LL;
        v18 = 0;
        for ( i = 0; ; i = v18 )
        {
          if ( v18 >= v17 )
          {
            if ( Bcb )
            {
              CcUnpinData(Bcb);
              v12 = 0LL;
              Bcb = 0LL;
            }
            Bcb = v12;
            v50 = v12;
            v16 = v55;
            v17 = (unsigned int)(*(_DWORD *)(v8 + a2) * *(_DWORD *)(v8 + a2 + 4)) >> 1;
            v45 = 1;
            v53 = 1;
            v9 = v51 + 1;
            v51 = v9;
            v54 = v9;
            v6 = 1;
            goto LABEL_10;
          }
          if ( (unsigned __int8)NtfsReadCorruptLogHeaderUnit(
                                  &v50[v18],
                                  v3 != 0 ? 1682466390 : 1682469443,
                                  *(unsigned int *)(v8 + a2),
                                  v56) )
            break;
LABEL_37:
          v6 += 2;
          v45 = v6;
          v53 = v6;
          v18 += *(_DWORD *)(v8 + a2);
        }
        v19 = v56[0];
        v20 = NtfsValidateCorruptLogChecksum(v56[0]);
        v12 = 0LL;
        if ( !v20 )
        {
LABEL_80:
          v3 = a3;
          goto LABEL_37;
        }
        v21 = *(_DWORD *)(v8 + a2 + 16);
        if ( v21 == -1 )
        {
          v21 = *(_DWORD *)(v19 + 12);
          *(_DWORD *)(v8 + a2 + 16) = v21;
        }
        else if ( v21 != *(_DWORD *)(v19 + 12) )
        {
          if ( !NtfsStatusDebugFlags )
            goto LABEL_93;
          v36 = 4393407LL;
LABEL_92:
          NtfsStatusTraceAndDebugInternal(0LL, 3221227530LL, v36);
          goto LABEL_93;
        }
        v22 = *(_DWORD *)(v8 + a2 + 4);
        v23 = v57;
        v24 = NtfsValidateCorruptLogHeaderClsns(v57, *(_DWORD *)(v8 + a2), v22, v21, *(_QWORD *)(v7 + 32));
        v12 = 0LL;
        if ( !v24 )
          goto LABEL_35;
        if ( !v60 )
          goto LABEL_78;
        v25 = *(unsigned __int16 *)(v8 + a2 + 54);
        v26 = *(unsigned __int16 *)(v23 + 22);
        if ( (unsigned __int16)v25 < (unsigned __int16)v26 )
          v27 = v26 - v25;
        else
          v27 = *(unsigned __int16 *)(v8 + a2 + 54) - v26;
        v28 = (unsigned int)(v22 + 5);
        if ( v27 > v28 )
        {
          v29 = (unsigned __int16)v25 > (unsigned __int16)v26;
        }
        else
        {
          if ( (unsigned __int16)v25 < (unsigned __int16)v26 )
            goto LABEL_55;
          v29 = 0;
        }
        if ( !v29
          && ((_WORD)v25 != (_WORD)v26
           || (*(_QWORD *)(v8 + a2 + 48) & 0xFFFFFFFFFFFFuLL) >= (*(_QWORD *)(v23 + 16) & 0xFFFFFFFFFFFFuLL)) )
        {
LABEL_27:
          v30 = *(unsigned __int16 *)(v8 + a2 + 46);
          v31 = *(unsigned __int16 *)(v23 + 14);
          if ( (unsigned __int16)v30 < (unsigned __int16)v31 )
            v32 = v31 - v30;
          else
            v32 = *(unsigned __int16 *)(v8 + a2 + 46) - v31;
          if ( v32 > v28 )
          {
            v33 = (unsigned __int16)v30 > (unsigned __int16)v31;
          }
          else
          {
            if ( (unsigned __int16)v30 < (unsigned __int16)v31 )
              goto LABEL_68;
            v33 = 0;
          }
          if ( v33 )
            goto LABEL_68;
          if ( (_WORD)v30 == (_WORD)v31 )
          {
            if ( (*(_QWORD *)(v8 + a2 + 40) & 0xFFFFFFFFFFFFuLL) >= (*(_QWORD *)(v23 + 8) & 0xFFFFFFFFFFFFuLL) )
              goto LABEL_35;
LABEL_68:
            if ( (unsigned __int16)v26 >= (unsigned __int16)v25 )
              v41 = v26 - v25;
            else
              v41 = v25 - v26;
            if ( v41 <= v28 )
            {
              if ( (unsigned __int16)v26 >= (unsigned __int16)v25 )
              {
                v42 = 0;
                goto LABEL_75;
              }
            }
            else
            {
              v42 = (unsigned __int16)v26 > (unsigned __int16)v25;
LABEL_75:
              if ( !v42
                && ((_WORD)v26 != (_WORD)v25
                 || (*(_QWORD *)(v23 + 16) & 0xFFFFFFFFFFFFuLL) >= (*(_QWORD *)(v8 + a2 + 48) & 0xFFFFFFFFFFFFuLL)) )
              {
LABEL_78:
                v3 = a3;
                v43 = (-(__int64)(a3 != 0) & 0xFFFFFFFFFFFFFFB8uLL) + 6784;
                *(_DWORD *)(v43 + a2 + 8) = v45;
                *(_DWORD *)(v43 + a2 + 12) = (unsigned int)(v45 + 6) % *(_DWORD *)(v43 + a2 + 4);
                *(_OWORD *)(v43 + a2 + 32) = *(_OWORD *)v23;
                *(_OWORD *)(v43 + a2 + 48) = *(_OWORD *)(v23 + 16);
                *(_QWORD *)(v43 + a2 + 64) = *(_QWORD *)(v23 + 32);
                v60 = 1;
                v48 = 1;
                goto LABEL_36;
              }
            }
LABEL_35:
            v3 = a3;
LABEL_36:
            v6 = v45;
            goto LABEL_37;
          }
          v6 = v45;
          goto LABEL_80;
        }
LABEL_55:
        v37 = *(unsigned __int16 *)(v23 + 14);
        v38 = *(unsigned __int16 *)(v8 + a2 + 46);
        if ( (unsigned __int16)v37 >= (unsigned __int16)v38 )
          v39 = v37 - v38;
        else
          v39 = *(unsigned __int16 *)(v8 + a2 + 46) - v37;
        if ( v39 <= v28 )
        {
          if ( (unsigned __int16)v37 < (unsigned __int16)v38 )
            goto LABEL_27;
          v40 = 0;
        }
        else
        {
          v40 = (unsigned __int16)v37 > (unsigned __int16)v38;
        }
        if ( !v40
          && ((_WORD)v37 != (_WORD)v38
           || (*(_QWORD *)(v23 + 8) & 0xFFFFFFFFFFFFuLL) >= (*(_QWORD *)(v8 + a2 + 40) & 0xFFFFFFFFFFFFuLL)) )
        {
          goto LABEL_78;
        }
        goto LABEL_27;
      }
      if ( v60 == (_BYTE)v12 )
      {
        if ( NtfsStatusDebugFlags )
        {
          v36 = 4393525LL;
          goto LABEL_92;
        }
        goto LABEL_93;
      }
      if ( v49 == (_WORD)v12 )
      {
        v34 = *(_DWORD *)(v8 + a2 + 36);
        if ( v34 > *(_DWORD *)(a2 + 6696) )
          *(_DWORD *)(a2 + 6696) = v34;
        v35 = (unsigned int)v12;
        LOBYTE(v35) = v3 == 0;
        ((void (__fastcall *)(_QWORD, _QWORD, _QWORD))NtfsUpdateCorruptLogBytesUsed)(
          a2,
          v35,
          (LARGE_INTEGER)v16.QuadPart);
      }
      else if ( *(_DWORD *)(v8 + a2 + 32) == (_DWORD)v12 )
      {
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 3221227533LL, 4393542LL);
        v46 = -1073739763;
      }
      else
      {
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 3221227537LL, 4393547LL);
        v46 = -1073739759;
      }
    }
  }
  if ( Bcb )
    CcUnpinData(Bcb);
  return (unsigned int)v46;
}
