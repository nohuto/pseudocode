/*
 * XREFs of LfsWrite @ 0x1C00C60D0
 * Callers:
 *     NtfsCheckpointVolume @ 0x1C00BA9B0 (NtfsCheckpointVolume.c)
 *     NtfsWriteLog @ 0x1C00C5140 (NtfsWriteLog.c)
 * Callees:
 *     LfsReleaseLch @ 0x1C000F064 (LfsReleaseLch.c)
 *     LfsWriteRestartArea @ 0x1C00B8484 (LfsWriteRestartArea.c)
 *     LfsWriteLogRecordIntoLogPage @ 0x1C00C65D0 (LfsWriteLogRecordIntoLogPage.c)
 *     LfsDeallocateLbcb @ 0x1C01457A4 (LfsDeallocateLbcb.c)
 *     LfsReadPage @ 0x1C015828C (LfsReadPage.c)
 *     LfsGetActiveLsnRangeInternal @ 0x1C015AAF4 (LfsGetActiveLsnRangeInternal.c)
 *     LfsCheckSubsequentLogPage @ 0x1C017BB08 (LfsCheckSubsequentLogPage.c)
 */

__int64 __fastcall LfsWrite(
        __int64 a1,
        int a2,
        int a3,
        int a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        int a8,
        char a9,
        _DWORD *a10,
        __int64 *a11)
{
  __int64 *v14; // r13
  _DWORD *v15; // rdi
  char v16; // r14
  __int64 v17; // rsi
  __int64 v18; // rdx
  unsigned int v19; // edi
  __int64 v20; // r9
  __int64 v21; // rdx
  __int64 v22; // r8
  __int64 v23; // rdi
  char v24; // dl
  unsigned int v25; // ecx
  PVOID v26; // rdi
  _QWORD *v27; // rcx
  _QWORD *v28; // r8
  __int64 v29; // rdx
  _QWORD *v30; // rax
  unsigned int v31; // r9d
  int v32; // edx
  __int64 v33; // rdx
  _QWORD *v34; // rcx
  char v36; // [rsp+60h] [rbp-88h]
  PMDL Mdl; // [rsp+68h] [rbp-80h] BYREF
  int v38; // [rsp+70h] [rbp-78h]
  __int64 v39; // [rsp+78h] [rbp-70h] BYREF
  __int64 v40; // [rsp+80h] [rbp-68h]
  __int64 v41; // [rsp+88h] [rbp-60h] BYREF
  _QWORD v42[4]; // [rsp+90h] [rbp-58h] BYREF
  __int64 v43; // [rsp+B0h] [rbp-38h]
  PVOID P; // [rsp+F0h] [rbp+8h] BYREF
  int v45; // [rsp+108h] [rbp+20h]

  v45 = a4;
  LOBYTE(v45) = 0;
  v42[3] = a1;
  if ( !a1 || *(_WORD *)a1 != 2049 )
    ExRaiseStatus(-1073741790);
  ExAcquireResourceSharedLite(*(PERESOURCE *)(a1 + 56), 1u);
  v14 = a11;
  v15 = a10;
  v16 = a9;
  while ( 1 )
  {
    v17 = *(_QWORD *)(a1 + 24);
    v42[1] = v17;
    if ( v15 )
      *v15 = *(_DWORD *)(v17 + 560);
    if ( !v17 )
      ExRaiseStatus(-1073741790);
    v18 = *(_QWORD *)(v17 + 200);
    if ( *(_WORD *)(a1 + 34) >= *(_WORD *)(v18 + 8)
      || *(_WORD *)(a1 + 32) != *(_WORD *)(*(unsigned int *)(a1 + 48) + *(_QWORD *)(v17 + 208) + 20LL) )
    {
      ExRaiseStatus(-1073741790);
    }
    if ( (*(_BYTE *)(v18 + 14) & 2) != 0 )
    {
      if ( !(_BYTE)v45 )
        goto LABEL_34;
      LfsWriteRestartArea(a1, 0, 0LL, 0, v14);
    }
    if ( (v16 & 1) == 0 || (*(_DWORD *)(v17 + 428) & 0x14) != 0 )
      goto LABEL_11;
    v42[0] = 0LL;
    v41 = 0LL;
    P = 0LL;
    Mdl = 0LL;
    if ( (_BYTE)v45 )
      break;
LABEL_34:
    LfsReleaseLch(a1);
    ExAcquireResourceExclusiveLite(*(PERESOURCE *)(a1 + 56), 1u);
    LOBYTE(v45) = 1;
  }
  v20 = *(unsigned int *)(v17 + 80);
  v21 = *(_QWORD *)(v17 + 56);
  v22 = *(_QWORD *)(v17 + 104) << *(_DWORD *)(v17 + 124);
  v40 = v22 + ((unsigned __int64)(v21 + v20) >> 3);
  v43 = v22 + ((v20 + v21 + (unsigned __int64)*(unsigned int *)(v17 + 40)) >> 3);
  v23 = v43;
  LfsGetActiveLsnRangeInternal(v17, &v41, v42);
  if ( v23 < v41 || v40 > v42[0] )
  {
    v40 = *(_QWORD *)(v17 + 64);
    v42[2] = v40;
    v24 = 0;
    v36 = 0;
    *(_QWORD *)(v17 + 64) = *(_QWORD *)(v17 + 56);
    v25 = 0;
    v38 = 0;
    v26 = P;
    while ( v25 < 0x1E )
    {
      v39 = 0LL;
      v39 = *(_QWORD *)(v17 + 56) + *(_DWORD *)(v17 + 40) * v25;
      LfsReadPage(v17, &v39, &Mdl, &P);
      v26 = P;
      if ( *(_DWORD *)P != 1145127234
        && (unsigned __int8)LfsCheckSubsequentLogPage(v17, P, v39, *(_QWORD *)(v17 + 104) + 1LL) )
      {
        v24 = 1;
        v36 = 1;
        break;
      }
      if ( Mdl )
      {
        IoFreeMdl(Mdl);
        Mdl = 0LL;
      }
      ExFreePoolWithTag(P, 0);
      v26 = 0LL;
      P = 0LL;
      v25 = ++v38;
      v24 = 0;
    }
    *(_QWORD *)(v17 + 64) = v40;
    if ( Mdl )
    {
      IoFreeMdl(Mdl);
      Mdl = 0LL;
      v24 = v36;
    }
    if ( v26 )
    {
      ExFreePoolWithTag(v26, 0);
      P = 0LL;
      v24 = v36;
    }
    if ( !v24 )
    {
      while ( 1 )
      {
LABEL_28:
        v27 = *(_QWORD **)(v17 + 144);
        if ( v27 == (_QWORD *)(v17 + 144) )
        {
          *(_QWORD *)(v17 + 64) = *(_QWORD *)(v17 + 56);
          goto LABEL_11;
        }
        v28 = v27 - 3;
        v29 = *v27;
        v30 = (_QWORD *)v27[1];
        if ( *(_QWORD **)(*v27 + 8LL) != v27 || (_QWORD *)*v30 != v27 )
          __fastfail(3u);
        *v30 = v29;
        *(_QWORD *)(v29 + 8) = v30;
        v31 = *((_DWORD *)v28 + 27) & 0xFFFFFFFD;
        *((_DWORD *)v28 + 27) = v31;
        v32 = -*(_DWORD *)(v17 + 40) & (*((_DWORD *)v28 + 16) + *(_DWORD *)(v17 + 40) - 1);
        *((_DWORD *)v28 + 16) = v32;
        *((_DWORD *)v28 + 12) = v32;
        if ( *((_DWORD *)v28 + 13) == v32 )
          break;
        if ( (v31 & 4) == 0 )
          goto LABEL_47;
      }
      v33 = v28[1];
      v34 = (_QWORD *)v28[2];
      if ( *(_QWORD **)(v33 + 8) != v28 + 1 || (_QWORD *)*v34 != v28 + 1 )
        __fastfail(3u);
      *v34 = v33;
      *(_QWORD *)(v33 + 8) = v34;
LABEL_47:
      LfsDeallocateLbcb(v17, v28);
      goto LABEL_28;
    }
    if ( *(__int16 *)(v17 + 422) >= 2 )
      ExRaiseStatus(-1073741774);
  }
LABEL_11:
  v19 = LfsWriteLogRecordIntoLogPage(v17, a1, a2, a3, 1, a5, a6, a7, a8, v16 & 0xE, (__int64)v14);
  if ( ExIsResourceAcquiredSharedLite(*(PERESOURCE *)(a1 + 56)) )
    ExReleaseResourceLite(*(PERESOURCE *)(a1 + 56));
  return v19;
}
