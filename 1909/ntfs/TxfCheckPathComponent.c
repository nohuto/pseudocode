/*
 * XREFs of TxfCheckPathComponent @ 0x1C01354CC
 * Callers:
 *     NtfsCommonCreate @ 0x1C0127320 (NtfsCommonCreate.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002F320 (NtfsStatusTraceAndDebugInternal.c)
 *     memmove @ 0x1C002F840 (memmove.c)
 *     TxfRaiseAndAbortAtTopLevelPriv @ 0x1C0051664 (TxfRaiseAndAbortAtTopLevelPriv.c)
 *     TxfLookupIsoName @ 0x1C0135D30 (TxfLookupIsoName.c)
 *     TxfLookupNextIsoName @ 0x1C0135DC8 (TxfLookupNextIsoName.c)
 *     TxfParkRequest @ 0x1C017F25C (TxfParkRequest.c)
 *     TxfReferenceTransactionForIsolation @ 0x1C0231230 (TxfReferenceTransactionForIsolation.c)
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
  __int64 i; // rax
  int v25; // r15d
  __int64 v26; // r13
  __int64 v27; // rax
  __int16 v28; // ax
  int v29; // r12d
  int v30; // eax
  __int64 v31; // r8
  __int64 v32; // r8
  __int64 v33; // rdi
  __int16 v34; // ax
  const void *v35; // rdx
  __int64 v36; // r8
  __int16 v37; // ax
  const void *v38; // rdx
  char v40; // [rsp+58h] [rbp-90h]
  __int64 v41; // [rsp+60h] [rbp-88h]
  int v42; // [rsp+6Ch] [rbp-7Ch]
  __int64 v43; // [rsp+70h] [rbp-78h] BYREF
  __int64 v44; // [rsp+78h] [rbp-70h] BYREF
  __int64 v45; // [rsp+80h] [rbp-68h] BYREF
  __int64 v46; // [rsp+88h] [rbp-60h]
  __int64 v47; // [rsp+90h] [rbp-58h] BYREF
  __int64 v48; // [rsp+98h] [rbp-50h]
  __int64 v49; // [rsp+A0h] [rbp-48h]
  __int64 v50; // [rsp+A8h] [rbp-40h]
  __int64 v52; // [rsp+F8h] [rbp+10h] BYREF
  __int64 v53; // [rsp+100h] [rbp+18h]
  void **v54; // [rsp+108h] [rbp+20h]

  v54 = (void **)a4;
  v53 = a3;
  v14 = a3;
  v15 = 0;
  v47 = 0LL;
  v48 = 0LL;
  v43 = 0LL;
  v40 = 0;
  v16 = *(_QWORD *)(a2 + 184);
  v17 = 0LL;
  *a12 = 0;
  v18 = a13;
  *a13 = 0;
  if ( (*(_DWORD *)(a1 + 428) & 0x80000) != 0 )
  {
LABEL_7:
    v23 = a1;
    goto LABEL_121;
  }
  ExAcquireResourceSharedLite(*(PERESOURCE *)(*(_QWORD *)(*(_QWORD *)(a3 + 512) + 64LL) + 136LL), 1u);
  v40 = 1;
  v19 = a10;
  LOWORD(v47) = a10 != 0 ? 4 : 0;
  WORD1(v47) = (unsigned __int8)(*a4 >> 1);
  v48 = *((_QWORD *)a4 + 1);
  v20 = TxfLookupIsoName(*(_QWORD *)(v53 + 512), &v47, 0LL, &v43, &v44);
  v49 = v20;
  if ( !v20 )
  {
    *v18 = 0;
    if ( !v16 || v19 )
    {
      v14 = v53;
    }
    else
    {
      v46 = 0LL;
      v45 = 4LL;
      WORD1(v45) = (unsigned __int8)(*a4 >> 1);
      v46 = *((_QWORD *)a4 + 1);
      v14 = v53;
      for ( i = TxfLookupIsoName(*(_QWORD *)(v53 + 512), &v45, 0LL, &v43, &v52);
            i;
            i = TxfLookupNextIsoName(*(_QWORD *)(v14 + 512), &v45, 0LL, &v43, &v52) )
      {
        if ( *(_QWORD *)(*(_QWORD *)(v52 + 24) + 232LL) != v16 )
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
      && (a9 || (v30 = *(_DWORD *)(v21 + 4), (v30 & 4) != 0) || (_BYTE)v20 || (v30 & 0x100) != 0) )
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
  v25 = a7;
  while ( 1 )
  {
    v26 = v44;
    v17 = *(_QWORD *)(v44 + 24);
    v41 = v17;
    *v18 = 1;
    if ( !v16 )
    {
      if ( !a5 && a6 && v25 != 1 && v25 != 4 )
      {
        if ( NtfsStatusDebugFlags )
        {
          v31 = 2622321LL;
          goto LABEL_45;
        }
        goto LABEL_46;
      }
      v16 = 1LL;
      v50 = 1LL;
    }
    v27 = *(_QWORD *)(v26 + 24);
    if ( v16 == *(_QWORD *)(v27 + 232) )
    {
      if ( (*(_DWORD *)(v27 + 16) & 2) != 0 )
      {
        v15 = -1072103421;
        if ( !NtfsStatusDebugFlags )
          goto LABEL_54;
        v32 = 2622355LL;
        goto LABEL_52;
      }
      v28 = *(_WORD *)v20;
      v29 = *(_WORD *)v20 & 0x10;
      LOBYTE(v52) = 0;
    }
    else
    {
      v28 = *(_WORD *)v20;
      v29 = *(_WORD *)v20 & 0x20;
      LOBYTE(v52) = 1;
    }
    v42 = v28 & 0x40;
    if ( v29 || !a10 )
      goto LABEL_19;
    v33 = v20;
    v20 = TxfLookupNextIsoName(*(_QWORD *)(v53 + 512), &v47, 0LL, &v43, &v44);
    v49 = v20;
    if ( !v20 )
      break;
    v18 = a13;
  }
  v20 = v33;
  v49 = v33;
  v44 = v26;
  v17 = *(_QWORD *)(v26 + 24);
  v41 = v17;
LABEL_19:
  ExAcquireResourceExclusiveLite((PERESOURCE)(*(_QWORD *)(v17 + 24) + 80LL), 1u);
  if ( v16 != 1 && (*(_DWORD *)(v17 + 16) & 1) != 0 && (((*(_WORD *)v20 & 0x30) - 16) & 0xFFEF) == 0 )
    TxfParkRequest(a1, *(_QWORD *)(v17 + 24) + 56LL, v17);
  ExReleaseResourceLite((PERESOURCE)(*(_QWORD *)(v17 + 24) + 80LL));
  if ( a5 )
  {
    if ( v29 )
    {
      if ( v16 == *(_QWORD *)(*(_QWORD *)(v26 + 24) + 232LL) )
        goto LABEL_24;
      if ( a6 && a8 )
      {
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 3222863873LL, 2622527LL);
        v15 = -1072103423;
LABEL_54:
        v17 = v41;
LABEL_25:
        v14 = v53;
        goto LABEL_7;
      }
      if ( *(char *)v20 >= 0 )
      {
LABEL_24:
        v15 = 0;
        goto LABEL_25;
      }
      v23 = a1;
      TxfReferenceTransactionForIsolation(a1);
      *a11 = *(_QWORD *)(v26 + 16);
      if ( v42 )
        *a12 = 1;
      if ( a10 )
      {
        v34 = *(_WORD *)v20 & 3;
        if ( v34 )
        {
          if ( v34 == 1 )
          {
            v35 = (const void *)(v20 + 16);
          }
          else if ( v34 == 2 )
          {
            v35 = (const void *)(v20 + 102);
          }
          else
          {
            v35 = 0LL;
          }
        }
        else
        {
          v35 = *(const void **)(v20 + 8);
        }
        memmove(v54[1], v35, *(unsigned __int16 *)v54);
      }
      v15 = -1;
      if ( NtfsStatusDebugFlags )
      {
        v36 = 2622584LL;
        goto LABEL_92;
      }
      goto LABEL_109;
    }
    if ( !a6 )
    {
      v15 = -1073741766;
      if ( !NtfsStatusDebugFlags )
        goto LABEL_54;
      v32 = 2622462LL;
      goto LABEL_52;
    }
    if ( v25 != 1 && v25 != 4 )
    {
      if ( NtfsStatusDebugFlags )
      {
        v31 = 2622500LL;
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
      v17 = v41;
LABEL_48:
      v14 = v53;
      goto LABEL_7;
    }
    if ( !NtfsStatusDebugFlags )
      goto LABEL_46;
    v31 = 2622484LL;
LABEL_45:
    NtfsStatusTraceAndDebugInternal(0LL, 3222863873LL, v31);
    goto LABEL_46;
  }
  if ( !v29 )
  {
    if ( !a6 )
    {
      v15 = -1073741766;
      if ( !NtfsStatusDebugFlags )
        goto LABEL_54;
      v32 = 2622624LL;
LABEL_52:
      NtfsStatusTraceAndDebugInternal(0LL, v15, v32);
      goto LABEL_54;
    }
    v15 = 0;
    if ( v25 == 1 || v25 == 4 || !(_BYTE)v52 )
      goto LABEL_48;
    if ( !NtfsStatusDebugFlags )
      goto LABEL_46;
    v31 = 2622656LL;
    goto LABEL_45;
  }
  v23 = a1;
  TxfReferenceTransactionForIsolation(a1);
  if ( v42 )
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
      memmove(v54[1], v38, *(unsigned __int16 *)v54);
    }
    *a11 = *(_QWORD *)(v26 + 16);
    v15 = -1;
    if ( NtfsStatusDebugFlags )
    {
      v36 = 2622740LL;
LABEL_92:
      NtfsStatusTraceAndDebugInternal(0LL, 0xFFFFFFFFLL, v36);
    }
  }
LABEL_109:
  v17 = v41;
  v14 = v53;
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
