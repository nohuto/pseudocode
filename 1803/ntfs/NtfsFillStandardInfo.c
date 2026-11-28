/*
 * XREFs of NtfsFillStandardInfo @ 0x1C010D0A0
 * Callers:
 *     NtfsFastQueryStdInfo @ 0x1C010CCA0 (NtfsFastQueryStdInfo.c)
 *     NtfsQueryStandardInfo @ 0x1C010CEF8 (NtfsQueryStandardInfo.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C00010E0 (NtfsRaiseStatusInternal.c)
 *     NtfsGetScbFileSizes @ 0x1C0019A50 (NtfsGetScbFileSizes.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002C6C8 (NtfsStatusTraceAndDebugInternal.c)
 *     TxfCheckForDefaultReader @ 0x1C0053CAC (TxfCheckForDefaultReader.c)
 *     NtfsUpdateFcbInfoFromDisk @ 0x1C00D5B00 (NtfsUpdateFcbInfoFromDisk.c)
 *     TxfDereferenceTxfVscb @ 0x1C012DA84 (TxfDereferenceTxfVscb.c)
 *     NtfsFixupQuota @ 0x1C01DC690 (NtfsFixupQuota.c)
 */

char __fastcall NtfsFillStandardInfo(__int64 a1, __int64 a2, __int64 a3, __int64 a4, __int64 a5)
{
  int v8; // r15d
  __int64 v9; // r14
  __int64 v10; // r13
  int v11; // edx
  __int64 v12; // rax
  __int64 v13; // rcx
  __int64 v14; // rcx
  __int64 v15; // r14
  int v16; // edx
  __int64 v17; // r8
  int v18; // eax
  int v19; // eax
  void *v20; // rsi
  char v21; // r8
  __int64 v22; // rdx
  __int64 v23; // rcx
  int v24; // esi
  __int64 v25; // rax
  __int64 v26; // rax
  __int64 v27; // r9
  __int64 v28; // rax
  __int16 v30; // ax
  char v31; // [rsp+30h] [rbp-88h]
  bool v32; // [rsp+34h] [rbp-84h]
  int v33; // [rsp+38h] [rbp-80h]
  _QWORD *v34; // [rsp+40h] [rbp-78h] BYREF
  __int64 v35; // [rsp+48h] [rbp-70h]
  int v36; // [rsp+50h] [rbp-68h]
  int v37; // [rsp+54h] [rbp-64h]
  int v38; // [rsp+58h] [rbp-60h]
  int v39; // [rsp+5Ch] [rbp-5Ch]
  __int64 v40; // [rsp+60h] [rbp-58h]
  __int64 v41; // [rsp+68h] [rbp-50h]
  __int64 v42; // [rsp+70h] [rbp-48h] BYREF
  __int64 v43; // [rsp+78h] [rbp-40h]
  __int64 v44; // [rsp+88h] [rbp-30h]

  v31 = 0;
  v8 = 0;
  v34 = 0LL;
  v32 = 0;
  v9 = 0LL;
  v35 = 0LL;
  v10 = *(_QWORD *)(a4 + 168);
  if ( (*(_DWORD *)(v10 + 4) & 8) == 0 )
  {
    if ( !a1 )
      return 0;
    if ( *(_QWORD *)(a4 + 16) && !ExIsResourceAcquiredExclusiveLite(*(PERESOURCE *)(v10 + 104))
      || !ExIsResourceAcquiredExclusiveLite((PERESOURCE)(*(_QWORD *)(*(_QWORD *)(a4 + 168) + 96LL) + 64LL)) )
    {
      *(_DWORD *)(a1 + 8) |= 0x100u;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221225688LL, 214911LL);
      NtfsRaiseStatusInternal(a1, -1073741608, 0, 0, 214911LL);
    }
    NtfsUpdateFcbInfoFromDisk(a1, 1, 0, *(_QWORD *)(a4 + 168), 0LL, 0LL);
    if ( (*(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a4 + 168) + 88LL) + 4432LL) & 0x10) != 0 )
      NtfsFixupQuota(a1);
  }
  *(_QWORD *)a3 = 0LL;
  *(_QWORD *)(a3 + 8) = 0LL;
  *(_QWORD *)(a3 + 16) = 0LL;
  v11 = *(_DWORD *)(a4 + 240);
  if ( ((v11 - 144) & 0xFFFFFFEF) != 0
    || (v30 = *(_WORD *)(a4 + 248)) != 0 && (v30 != 8 || **(_QWORD **)(a4 + 256) != *(_QWORD *)L"$I30") )
  {
    if ( v11 != 128 || (*(_DWORD *)(*(_QWORD *)(a4 + 168) + 4LL) & 0x20100) != 0 )
      *(_BYTE *)(a3 + 23) = 1;
  }
  else
  {
    *(_BYTE *)(a3 + 21) = 1;
  }
  if ( *(_DWORD *)(a4 + 240) == 128 && *(_WORD *)(a4 + 248) )
    *(_BYTE *)(a3 + 22) = 1;
  if ( a5 )
  {
    if ( (*(_DWORD *)(a5 + 4) & 2) != 0 )
    {
      if ( !*(_WORD *)(*(_QWORD *)(a4 + 168) + 172LL)
        || (v12 = *(_QWORD *)(a5 + 72)) != 0 && (*(_DWORD *)(v12 + 4) & 1) != 0 )
      {
        *(_BYTE *)(a3 + 20) = 1;
      }
    }
    else
    {
      *(_BYTE *)(a3 + 20) = (*(_DWORD *)(a4 + 184) & 2) != 0;
    }
  }
  v13 = *(_QWORD *)(v10 + 304);
  if ( v13 )
  {
    ExAcquireResourceExclusiveLite(*(PERESOURCE *)(v13 + 128), 1u);
    v31 = 1;
    if ( a5 )
    {
      v26 = *(_QWORD *)(a5 + 80);
      if ( v26 )
      {
        v9 = *(_QWORD *)(v26 + 56);
        v35 = v9;
        v44 = v9;
        if ( *(_DWORD *)(v26 + 36) )
        {
          v27 = *(_QWORD *)(v26 + 8);
          v34 = (_QWORD *)v27;
          goto LABEL_46;
        }
      }
    }
    else if ( a2 )
    {
      TxfCheckForDefaultReader(a2, a4, (__int64 *)&v34);
      v27 = (__int64)v34;
      v32 = v34 != 0LL;
LABEL_46:
      if ( v27 )
        *(_BYTE *)(a3 + 20) = 0;
      goto LABEL_14;
    }
    v27 = (__int64)v34;
    goto LABEL_46;
  }
LABEL_14:
  if ( v9 )
  {
    v14 = v35;
  }
  else
  {
    v14 = 1LL;
    v35 = 1LL;
  }
  v15 = *(_QWORD *)(v10 + 304);
  if ( a1 )
  {
    v37 = 0;
    v36 = 0;
    v16 = 0;
    v17 = 0LL;
    v40 = 0LL;
    if ( !v14 )
    {
      v14 = 1LL;
      v35 = 1LL;
    }
    if ( v15 )
    {
      ExAcquireResourceSharedLite(*(PERESOURCE *)(v15 + 128), 1u);
      if ( (*(_DWORD *)(v15 + 4) & 0x200000) != 0 )
      {
        v36 = 1;
        LOBYTE(v8) = *(_WORD *)(v10 + 172) != 0;
        v37 = v8;
      }
      v33 = *(_DWORD *)(v15 + 20);
      v25 = *(_QWORD *)(v15 + 24);
      if ( v25 )
        v40 = *(_QWORD *)(v25 + 232);
      ExReleaseResourceLite(*(PERESOURCE *)(v15 + 128));
      v14 = v35;
      v16 = v33;
      v17 = v40;
    }
    if ( (*(_DWORD *)(a1 + 396) & 0x80008) != 0 )
    {
      v19 = *(unsigned __int16 *)(v10 + 172);
      goto LABEL_24;
    }
    if ( v14 == 1 || v14 != v17 )
      v18 = *(unsigned __int16 *)(v10 + 172) - v16;
    else
      v18 = *(unsigned __int16 *)(v10 + 172);
  }
  else
  {
    v39 = 0;
    v38 = 0;
    v41 = 0LL;
    if ( v15 )
    {
      ExAcquireResourceSharedLite(*(PERESOURCE *)(v15 + 128), 1u);
      if ( (*(_DWORD *)(v15 + 4) & 0x200000) != 0 )
      {
        v38 = 1;
        LOBYTE(v8) = *(_WORD *)(v10 + 172) != 0;
        v39 = v8;
      }
      v24 = *(_DWORD *)(v15 + 20);
      v28 = *(_QWORD *)(v15 + 24);
      if ( v28 )
        v41 = *(_QWORD *)(v28 + 232);
      ExReleaseResourceLite(*(PERESOURCE *)(v15 + 128));
    }
    else
    {
      v24 = 0;
    }
    v18 = *(unsigned __int16 *)(v10 + 172) - v24;
  }
  v19 = v18 - v8;
LABEL_24:
  *(_DWORD *)(a3 + 16) = v19;
  if ( !v19 )
    *(_BYTE *)(a3 + 20) = 1;
  v20 = v34;
  if ( v34 && *(_DWORD *)(*(_QWORD *)(a4 + 512) + 4LL) == 128 )
  {
    v23 = v34[34];
    v42 = v23;
    v22 = *(_QWORD *)(v34[33] + 8LL);
    v43 = v22;
  }
  else
  {
    v21 = a1 && *(_QWORD *)(a1 + 56) == a4;
    NtfsGetScbFileSizes(a4, &v42, v21);
    v22 = v43;
    v23 = v42;
  }
  *(_QWORD *)a3 = v23;
  *(_QWORD *)(a3 + 8) = v22;
  if ( v32 )
  {
    TxfDereferenceTxfVscb(v20);
  }
  else if ( v31 )
  {
    ExReleaseResourceLite(*(PERESOURCE *)(*(_QWORD *)(*(_QWORD *)(a4 + 168) + 304LL) + 128LL));
  }
  return 1;
}
