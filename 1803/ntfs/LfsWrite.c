/*
 * XREFs of LfsWrite @ 0x1C00C3C70
 * Callers:
 *     NtfsWriteLog @ 0x1C00C2CB0 (NtfsWriteLog.c)
 *     NtfsCheckpointVolume @ 0x1C00C7130 (NtfsCheckpointVolume.c)
 * Callees:
 *     LfsReleaseLch @ 0x1C000BC00 (LfsReleaseLch.c)
 *     LfsWriteLogRecordIntoLogPage @ 0x1C00C4110 (LfsWriteLogRecordIntoLogPage.c)
 *     LfsWriteRestartArea @ 0x1C0110EB0 (LfsWriteRestartArea.c)
 *     LfsDeallocateLbcb @ 0x1C0115AC0 (LfsDeallocateLbcb.c)
 *     LfsReadPage @ 0x1C0137FBC (LfsReadPage.c)
 *     LfsGetActiveLsnRangeInternal @ 0x1C013B634 (LfsGetActiveLsnRangeInternal.c)
 *     LfsCheckSubsequentLogPage @ 0x1C015C264 (LfsCheckSubsequentLogPage.c)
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
        unsigned __int8 a9,
        _DWORD *a10,
        __int64 a11)
{
  _DWORD *v14; // rbx
  unsigned __int8 v15; // r15
  __int64 v16; // rdi
  __int64 v17; // r14
  __int64 v18; // rdx
  __int16 v19; // ax
  unsigned int v20; // ebx
  __int64 v21; // rdx
  __int64 v22; // rax
  __int64 v23; // r8
  __int64 v24; // rdi
  __int64 v25; // rbx
  char v26; // bl
  unsigned int v27; // ecx
  void *v28; // rdi
  _QWORD *v29; // rcx
  _QWORD *v30; // r8
  __int64 v31; // rdx
  _QWORD *v32; // rax
  unsigned int v33; // r9d
  int v34; // edx
  __int64 v35; // rcx
  __int64 v36; // rdx
  _QWORD *v37; // rcx
  _BYTE v39[12]; // [rsp+64h] [rbp-64h] BYREF
  __int64 v40; // [rsp+70h] [rbp-58h] BYREF
  _QWORD v41[5]; // [rsp+78h] [rbp-50h] BYREF
  PMDL Mdl; // [rsp+D0h] [rbp+8h] BYREF
  int v43; // [rsp+E8h] [rbp+20h]

  v43 = a4;
  LOBYTE(v43) = 0;
  v41[3] = a1;
  if ( !a1 || *(_WORD *)a1 != 2049 )
    ExRaiseStatus(-1073741790);
  ExAcquireResourceSharedLite(*(PERESOURCE *)(a1 + 56), 1u);
  v14 = a10;
  v15 = a9;
  v16 = a11;
  while ( 1 )
  {
    v17 = *(_QWORD *)(a1 + 24);
    v41[1] = v17;
    if ( v14 )
      *v14 = *(_DWORD *)(v17 + 560);
    if ( !v17 )
      ExRaiseStatus(-1073741790);
    v18 = *(_QWORD *)(v17 + 200);
    if ( *(_WORD *)(a1 + 34) >= *(_WORD *)(v18 + 8)
      || *(_WORD *)(a1 + 32) != *(_WORD *)(*(unsigned int *)(a1 + 48) + *(_QWORD *)(v17 + 208) + 20LL) )
    {
      ExRaiseStatus(-1073741790);
    }
    if ( (*(_BYTE *)(v18 + 14) & 2) == 0 )
      break;
    v35 = a1;
    if ( (_BYTE)v43 )
    {
      LfsWriteRestartArea(a1, 0LL, 0LL, 0LL, v16);
      break;
    }
LABEL_37:
    LfsReleaseLch(v35);
    ExAcquireResourceExclusiveLite(*(PERESOURCE *)(a1 + 56), 1u);
    LOBYTE(v43) = 1;
  }
  if ( (v15 & 1) == 0 || (*(_DWORD *)(v17 + 428) & 0x14) != 0 )
    goto LABEL_11;
  *(_QWORD *)&v39[4] = 0LL;
  Mdl = 0LL;
  if ( !(_BYTE)v43 )
  {
    v35 = a1;
    goto LABEL_37;
  }
  v21 = *(unsigned int *)(v17 + 80);
  v22 = *(_QWORD *)(v17 + 56);
  v23 = *(_QWORD *)(v17 + 104) << *(_DWORD *)(v17 + 124);
  v24 = v23 + ((unsigned __int64)(v22 + v21) >> 3);
  v25 = v23 + ((v21 + v22 + (unsigned __int64)*(unsigned int *)(v17 + 40)) >> 3);
  LfsGetActiveLsnRangeInternal(v17, &v40, v41);
  if ( v25 >= v40 && v24 <= v41[0] )
    goto LABEL_11;
  v41[0] = *(_QWORD *)(v17 + 64);
  v41[2] = v41[0];
  v26 = 0;
  *(_QWORD *)(v17 + 64) = *(_QWORD *)(v17 + 56);
  v27 = 0;
  *(_DWORD *)v39 = 0;
  v28 = *(void **)&v39[4];
  while ( v27 < 0x1E )
  {
    v40 = *(_QWORD *)(v17 + 56) + *(_DWORD *)(v17 + 40) * v27;
    LfsReadPage(v17, &v40, &Mdl, &v39[4]);
    v28 = *(void **)&v39[4];
    if ( **(_DWORD **)&v39[4] != 1145127234
      && (unsigned __int8)LfsCheckSubsequentLogPage(v17, *(_QWORD *)&v39[4], v40, *(_QWORD *)(v17 + 104) + 1LL) )
    {
      v26 = 1;
      break;
    }
    if ( Mdl )
    {
      IoFreeMdl(Mdl);
      Mdl = 0LL;
    }
    ExFreePoolWithTag(v28, 0);
    v28 = 0LL;
    *(_DWORD *)&v39[8] = 0;
    v27 = *(_DWORD *)v39 + 1;
    *(_QWORD *)v39 = (unsigned int)(*(_DWORD *)v39 + 1);
    v26 = 0;
  }
  *(_QWORD *)(v17 + 64) = v41[0];
  if ( Mdl )
  {
    IoFreeMdl(Mdl);
    Mdl = 0LL;
  }
  if ( v28 )
  {
    ExFreePoolWithTag(v28, 0);
    *(_QWORD *)&v39[4] = 0LL;
  }
  if ( !v26 )
  {
    while ( 1 )
    {
LABEL_30:
      v29 = *(_QWORD **)(v17 + 144);
      if ( v29 == (_QWORD *)(v17 + 144) )
      {
        *(_QWORD *)(v17 + 64) = *(_QWORD *)(v17 + 56);
        goto LABEL_11;
      }
      v30 = v29 - 3;
      v31 = *v29;
      v32 = (_QWORD *)v29[1];
      if ( *(_QWORD **)(*v29 + 8LL) != v29 || (_QWORD *)*v32 != v29 )
        __fastfail(3u);
      *v32 = v31;
      *(_QWORD *)(v31 + 8) = v32;
      v33 = *((_DWORD *)v30 + 27) & 0xFFFFFFFD;
      *((_DWORD *)v30 + 27) = v33;
      v34 = -*(_DWORD *)(v17 + 40) & (*((_DWORD *)v30 + 16) + *(_DWORD *)(v17 + 40) - 1);
      *((_DWORD *)v30 + 16) = v34;
      *((_DWORD *)v30 + 12) = v34;
      if ( *((_DWORD *)v30 + 13) == v34 )
        break;
      if ( (v33 & 4) == 0 )
        goto LABEL_51;
    }
    v36 = v30[1];
    v37 = (_QWORD *)v30[2];
    if ( *(_QWORD **)(v36 + 8) != v30 + 1 || (_QWORD *)*v37 != v30 + 1 )
      __fastfail(3u);
    *v37 = v36;
    *(_QWORD *)(v36 + 8) = v37;
LABEL_51:
    LfsDeallocateLbcb(v17, v30);
    goto LABEL_30;
  }
  if ( *(__int16 *)(v17 + 422) >= 2 )
    ExRaiseStatus(-1073741774);
LABEL_11:
  if ( (v15 & 2) != 0 )
    v19 = 2;
  else
    v19 = 0;
  v20 = LfsWriteLogRecordIntoLogPage(v17, a1, a2, a3, 1, a5, a6, a7, a8, v19 | v15 & 0xCu, a11);
  if ( ExIsResourceAcquiredSharedLite(*(PERESOURCE *)(a1 + 56)) )
    ExReleaseResourceLite(*(PERESOURCE *)(a1 + 56));
  return v20;
}
