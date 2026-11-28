/*
 * XREFs of TxfCheckPathComponent @ 0x1C013E3A8
 * Callers:
 *     NtfsCommonCreate @ 0x1C00D0EA0 (NtfsCommonCreate.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0031010 (NtfsStatusTraceAndDebugInternal.c)
 *     memmove @ 0x1C0031A80 (memmove.c)
 *     TxfRaiseAndAbortAtTopLevelPriv @ 0x1C0051BB4 (TxfRaiseAndAbortAtTopLevelPriv.c)
 *     TxfLookupIsoName @ 0x1C013EC38 (TxfLookupIsoName.c)
 *     TxfReferenceTransactionForIsolation @ 0x1C013ECD0 (TxfReferenceTransactionForIsolation.c)
 *     TxfLookupNextIsoName @ 0x1C013EE98 (TxfLookupNextIsoName.c)
 *     TxfParkRequest @ 0x1C01712B4 (TxfParkRequest.c)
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
  __int64 v21; // rcx
  __int64 v22; // rax
  __int64 v23; // r15
  int v24; // r15d
  __int64 v25; // r13
  __int64 v26; // rax
  __int16 v27; // ax
  int v28; // r12d
  __int16 v29; // ax
  const void *v30; // rdx
  __int64 i; // rax
  __int64 v32; // rdi
  int v33; // eax
  __int64 v34; // r8
  __int64 v35; // r8
  __int64 v36; // r8
  __int16 v37; // ax
  const void *v38; // rdx
  char v40; // [rsp+58h] [rbp-90h]
  __int64 v41; // [rsp+60h] [rbp-88h]
  int v42; // [rsp+6Ch] [rbp-7Ch]
  __int64 v43; // [rsp+70h] [rbp-78h] BYREF
  __int64 v44; // [rsp+78h] [rbp-70h] BYREF
  __int64 v45; // [rsp+80h] [rbp-68h]
  __int16 v46; // [rsp+88h] [rbp-60h] BYREF
  char v47; // [rsp+8Ah] [rbp-5Eh]
  char v48; // [rsp+8Bh] [rbp-5Dh]
  __int64 v49; // [rsp+90h] [rbp-58h]
  __int16 v50; // [rsp+98h] [rbp-50h] BYREF
  char v51; // [rsp+9Ah] [rbp-4Eh]
  char v52; // [rsp+9Bh] [rbp-4Dh]
  __int64 v53; // [rsp+A0h] [rbp-48h]
  __int64 v54; // [rsp+A8h] [rbp-40h]
  __int64 v56; // [rsp+F8h] [rbp+10h] BYREF
  __int64 v57; // [rsp+100h] [rbp+18h]
  void **v58; // [rsp+108h] [rbp+20h]

  v58 = (void **)a4;
  v57 = a3;
  v14 = a3;
  v15 = 0;
  v43 = 0LL;
  v40 = 0;
  v16 = *(_QWORD *)(a2 + 184);
  v17 = 0LL;
  *a12 = 0;
  v18 = a13;
  *a13 = 0;
  if ( (*(_DWORD *)(a1 + 396) & 0x80000) != 0 )
    goto LABEL_7;
  ExAcquireResourceSharedLite(*(PERESOURCE *)(*(_QWORD *)(*(_QWORD *)(a3 + 512) + 64LL) + 136LL), 1u);
  v40 = 1;
  v19 = a10;
  v50 = a10 != 0 ? 4 : 0;
  v51 = *a4 >> 1;
  v52 = 0;
  v53 = *((_QWORD *)a4 + 1);
  v20 = TxfLookupIsoName(*(_QWORD *)(v57 + 512), &v50, 0LL, &v43, &v44);
  v45 = v20;
  if ( !v20 )
  {
    *v18 = 0;
    if ( !v16 || v19 )
    {
      v14 = v57;
    }
    else
    {
      v46 = 4;
      v47 = *a4 >> 1;
      v48 = 0;
      v49 = *((_QWORD *)a4 + 1);
      v14 = v57;
      for ( i = TxfLookupIsoName(*(_QWORD *)(v57 + 512), &v46, 0LL, &v43, &v56);
            i;
            i = TxfLookupNextIsoName(*(_QWORD *)(v14 + 512), &v46, 0LL, &v43, &v56) )
      {
        if ( *(_QWORD *)(*(_QWORD *)(v56 + 24) + 232LL) != v16 )
        {
          LOBYTE(v20) = 1;
          break;
        }
      }
    }
    v21 = *(_QWORD *)(*(_QWORD *)(v14 + 512) + 64LL);
    v22 = *(_QWORD *)(v21 + 24);
    if ( v22
      && v16 != *(_QWORD *)(v22 + 232)
      && !a5
      && a6
      && a7 != 1
      && a7 != 4
      && (a9 || (v33 = *(_DWORD *)(v21 + 4), (v33 & 4) != 0) || (_BYTE)v20 || (v33 & 0x100) != 0) )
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
  v24 = a7;
  while ( 1 )
  {
    v25 = v44;
    v17 = *(_QWORD *)(v44 + 24);
    v41 = v17;
    *v18 = 1;
    if ( !v16 )
    {
      if ( !a5 && a6 && v24 != 1 && v24 != 4 )
      {
        if ( NtfsStatusDebugFlags )
        {
          v34 = 2622321LL;
          goto LABEL_69;
        }
        goto LABEL_70;
      }
      v16 = 1LL;
      v54 = 1LL;
    }
    v26 = *(_QWORD *)(v25 + 24);
    if ( v16 == *(_QWORD *)(v26 + 232) )
    {
      if ( (*(_DWORD *)(v26 + 16) & 2) != 0 )
      {
        v15 = -1072103421;
        if ( !NtfsStatusDebugFlags )
          goto LABEL_75;
        v35 = 2622355LL;
        goto LABEL_73;
      }
      v27 = *(_WORD *)v20;
      v28 = *(_WORD *)v20 & 0x10;
      LOBYTE(v56) = 0;
    }
    else
    {
      v27 = *(_WORD *)v20;
      v28 = *(_WORD *)v20 & 0x20;
      LOBYTE(v56) = 1;
    }
    v42 = v27 & 0x40;
    if ( v28 || !a10 )
      goto LABEL_14;
    v32 = v20;
    v20 = TxfLookupNextIsoName(*(_QWORD *)(v57 + 512), &v50, 0LL, &v43, &v44);
    v45 = v20;
    if ( !v20 )
      break;
    v18 = a13;
  }
  v20 = v32;
  v45 = v32;
  v44 = v25;
  v17 = *(_QWORD *)(v25 + 24);
  v41 = v17;
LABEL_14:
  ExAcquireResourceExclusiveLite((PERESOURCE)(*(_QWORD *)(v17 + 24) + 80LL), 1u);
  if ( v16 != 1 && (*(_DWORD *)(v17 + 16) & 1) != 0 && (((*(_WORD *)v20 & 0x30) - 16) & 0xFFEF) == 0 )
    TxfParkRequest(a1, *(_QWORD *)(v17 + 24) + 56LL, v17);
  ExReleaseResourceLite((PERESOURCE)(*(_QWORD *)(v17 + 24) + 80LL));
  if ( !a5 )
  {
    if ( v28 )
    {
      v23 = a1;
      TxfReferenceTransactionForIsolation(a1);
      if ( v42 )
        *a12 = 1;
      if ( a6 && a8 )
      {
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 3222863873LL, 2622701LL);
        v15 = -1072103423;
        goto LABEL_35;
      }
      if ( a10 )
      {
        v37 = *(_WORD *)v20 & 3;
        if ( v37 )
        {
          if ( v37 == 1 )
          {
            v38 = (const void *)(v20 + 16);
          }
          else if ( v37 == 2 )
          {
            v38 = (const void *)(v20 + 102);
          }
          else
          {
            v38 = 0LL;
          }
        }
        else
        {
          v38 = *(const void **)(v20 + 8);
        }
        memmove(v58[1], v38, *(unsigned __int16 *)v58);
      }
      *a11 = *(_QWORD *)(v25 + 16);
      v15 = -1;
      if ( NtfsStatusDebugFlags )
      {
        v36 = 2622740LL;
        goto LABEL_93;
      }
LABEL_35:
      v17 = v41;
      v14 = v57;
      goto LABEL_121;
    }
    if ( a6 )
    {
      v15 = 0;
      if ( v24 == 1 || v24 == 4 || !(_BYTE)v56 )
        goto LABEL_47;
      if ( !NtfsStatusDebugFlags )
        goto LABEL_70;
      v34 = 2622656LL;
LABEL_69:
      NtfsStatusTraceAndDebugInternal(0LL, 3222863873LL, v34);
      goto LABEL_70;
    }
    v15 = -1073741766;
    if ( !NtfsStatusDebugFlags )
      goto LABEL_75;
    v35 = 2622624LL;
LABEL_73:
    NtfsStatusTraceAndDebugInternal(0LL, v15, v35);
    goto LABEL_75;
  }
  if ( v28 )
  {
    if ( v16 == *(_QWORD *)(*(_QWORD *)(v25 + 24) + 232LL) )
      goto LABEL_19;
    if ( a8 && a6 )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 3222863873LL, 2622527LL);
      v15 = -1072103423;
LABEL_75:
      v17 = v41;
LABEL_20:
      v14 = v57;
      goto LABEL_7;
    }
    if ( *(char *)v20 >= 0 )
    {
LABEL_19:
      v15 = 0;
      goto LABEL_20;
    }
    v23 = a1;
    TxfReferenceTransactionForIsolation(a1);
    *a11 = *(_QWORD *)(v25 + 16);
    if ( v42 )
      *a12 = 1;
    if ( a10 )
    {
      v29 = *(_WORD *)v20 & 3;
      if ( v29 )
      {
        if ( v29 == 1 )
        {
          v30 = (const void *)(v20 + 16);
        }
        else if ( v29 == 2 )
        {
          v30 = (const void *)(v20 + 102);
        }
        else
        {
          v30 = 0LL;
        }
      }
      else
      {
        v30 = *(const void **)(v20 + 8);
      }
      memmove(v58[1], v30, *(unsigned __int16 *)v58);
    }
    v15 = -1;
    if ( !NtfsStatusDebugFlags )
      goto LABEL_35;
    v36 = 2622584LL;
LABEL_93:
    NtfsStatusTraceAndDebugInternal(0LL, 0xFFFFFFFFLL, v36);
    goto LABEL_35;
  }
  if ( !a6 )
  {
    v15 = -1073741766;
    if ( !NtfsStatusDebugFlags )
      goto LABEL_75;
    v35 = 2622462LL;
    goto LABEL_73;
  }
  if ( v24 == 1 || v24 == 4 )
  {
    if ( !a8 )
    {
      v15 = -1073741772;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 3221225524LL, 2622488LL);
      goto LABEL_46;
    }
    if ( !NtfsStatusDebugFlags )
      goto LABEL_70;
    v34 = 2622484LL;
    goto LABEL_69;
  }
  if ( NtfsStatusDebugFlags )
  {
    v34 = 2622500LL;
    goto LABEL_69;
  }
LABEL_70:
  v15 = -1072103423;
LABEL_46:
  v17 = v41;
LABEL_47:
  v14 = v57;
LABEL_7:
  v23 = a1;
LABEL_121:
  if ( v17 )
  {
    if ( v15 == -1072103423 )
    {
      ExAcquireResourceExclusiveLite((PERESOURCE)(*(_QWORD *)(v17 + 24) + 80LL), 1u);
      if ( (*(_DWORD *)(v17 + 16) & 0x80000) != 0 )
      {
        if ( *(_DWORD *)(v17 + 436) < 4u )
        {
          ++*(_DWORD *)(v17 + 4);
          ExReleaseResourceLite((PERESOURCE)(*(_QWORD *)(v17 + 24) + 80LL));
          goto LABEL_122;
        }
        v15 = *(_DWORD *)(v17 + 432);
      }
      ExReleaseResourceLite((PERESOURCE)(*(_QWORD *)(v17 + 24) + 80LL));
    }
    v17 = 0LL;
  }
LABEL_122:
  if ( v40 )
    ExReleaseResourceLite(*(PERESOURCE *)(*(_QWORD *)(*(_QWORD *)(v14 + 512) + 64LL) + 136LL));
  if ( v17 )
    TxfRaiseAndAbortAtTopLevelPriv(
      v23,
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
