/*
 * XREFs of NtfsQueryStatInfo @ 0x1C0135CE0
 * Callers:
 *     NtfsCommonQueryInformation @ 0x1C0118F90 (NtfsCommonQueryInformation.c)
 *     NtfsQueryInformationForCreate @ 0x1C0135B70 (NtfsQueryInformationForCreate.c)
 *     NtfsQueryInformationForQueryOpen @ 0x1C013BC10 (NtfsQueryInformationForQueryOpen.c)
 * Callees:
 *     TxfLinksVisibleToTransaction @ 0x1C0006E28 (TxfLinksVisibleToTransaction.c)
 *     NtfsGetScbFileSizes @ 0x1C001AF80 (NtfsGetScbFileSizes.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002F740 (NtfsStatusTraceAndDebugInternal.c)
 *     memset @ 0x1C0030000 (memset.c)
 *     TxfCheckForDefaultReader @ 0x1C0058428 (TxfCheckForDefaultReader.c)
 *     TxfUseCurrentFileInfo @ 0x1C010EAD4 (TxfUseCurrentFileInfo.c)
 *     TxfDereferenceTxfVscb @ 0x1C01474A8 (TxfDereferenceTxfVscb.c)
 *     NtfsGetEffectiveAccess @ 0x1C01CA7A0 (NtfsGetEffectiveAccess.c)
 *     TxfGetTransFileInfo @ 0x1C022F828 (TxfGetTransFileInfo.c)
 */

void __fastcall NtfsQueryStatInfo(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        _QWORD *a5,
        _DWORD *a6,
        __int64 a7,
        char a8)
{
  int v8; // r12d
  __int64 v9; // rdi
  __int64 v11; // r13
  __int64 v13; // r14
  __int64 v14; // rcx
  __int64 v15; // r15
  __int64 v16; // rax
  _QWORD *v17; // rbx
  int v18; // r8d
  int v19; // ecx
  __int16 v20; // dx
  __int64 v21; // rcx
  __int64 v22; // r13
  int v23; // r15d
  int v24; // r12d
  __int64 v25; // rdx
  int v26; // eax
  int v27; // eax
  void *v28; // r8
  char v29; // r8
  __int64 v30; // rdx
  __int64 v31; // rcx
  int v32; // eax
  __int64 v33; // rax
  __int64 v34; // rcx
  __int64 v35; // rax
  char v36; // [rsp+30h] [rbp-88h]
  _QWORD *v37; // [rsp+38h] [rbp-80h] BYREF
  __int64 v38; // [rsp+40h] [rbp-78h]
  int v39; // [rsp+48h] [rbp-70h]
  int v40; // [rsp+4Ch] [rbp-6Ch]
  __int64 v41; // [rsp+50h] [rbp-68h]
  __int64 v42; // [rsp+58h] [rbp-60h] BYREF
  __int64 v43; // [rsp+60h] [rbp-58h]
  __int64 v44; // [rsp+68h] [rbp-50h]
  __int64 v45; // [rsp+70h] [rbp-48h]
  __int64 v46; // [rsp+78h] [rbp-40h]
  __int64 v47; // [rsp+80h] [rbp-38h]
  int v49; // [rsp+D8h] [rbp+20h] BYREF

  v9 = a4;
  v11 = a2;
  LOBYTE(v8) = 0;
  v49 = v8;
  v45 = *(_QWORD *)(a4 + 168);
  v13 = v45;
  v38 = 1LL;
  v36 = 0;
  v37 = 0LL;
  *a6 -= 72;
  v14 = *(_QWORD *)(a4 + 168);
  v15 = v14 + 128;
  if ( !*(_QWORD *)(v13 + 320) )
    goto LABEL_6;
  ExAcquireResourceExclusiveLite(*(PERESOURCE *)(*(_QWORD *)(v14 + 320) + 136LL), 1u);
  v36 = 1;
  if ( a7 )
  {
    v34 = *(_QWORD *)(a7 + 80);
    if ( v34 )
    {
      v38 = *(_QWORD *)(v34 + 56);
      v46 = v38;
      if ( *(_DWORD *)(v34 + 36) )
      {
        v16 = *(_QWORD *)(v34 + 8);
        v37 = (_QWORD *)v16;
        goto LABEL_5;
      }
    }
  }
  else if ( a3 )
  {
    TxfCheckForDefaultReader(a3, v9, (__int64 *)&v37);
    v16 = (__int64)v37;
    LOBYTE(v8) = v37 != 0LL;
    v49 = v37 != 0LL;
    goto LABEL_5;
  }
  v16 = (__int64)v37;
LABEL_5:
  if ( v16 )
  {
    v15 = *(_QWORD *)(v16 + 104) + 16LL;
    v47 = v15;
    v35 = *(_QWORD *)(v16 + 112);
    if ( v35 )
      v9 = v35;
  }
LABEL_6:
  v17 = a5;
  memset(a5, 0, 0x48uLL);
  v42 = 0LL;
  v43 = 0LL;
  v44 = 0LL;
  *v17 = *(_QWORD *)(v13 + 8);
  v17[2] = *(_QWORD *)(v13 + 192);
  v17[1] = *(_QWORD *)v15;
  v17[3] = *(_QWORD *)(v15 + 8);
  v17[4] = *(_QWORD *)(v15 + 16);
  v18 = *(_DWORD *)(v15 + 48);
  v19 = v18 & 0x5AB4B7;
  v20 = *(_WORD *)(v9 + 444);
  if ( v20 < 0 )
    v19 |= 0x200u;
  if ( (v20 & 0x4000) != 0 )
    v19 |= 0x4000u;
  if ( (*(_DWORD *)(v9 + 496) & 0x100) != 0 )
    v19 |= 0x100u;
  if ( *(_DWORD *)(v9 + 240) != 160 )
  {
    if ( !(_BYTE)v20 )
      goto LABEL_14;
LABEL_52:
    v19 |= 0x800u;
    goto LABEL_14;
  }
  if ( (v18 & 0x30000000) != 0 )
  {
    v19 |= v18 & 0x800 | 0x10;
    goto LABEL_14;
  }
  if ( (_BYTE)v20 )
    goto LABEL_52;
LABEL_14:
  if ( !v19 )
    v19 = 128;
  *((_DWORD *)v17 + 14) = v19;
  v21 = 0LL;
  if ( a1 )
  {
    v22 = *(_QWORD *)(v13 + 320);
    v23 = 0;
    v40 = 0;
    v39 = 0;
    v24 = 0;
    v41 = 0LL;
    v25 = v38;
    if ( !v38 )
    {
      v25 = 1LL;
      v38 = 1LL;
    }
    if ( v22 )
    {
      ExAcquireResourceSharedLite(*(PERESOURCE *)(v22 + 136), 1u);
      if ( (*(_DWORD *)(v22 + 4) & 0x200000) != 0 )
      {
        v39 = 1;
        LOBYTE(v23) = *(_WORD *)(v13 + 188) != 0;
        v40 = v23;
      }
      v24 = *(_DWORD *)(v22 + 20);
      v33 = *(_QWORD *)(v22 + 24);
      if ( v33 )
        v41 = *(_QWORD *)(v33 + 232);
      ExReleaseResourceLite(*(PERESOURCE *)(v22 + 136));
      v21 = v41;
      v25 = v38;
    }
    if ( (*(_DWORD *)(a1 + 428) & 0x80008) != 0 )
    {
      v27 = *(unsigned __int16 *)(v13 + 188);
    }
    else
    {
      if ( v25 == 1 || v25 != v21 )
        v26 = *(unsigned __int16 *)(v13 + 188) - v24;
      else
        v26 = *(unsigned __int16 *)(v13 + 188);
      v27 = v26 - v23;
    }
    LOBYTE(v8) = v49;
    v11 = a2;
  }
  else
  {
    v27 = TxfLinksVisibleToTransaction(0LL, v13, 1LL, 0LL, 0);
  }
  *((_DWORD *)v17 + 16) = v27;
  v28 = v37;
  if ( v37 && *(_DWORD *)(*(_QWORD *)(v9 + 512) + 4LL) == 128 )
  {
    v31 = v37[34];
    v42 = v31;
    v30 = *(_QWORD *)(v37[33] + 8LL);
    v43 = v30;
  }
  else
  {
    v29 = a1 && *(_QWORD *)(a1 + 56) == v9;
    NtfsGetScbFileSizes(v9, &v42, v29);
    v30 = v43;
    v31 = v42;
    v28 = v37;
  }
  v17[5] = v31;
  v17[6] = v30;
  if ( (v17[7] & 0x400) == 0 )
  {
    *((_DWORD *)v17 + 15) = 0;
    goto LABEL_32;
  }
  if ( *(_QWORD *)(v13 + 320) )
  {
    if ( !TxfUseCurrentFileInfo(a1, v13, 0, 0LL) )
    {
      TxfGetTransFileInfo(v13, &v49, &a6);
      v32 = (int)a6;
      v28 = v37;
      goto LABEL_38;
    }
    v28 = v37;
  }
  v49 = *(_DWORD *)(v13 + 176);
  v32 = *(_DWORD *)(v13 + 180);
  LODWORD(a6) = v32;
LABEL_38:
  *((_DWORD *)v17 + 15) = v32;
LABEL_32:
  if ( a8 )
  {
    *((_DWORD *)v17 + 17) = NtfsGetEffectiveAccess(v13, v11, v28);
    v28 = v37;
  }
  if ( (_BYTE)v8 )
  {
    TxfDereferenceTxfVscb(v28);
  }
  else if ( v36 )
  {
    ExReleaseResourceLite(*(PERESOURCE *)(*(_QWORD *)(v13 + 320) + 136LL));
  }
}
