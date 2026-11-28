/*
 * XREFs of TxfCheckPathComponent @ 0x1C01376E4
 * Callers:
 *     NtfsCommonCreate @ 0x1C0114780 (NtfsCommonCreate.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002F740 (NtfsStatusTraceAndDebugInternal.c)
 *     memmove @ 0x1C002FCC0 (memmove.c)
 *     TxfRaiseAndAbortAtTopLevelPriv @ 0x1C0051C24 (TxfRaiseAndAbortAtTopLevelPriv.c)
 *     TxfLookupIsoName @ 0x1C0137F40 (TxfLookupIsoName.c)
 *     TxfLookupNextIsoName @ 0x1C0137FD8 (TxfLookupNextIsoName.c)
 *     TxfParkRequest @ 0x1C017DDAC (TxfParkRequest.c)
 *     TxfReferenceTransactionForIsolation @ 0x1C02319A0 (TxfReferenceTransactionForIsolation.c)
 */

__int64 __fastcall TxfCheckPathComponent(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        unsigned __int16 *a4,
        int a5,
        int a6,
        int a7,
        int a8,
        int a9,
        int a10,
        _QWORD *a11,
        _BYTE *a12,
        _BYTE *a13)
{
  __int64 v14; // r13
  unsigned int v15; // ebx
  __int64 v16; // r14
  __int64 v17; // rdi
  _BYTE *v18; // r12
  int v19; // r13d
  __int64 v20; // rbx
  __int64 v21; // r8
  __int64 v22; // rcx
  __int64 v23; // rax
  __int64 v24; // r15
  __int64 i; // rax
  __int64 v26; // r8
  int v27; // r15d
  __int64 v28; // r13
  __int64 v29; // rax
  __int16 v30; // ax
  int v31; // r12d
  int v32; // eax
  __int64 v33; // r8
  __int64 v34; // r8
  __int64 v35; // rdi
  __int16 v36; // ax
  const void *v37; // rdx
  __int64 v38; // r8
  __int16 v39; // ax
  const void *v40; // rdx
  char v42; // [rsp+58h] [rbp-90h]
  __int64 v43; // [rsp+60h] [rbp-88h]
  int v44; // [rsp+6Ch] [rbp-7Ch]
  __int64 v45; // [rsp+70h] [rbp-78h] BYREF
  __int64 v46; // [rsp+78h] [rbp-70h] BYREF
  __int64 v47; // [rsp+80h] [rbp-68h] BYREF
  __int64 v48; // [rsp+88h] [rbp-60h]
  __int64 v49; // [rsp+90h] [rbp-58h] BYREF
  __int64 v50; // [rsp+98h] [rbp-50h]
  __int64 v51; // [rsp+A0h] [rbp-48h]
  __int64 v52; // [rsp+A8h] [rbp-40h]
  __int64 v54; // [rsp+F8h] [rbp+10h] BYREF
  __int64 v55; // [rsp+100h] [rbp+18h]
  void **v56; // [rsp+108h] [rbp+20h]

  v56 = (void **)a4;
  v55 = a3;
  v14 = a3;
  v15 = 0;
  v49 = 0LL;
  v50 = 0LL;
  v45 = 0LL;
  v42 = 0;
  v16 = *(_QWORD *)(a2 + 184);
  v17 = 0LL;
  *a12 = 0;
  v18 = a13;
  *a13 = 0;
  if ( (*(_DWORD *)(a1 + 428) & 0x80000) != 0 )
  {
LABEL_7:
    v24 = a1;
    goto LABEL_121;
  }
  ExAcquireResourceSharedLite(*(PERESOURCE *)(*(_QWORD *)(*(_QWORD *)(a3 + 512) + 64LL) + 136LL), 1u);
  v42 = 1;
  v19 = a10;
  LOWORD(v49) = a10 != 0 ? 4 : 0;
  WORD1(v49) = (unsigned __int8)(*a4 >> 1);
  v50 = *((_QWORD *)a4 + 1);
  v20 = TxfLookupIsoName(*(_QWORD *)(v55 + 512), &v49, 0LL, &v45, &v46);
  v51 = v20;
  if ( !v20 )
  {
    *v18 = 0;
    if ( !v16 || v19 )
    {
      v14 = v55;
    }
    else
    {
      v48 = 0LL;
      v47 = 4LL;
      WORD1(v47) = (unsigned __int8)(*a4 >> 1);
      v48 = *((_QWORD *)a4 + 1);
      v14 = v55;
      for ( i = TxfLookupIsoName(*(_QWORD *)(v55 + 512), &v47, 0LL, &v45, &v54);
            i;
            i = TxfLookupNextIsoName(*(_QWORD *)(v14 + 512), &v47, v26, &v45, &v54) )
      {
        if ( *(_QWORD *)(*(_QWORD *)(v54 + 24) + 232LL) != v16 )
        {
          LOBYTE(v20) = 1;
          break;
        }
      }
    }
    v22 = *(_QWORD *)(*(_QWORD *)(v14 + 512) + 64LL);
    v23 = *(_QWORD *)(v22 + 24);
    if ( v23
      && v16 != *(_QWORD *)(v23 + 232)
      && !a5
      && a6
      && a7 != 1
      && a7 != 4
      && (a9 || (v32 = *(_DWORD *)(v22 + 4), (v32 & 4) != 0) || (_BYTE)v20 || (v32 & 0x100) != 0) )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 3222863873LL, 2622269LL);
      v15 = -1072103423;
      v17 = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v14 + 512) + 64LL) + 24LL);
    }
    else
    {
      v15 = 0;
    }
    goto LABEL_7;
  }
  v27 = a7;
  while ( 1 )
  {
    v28 = v46;
    v17 = *(_QWORD *)(v46 + 24);
    v43 = v17;
    *v18 = 1;
    if ( !v16 )
    {
      if ( !a5 && a6 && v27 != 1 && v27 != 4 )
      {
        if ( NtfsStatusDebugFlags )
        {
          v33 = 2622321LL;
          goto LABEL_45;
        }
        goto LABEL_46;
      }
      v16 = 1LL;
      v52 = 1LL;
    }
    v29 = *(_QWORD *)(v28 + 24);
    if ( v16 == *(_QWORD *)(v29 + 232) )
    {
      if ( (*(_DWORD *)(v29 + 16) & 2) != 0 )
      {
        v15 = -1072103421;
        if ( !NtfsStatusDebugFlags )
          goto LABEL_54;
        v34 = 2622355LL;
        goto LABEL_52;
      }
      v30 = *(_WORD *)v20;
      v31 = *(_WORD *)v20 & 0x10;
      LOBYTE(v54) = 0;
    }
    else
    {
      v30 = *(_WORD *)v20;
      v31 = *(_WORD *)v20 & 0x20;
      LOBYTE(v54) = 1;
    }
    v44 = v30 & 0x40;
    if ( v31 || !a10 )
      goto LABEL_19;
    v35 = v20;
    v20 = TxfLookupNextIsoName(*(_QWORD *)(v55 + 512), &v49, v21, &v45, &v46);
    v51 = v20;
    if ( !v20 )
      break;
    v18 = a13;
  }
  v20 = v35;
  v51 = v35;
  v46 = v28;
  v17 = *(_QWORD *)(v28 + 24);
  v43 = v17;
LABEL_19:
  ExAcquireResourceExclusiveLite((PERESOURCE)(*(_QWORD *)(v17 + 24) + 80LL), 1u);
  if ( v16 != 1 && (*(_DWORD *)(v17 + 16) & 1) != 0 && (((*(_WORD *)v20 & 0x30) - 16) & 0xFFEF) == 0 )
    TxfParkRequest(a1, *(_QWORD *)(v17 + 24) + 56LL, v17);
  ExReleaseResourceLite((PERESOURCE)(*(_QWORD *)(v17 + 24) + 80LL));
  if ( a5 )
  {
    if ( v31 )
    {
      if ( v16 == *(_QWORD *)(*(_QWORD *)(v28 + 24) + 232LL) )
        goto LABEL_24;
      if ( a6 && a8 )
      {
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 3222863873LL, 2622527LL);
        v15 = -1072103423;
LABEL_54:
        v17 = v43;
LABEL_25:
        v14 = v55;
        goto LABEL_7;
      }
      if ( *(char *)v20 >= 0 )
      {
LABEL_24:
        v15 = 0;
        goto LABEL_25;
      }
      v24 = a1;
      TxfReferenceTransactionForIsolation(a1);
      *a11 = *(_QWORD *)(v28 + 16);
      if ( v44 )
        *a12 = 1;
      if ( a10 )
      {
        v36 = *(_WORD *)v20 & 3;
        if ( v36 )
        {
          if ( v36 == 1 )
          {
            v37 = (const void *)(v20 + 16);
          }
          else if ( v36 == 2 )
          {
            v37 = (const void *)(v20 + 102);
          }
          else
          {
            v37 = 0LL;
          }
        }
        else
        {
          v37 = *(const void **)(v20 + 8);
        }
        memmove(v56[1], v37, *(unsigned __int16 *)v56);
      }
      v15 = -1;
      if ( NtfsStatusDebugFlags )
      {
        v38 = 2622584LL;
        goto LABEL_92;
      }
      goto LABEL_109;
    }
    if ( !a6 )
    {
      v15 = -1073741766;
      if ( !NtfsStatusDebugFlags )
        goto LABEL_54;
      v34 = 2622462LL;
      goto LABEL_52;
    }
    if ( v27 != 1 && v27 != 4 )
    {
      if ( NtfsStatusDebugFlags )
      {
        v33 = 2622500LL;
        goto LABEL_45;
      }
LABEL_46:
      v15 = -1072103423;
      goto LABEL_47;
    }
    if ( !a8 )
    {
      v15 = -1073741772;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 3221225524LL, 2622488LL);
LABEL_47:
      v17 = v43;
LABEL_48:
      v14 = v55;
      goto LABEL_7;
    }
    if ( !NtfsStatusDebugFlags )
      goto LABEL_46;
    v33 = 2622484LL;
LABEL_45:
    NtfsStatusTraceAndDebugInternal(0LL, 3222863873LL, v33);
    goto LABEL_46;
  }
  if ( !v31 )
  {
    if ( !a6 )
    {
      v15 = -1073741766;
      if ( !NtfsStatusDebugFlags )
        goto LABEL_54;
      v34 = 2622624LL;
LABEL_52:
      NtfsStatusTraceAndDebugInternal(0LL, v15, v34);
      goto LABEL_54;
    }
    v15 = 0;
    if ( v27 == 1 || v27 == 4 || !(_BYTE)v54 )
      goto LABEL_48;
    if ( !NtfsStatusDebugFlags )
      goto LABEL_46;
    v33 = 2622656LL;
    goto LABEL_45;
  }
  v24 = a1;
  TxfReferenceTransactionForIsolation(a1);
  if ( v44 )
    *a12 = 1;
  if ( a6 && a8 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 3222863873LL, 2622701LL);
    v15 = -1072103423;
  }
  else
  {
    if ( a10 )
    {
      v39 = *(_WORD *)v20 & 3;
      if ( v39 )
      {
        if ( v39 == 1 )
        {
          v40 = (const void *)(v20 + 16);
        }
        else if ( v39 == 2 )
        {
          v40 = (const void *)(v20 + 102);
        }
        else
        {
          v40 = 0LL;
        }
      }
      else
      {
        v40 = *(const void **)(v20 + 8);
      }
      memmove(v56[1], v40, *(unsigned __int16 *)v56);
    }
    *a11 = *(_QWORD *)(v28 + 16);
    v15 = -1;
    if ( NtfsStatusDebugFlags )
    {
      v38 = 2622740LL;
LABEL_92:
      NtfsStatusTraceAndDebugInternal(0LL, 0xFFFFFFFFLL, v38);
    }
  }
LABEL_109:
  v17 = v43;
  v14 = v55;
LABEL_121:
  if ( !v17 )
    goto LABEL_122;
  if ( v15 != -1072103423 )
    goto LABEL_127;
  ExAcquireResourceExclusiveLite((PERESOURCE)(*(_QWORD *)(v17 + 24) + 80LL), 1u);
  if ( (*(_DWORD *)(v17 + 16) & 0x80000) == 0 )
  {
LABEL_132:
    ExReleaseResourceLite((PERESOURCE)(*(_QWORD *)(v17 + 24) + 80LL));
LABEL_127:
    v17 = 0LL;
    goto LABEL_122;
  }
  if ( *(_DWORD *)(v17 + 436) >= 4u )
  {
    v15 = *(_DWORD *)(v17 + 432);
    goto LABEL_132;
  }
  ++*(_DWORD *)(v17 + 4);
  ExReleaseResourceLite((PERESOURCE)(*(_QWORD *)(v17 + 24) + 80LL));
LABEL_122:
  if ( v42 )
    ExReleaseResourceLite(*(PERESOURCE *)(*(_QWORD *)(*(_QWORD *)(v14 + 512) + 64LL) + 136LL));
  if ( v17 )
    TxfRaiseAndAbortAtTopLevelPriv(
      v24,
      v17,
      0,
      0,
      0,
      v15,
      (__int64)"TxfCheckPathComponent",
      (__int64)"TxfCallbacks.c",
      94);
  return v15;
}
