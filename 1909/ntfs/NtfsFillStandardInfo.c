/*
 * XREFs of NtfsFillStandardInfo @ 0x1C01385F0
 * Callers:
 *     NtfsFastQueryStdInfo @ 0x1C01381B0 (NtfsFastQueryStdInfo.c)
 *     NtfsQueryStandardInfo @ 0x1C0138440 (NtfsQueryStandardInfo.c)
 * Callees:
 *     NtfsGetScbFileSizes @ 0x1C0020D20 (NtfsGetScbFileSizes.c)
 *     NtfsRaiseStatusInternal @ 0x1C0023094 (NtfsRaiseStatusInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002F320 (NtfsStatusTraceAndDebugInternal.c)
 *     TxfCheckForDefaultReader @ 0x1C0057E68 (TxfCheckForDefaultReader.c)
 *     NtfsUpdateFcbInfoFromDisk @ 0x1C00DEB30 (NtfsUpdateFcbInfoFromDisk.c)
 *     TxfDereferenceTxfVscb @ 0x1C0149C38 (TxfDereferenceTxfVscb.c)
 *     NtfsFixupQuota @ 0x1C02103BC (NtfsFixupQuota.c)
 */

char __fastcall NtfsFillStandardInfo(__int64 a1, __int64 a2, __int64 a3, __int64 a4, __int64 a5)
{
  BOOL v5; // r13d
  int v9; // r15d
  __int64 v10; // r12
  __int64 v11; // r8
  int v12; // edx
  __int64 v13; // rax
  __int64 v14; // rcx
  __int64 v15; // r13
  int v16; // ecx
  __int64 v17; // rdx
  int v18; // eax
  int v19; // eax
  void *v20; // rsi
  char v21; // r8
  __int64 v22; // rdx
  __int64 v23; // rcx
  int v24; // r12d
  __int64 v25; // rax
  __int64 v26; // rax
  __int64 v27; // r9
  __int64 v28; // rax
  __int16 v30; // ax
  __int64 v31; // rdx
  char v32; // [rsp+30h] [rbp-88h]
  __int64 v33; // [rsp+38h] [rbp-80h]
  _QWORD *v34; // [rsp+40h] [rbp-78h] BYREF
  BOOL v35; // [rsp+48h] [rbp-70h]
  int v36; // [rsp+4Ch] [rbp-6Ch]
  int v37; // [rsp+50h] [rbp-68h]
  int v38; // [rsp+54h] [rbp-64h]
  int v39; // [rsp+58h] [rbp-60h]
  int v40; // [rsp+5Ch] [rbp-5Ch]
  __int64 v41; // [rsp+60h] [rbp-58h]
  __int64 v42; // [rsp+68h] [rbp-50h] BYREF
  __int64 v43; // [rsp+70h] [rbp-48h]
  __int64 v44; // [rsp+80h] [rbp-38h]
  __int64 v45; // [rsp+88h] [rbp-30h]

  v32 = 0;
  v9 = 0;
  v34 = 0LL;
  LOBYTE(v5) = 0;
  v35 = v5;
  v10 = 0LL;
  v42 = 0LL;
  v43 = 0LL;
  v11 = *(_QWORD *)(a4 + 168);
  v33 = v11;
  if ( (*(_DWORD *)(v11 + 4) & 8) == 0 )
  {
    if ( !a1 )
      return 0;
    if ( *(_QWORD *)(a4 + 16) && !ExIsResourceAcquiredExclusiveLite(*(PERESOURCE *)(v11 + 112))
      || !ExIsResourceAcquiredExclusiveLite((PERESOURCE)(*(_QWORD *)(*(_QWORD *)(a4 + 168) + 104LL) + 64LL)) )
    {
      *(_DWORD *)(a1 + 12) |= 0x100u;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221225688LL, 215956LL);
      NtfsRaiseStatusInternal(a1, -1073741608, 0, 0, 215956LL);
    }
    NtfsUpdateFcbInfoFromDisk(a1, 1, 0, *(_QWORD *)(a4 + 168), 0LL, 0LL);
    v31 = *(_QWORD *)(a4 + 168);
    if ( (*(_DWORD *)(*(_QWORD *)(v31 + 96) + 4440LL) & 0x10) != 0 )
      NtfsFixupQuota(a1, v31);
    v11 = v33;
  }
  *(_QWORD *)a3 = 0LL;
  *(_QWORD *)(a3 + 8) = 0LL;
  *(_QWORD *)(a3 + 16) = 0LL;
  v12 = *(_DWORD *)(a4 + 240);
  if ( ((v12 - 144) & 0xFFFFFFEF) != 0
    || (v30 = *(_WORD *)(a4 + 248)) != 0 && (v30 != 8 || **(_QWORD **)(a4 + 256) != *(_QWORD *)L"$I30") )
  {
    if ( v12 != 128 || (*(_DWORD *)(*(_QWORD *)(a4 + 168) + 4LL) & 0x20100) != 0 )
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
      if ( !*(_WORD *)(*(_QWORD *)(a4 + 168) + 188LL)
        || (v13 = *(_QWORD *)(a5 + 72)) != 0 && (*(_DWORD *)(v13 + 4) & 1) != 0 )
      {
        *(_BYTE *)(a3 + 20) = 1;
      }
    }
    else
    {
      *(_BYTE *)(a3 + 20) = (*(_DWORD *)(a4 + 184) & 2) != 0;
    }
  }
  v14 = *(_QWORD *)(v11 + 320);
  if ( v14 )
  {
    ExAcquireResourceExclusiveLite(*(PERESOURCE *)(v14 + 136), 1u);
    v32 = 1;
    if ( a5 )
    {
      v26 = *(_QWORD *)(a5 + 80);
      if ( !v26 )
        goto LABEL_42;
      v10 = *(_QWORD *)(v26 + 56);
      v45 = v10;
      if ( !*(_DWORD *)(v26 + 36) )
        goto LABEL_42;
      v27 = *(_QWORD *)(v26 + 8);
      v34 = (_QWORD *)v27;
    }
    else
    {
      if ( !a2 )
      {
LABEL_42:
        v27 = (__int64)v34;
        goto LABEL_43;
      }
      TxfCheckForDefaultReader(a2, a4, (__int64 *)&v34);
      v27 = (__int64)v34;
      v35 = v34 != 0LL;
    }
LABEL_43:
    v11 = v33;
    if ( v27 )
      *(_BYTE *)(a3 + 20) = 0;
  }
  if ( !v10 )
    v10 = 1LL;
  v15 = *(_QWORD *)(v11 + 320);
  if ( a1 )
  {
    v37 = 0;
    v36 = 0;
    v16 = 0;
    v17 = 0LL;
    v41 = 0LL;
    if ( v15 )
    {
      ExAcquireResourceSharedLite(*(PERESOURCE *)(v15 + 136), 1u);
      if ( (*(_DWORD *)(v15 + 4) & 0x200000) != 0 )
      {
        v36 = 1;
        LOBYTE(v9) = *(_WORD *)(v33 + 188) != 0;
        v37 = v9;
      }
      v38 = *(_DWORD *)(v15 + 20);
      v25 = *(_QWORD *)(v15 + 24);
      if ( v25 )
        v41 = *(_QWORD *)(v25 + 232);
      ExReleaseResourceLite(*(PERESOURCE *)(v15 + 136));
      v11 = v33;
      v16 = v38;
      v17 = v41;
    }
    if ( (*(_DWORD *)(a1 + 428) & 0x80008) != 0 )
    {
      v19 = *(unsigned __int16 *)(v11 + 188);
      goto LABEL_22;
    }
    if ( v10 == 1 || v10 != v17 )
      v18 = *(unsigned __int16 *)(v11 + 188) - v16;
    else
      v18 = *(unsigned __int16 *)(v11 + 188);
  }
  else
  {
    v40 = 0;
    v39 = 0;
    v24 = 0;
    v44 = 0LL;
    if ( v15 )
    {
      ExAcquireResourceSharedLite(*(PERESOURCE *)(v15 + 136), 1u);
      if ( (*(_DWORD *)(v15 + 4) & 0x200000) != 0 )
      {
        v39 = 1;
        LOBYTE(v9) = *(_WORD *)(v33 + 188) != 0;
        v40 = v9;
      }
      v24 = *(_DWORD *)(v15 + 20);
      v28 = *(_QWORD *)(v15 + 24);
      if ( v28 )
        v44 = *(_QWORD *)(v28 + 232);
      ExReleaseResourceLite(*(PERESOURCE *)(v15 + 136));
      v11 = v33;
    }
    v18 = *(unsigned __int16 *)(v11 + 188) - v24;
  }
  v19 = v18 - v9;
LABEL_22:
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
  if ( v35 )
  {
    TxfDereferenceTxfVscb(v20);
  }
  else if ( v32 )
  {
    ExReleaseResourceLite(*(PERESOURCE *)(*(_QWORD *)(*(_QWORD *)(a4 + 168) + 320LL) + 136LL));
  }
  return 1;
}
