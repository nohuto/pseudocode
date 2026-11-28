/*
 * XREFs of NtfsFillStandardLinkInfo @ 0x1C013FA78
 * Callers:
 *     NtfsCommonQueryInformation @ 0x1C012B7B0 (NtfsCommonQueryInformation.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C0023094 (NtfsRaiseStatusInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002F320 (NtfsStatusTraceAndDebugInternal.c)
 *     TxfCheckForDefaultReader @ 0x1C0057E68 (TxfCheckForDefaultReader.c)
 *     NtfsUpdateFcbInfoFromDisk @ 0x1C00DEB30 (NtfsUpdateFcbInfoFromDisk.c)
 *     TxfDereferenceTxfVscb @ 0x1C0149C38 (TxfDereferenceTxfVscb.c)
 *     NtfsFixupQuota @ 0x1C02103BC (NtfsFixupQuota.c)
 */

char __fastcall NtfsFillStandardLinkInfo(__int64 a1, __int64 a2, __int64 a3, __int64 a4, __int64 a5)
{
  PVOID v8; // r12
  __int64 v9; // rsi
  __int64 v10; // rax
  __int64 v11; // rcx
  __int64 v12; // rax
  __int64 v13; // r8
  __int64 v14; // r12
  __int64 v15; // r14
  BOOL v16; // ecx
  int v17; // r9d
  __int64 v18; // rdx
  int v19; // eax
  int v20; // eax
  __int64 v21; // r14
  int v22; // r12d
  int v23; // edx
  __int64 v24; // rcx
  int v25; // eax
  int v26; // eax
  __int64 v27; // rax
  __int64 v28; // rax
  char v29; // al
  __int16 v31; // ax
  __int64 v32; // rdx
  char v33; // [rsp+31h] [rbp-77h]
  bool v34; // [rsp+34h] [rbp-74h]
  int v35; // [rsp+38h] [rbp-70h]
  int v36; // [rsp+38h] [rbp-70h]
  BOOL v37; // [rsp+3Ch] [rbp-6Ch]
  __int64 v38; // [rsp+40h] [rbp-68h]
  __int64 v39; // [rsp+40h] [rbp-68h]
  PVOID v40; // [rsp+48h] [rbp-60h] BYREF
  int v41; // [rsp+50h] [rbp-58h]
  BOOL v42; // [rsp+54h] [rbp-54h]
  int v43; // [rsp+58h] [rbp-50h]
  BOOL v44; // [rsp+5Ch] [rbp-4Ch]
  __int64 v45; // [rsp+60h] [rbp-48h]
  __int64 v46; // [rsp+68h] [rbp-40h]
  __int64 v47; // [rsp+70h] [rbp-38h]

  v33 = 0;
  v8 = 0LL;
  v40 = 0LL;
  v34 = 0;
  v38 = 0LL;
  v9 = *(_QWORD *)(a4 + 168);
  if ( (*(_DWORD *)(v9 + 4) & 8) == 0 )
  {
    if ( *(_QWORD *)(a4 + 16) && !ExIsResourceAcquiredExclusiveLite(*(PERESOURCE *)(v9 + 112))
      || !ExIsResourceAcquiredExclusiveLite((PERESOURCE)(*(_QWORD *)(*(_QWORD *)(a4 + 168) + 104LL) + 64LL)) )
    {
      *(_DWORD *)(a1 + 12) |= 0x100u;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221225688LL, 216206LL);
      NtfsRaiseStatusInternal(a1, -1073741608, 0, 0, 216206LL);
    }
    NtfsUpdateFcbInfoFromDisk(a1, 1, 0, *(_QWORD *)(a4 + 168), 0LL, 0LL);
    v32 = *(_QWORD *)(a4 + 168);
    if ( (*(_DWORD *)(*(_QWORD *)(v32 + 96) + 4440LL) & 0x10) != 0 )
      NtfsFixupQuota(a1, v32);
  }
  *(_QWORD *)a3 = 0LL;
  *(_DWORD *)(a3 + 8) = 0;
  if ( ((*(_DWORD *)(a4 + 240) - 144) & 0xFFFFFFEF) == 0 )
  {
    v31 = *(_WORD *)(a4 + 248);
    if ( !v31 || v31 == 8 && **(_QWORD **)(a4 + 256) == *(_QWORD *)L"$I30" )
      *(_BYTE *)(a3 + 9) = 1;
  }
  if ( a5 )
  {
    if ( (*(_DWORD *)(a5 + 4) & 2) != 0 )
    {
      if ( !*(_WORD *)(*(_QWORD *)(a4 + 168) + 188LL)
        || (v10 = *(_QWORD *)(a5 + 72)) != 0 && (*(_DWORD *)(v10 + 4) & 1) != 0 )
      {
        *(_BYTE *)(a3 + 8) = 1;
      }
    }
    else
    {
      *(_BYTE *)(a3 + 8) = (*(_DWORD *)(a4 + 184) & 2) != 0;
    }
  }
  v11 = *(_QWORD *)(v9 + 320);
  if ( v11 )
  {
    ExAcquireResourceExclusiveLite(*(PERESOURCE *)(v11 + 136), 1u);
    v33 = 1;
    if ( a5 )
    {
      v12 = *(_QWORD *)(a5 + 80);
      if ( v12 )
      {
        v38 = *(_QWORD *)(v12 + 56);
        v47 = v38;
        if ( *(_DWORD *)(v12 + 36) )
        {
          v8 = *(PVOID *)(v12 + 8);
          v40 = v8;
        }
      }
    }
    else
    {
      TxfCheckForDefaultReader(a2, a4, (__int64 *)&v40);
      v8 = v40;
      v34 = v40 != 0LL;
    }
    if ( v8 )
      *(_BYTE *)(a3 + 8) = 0;
  }
  v13 = v38;
  v14 = v38;
  if ( !v38 )
    v14 = 1LL;
  v15 = *(_QWORD *)(v9 + 320);
  v16 = 0;
  v37 = 0;
  v42 = 0;
  v41 = 0;
  v17 = 0;
  v18 = 0LL;
  v45 = 0LL;
  if ( !v14 )
    v14 = 1LL;
  if ( v15 )
  {
    ExAcquireResourceSharedLite(*(PERESOURCE *)(v15 + 136), 1u);
    if ( (*(_DWORD *)(v15 + 4) & 0x200000) != 0 )
    {
      v41 = 1;
      v37 = *(_WORD *)(v9 + 188) != 0;
      v42 = v37;
    }
    v35 = *(_DWORD *)(v15 + 20);
    v27 = *(_QWORD *)(v15 + 24);
    if ( v27 )
      v45 = *(_QWORD *)(v27 + 232);
    ExReleaseResourceLite(*(PERESOURCE *)(v15 + 136));
    v16 = v37;
    v18 = v45;
    v13 = v38;
    v17 = v35;
  }
  if ( a1 && (*(_DWORD *)(a1 + 428) & 0x80008) != 0 )
  {
    v20 = *(unsigned __int16 *)(v9 + 188);
  }
  else
  {
    if ( v14 == 1 || v14 != v18 )
      v19 = *(unsigned __int16 *)(v9 + 188) - v17;
    else
      v19 = *(unsigned __int16 *)(v9 + 188);
    v20 = v19 - v16;
  }
  *(_DWORD *)a3 = v20;
  if ( !v20 )
    *(_BYTE *)(a3 + 8) = 1;
  if ( !v13 )
    v13 = 1LL;
  v21 = *(_QWORD *)(v9 + 320);
  v44 = 0;
  v22 = 0;
  v43 = 0;
  v23 = 0;
  v24 = 0LL;
  v46 = 0LL;
  v39 = v13;
  if ( v21 )
  {
    ExAcquireResourceSharedLite(*(PERESOURCE *)(v21 + 136), 1u);
    if ( (*(_DWORD *)(v21 + 4) & 0x200000) != 0 )
    {
      v22 = 1;
      v43 = 1;
      v44 = *(_WORD *)(v9 + 188) != 0;
    }
    v36 = *(_DWORD *)(v21 + 20);
    v28 = *(_QWORD *)(v21 + 24);
    if ( v28 )
      v46 = *(_QWORD *)(v28 + 232);
    ExReleaseResourceLite(*(PERESOURCE *)(v21 + 136));
    v24 = v46;
    v23 = v36;
    v13 = v39;
  }
  if ( a1 && (*(_DWORD *)(a1 + 428) & 0x80008) != 0 )
  {
    v26 = *(unsigned __int16 *)(v9 + 190);
  }
  else
  {
    if ( v13 == 1 || v13 != v24 )
      v25 = *(unsigned __int16 *)(v9 + 190) - v23;
    else
      v25 = *(unsigned __int16 *)(v9 + 190);
    v26 = v25 - v22;
  }
  *(_DWORD *)(a3 + 4) = v26;
  if ( v34 )
  {
    TxfDereferenceTxfVscb(v40);
    v29 = 0;
  }
  else
  {
    v29 = v33;
  }
  if ( v29 )
    ExReleaseResourceLite(*(PERESOURCE *)(*(_QWORD *)(*(_QWORD *)(a4 + 168) + 320LL) + 136LL));
  return 1;
}
