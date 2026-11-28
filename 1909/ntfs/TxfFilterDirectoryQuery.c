/*
 * XREFs of TxfFilterDirectoryQuery @ 0x1C0237F8C
 * Callers:
 *     NtfsRestartIndexEnumeration @ 0x1C00D9630 (NtfsRestartIndexEnumeration.c)
 *     NtfsContinueIndexEnumeration @ 0x1C00DD660 (NtfsContinueIndexEnumeration.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002F320 (NtfsStatusTraceAndDebugInternal.c)
 *     memmove @ 0x1C002F840 (memmove.c)
 *     TxfCompareIsoNames @ 0x1C01379E0 (TxfCompareIsoNames.c)
 *     TxfParkRequest @ 0x1C017F25C (TxfParkRequest.c)
 */

bool __fastcall TxfFilterDirectoryQuery(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        char a6,
        char a7,
        ULONG NextFlag,
        __int64 **a9,
        _DWORD *a10,
        __int64 a11)
{
  __int64 v12; // r9
  __int64 v13; // r15
  __int64 v14; // r14
  char v15; // di
  __int64 v16; // rcx
  __int64 *v17; // rcx
  _RTL_AVL_TABLE *v18; // r12
  unsigned __int16 *v19; // rsi
  __int16 v20; // ax
  unsigned __int16 *v21; // r15
  int v22; // eax
  int v23; // ecx
  int v24; // ecx
  unsigned __int16 v25; // ax
  __int64 v26; // rcx
  __int64 v27; // rdi
  __int64 v28; // r8
  bool v29; // zf
  int v30; // ecx
  unsigned int v31; // ebx
  void *v32; // rcx
  unsigned int v33; // ebx
  __int64 v34; // rbx
  __int64 **v35; // r12
  const void *v36; // rdx
  __int64 v37; // rax
  __int16 v38; // ax
  __int16 v39; // ax
  __int64 v40; // rcx
  __int16 v41; // ax
  const void *v42; // rdx
  __int128 Buffer; // [rsp+50h] [rbp-68h] BYREF
  __int128 MatchData; // [rsp+60h] [rbp-58h] BYREF
  __int64 v46; // [rsp+70h] [rbp-48h] BYREF
  char *v47; // [rsp+78h] [rbp-40h]
  __int64 v51; // [rsp+D8h] [rbp+20h]

  v12 = a3;
  DWORD1(MatchData) = 0;
  Buffer = 0uLL;
  v46 = 0LL;
  v47 = 0LL;
  v13 = *(_QWORD *)(a4 + 80);
  v51 = v13;
  v14 = 0LL;
  v15 = 0;
  LOWORD(MatchData) = (a7 != 0 ? 4 : 0) | (a6 != 0 ? 8 : 0);
  WORD1(MatchData) = *(unsigned __int8 *)(a5 + 64);
  *((_QWORD *)&MatchData + 1) = a5 + 66;
  v16 = *(_QWORD *)(a4 + 168);
  if ( v16 )
  {
    if ( a7 )
      LOWORD(Buffer) = 4;
    WORD1(Buffer) = *(unsigned __int8 *)(v16 + 80);
    *((_QWORD *)&Buffer + 1) = v16 + 82;
  }
  else
  {
    Buffer = MatchData;
  }
  v17 = *a9;
  if ( *a9 )
  {
    WORD1(v46) = *((unsigned __int8 *)v17 + 80);
    v47 = (char *)v17 + 82;
  }
  *a10 = 0;
  while ( 1 )
  {
    v18 = (_RTL_AVL_TABLE *)(v12 + 120);
    v19 = (unsigned __int16 *)RtlEnumerateGenericTableLikeADirectory(
                                (PRTL_AVL_TABLE)(v12 + 120),
                                (PRTL_AVL_MATCH_FUNCTION)TxfMatchIsoNames,
                                &MatchData,
                                NextFlag,
                                (PVOID *)(v13 + 16),
                                (PULONG)(v13 + 24),
                                &Buffer);
    if ( !v19 )
      goto LABEL_91;
    if ( v14 )
    {
      ExReleaseResourceLite((PERESOURCE)(*(_QWORD *)(v14 + 24) + 80LL));
      v14 = 0LL;
    }
    if ( (*v19 & 0x8000u) == 0 )
    {
      NextFlag = 1;
      goto LABEL_14;
    }
    *(_DWORD *)(v13 + 28) = RtlNumberGenericTableElementsAvl(v18);
    *(_DWORD *)(v13 + 32) = *(_DWORD *)(a3 + 224);
    v20 = *v19 & 3;
    if ( v20 == 2 )
    {
      v21 = v19;
    }
    else if ( v20 == 1 )
    {
      v21 = (unsigned __int16 *)*((_QWORD *)v19 + 1);
    }
    else
    {
      v21 = 0LL;
    }
    v22 = 1;
    if ( *a9 )
      v22 = TxfCompareIsoNames(v18, &v46, v19);
    *(_WORD *)(v51 + 48) = 0;
    if ( !v22 )
    {
      v13 = v51;
      *(_BYTE *)(v51 + 48) = 1;
      v15 = 1;
LABEL_91:
      v35 = a9;
      goto LABEL_92;
    }
    if ( v22 == 2 )
    {
      *(_WORD *)(v51 + 48) = 257;
      ExAcquireResourceExclusiveLite((PERESOURCE)(*(_QWORD *)(*((_QWORD *)v21 + 3) + 24LL) + 80LL), 1u);
      v14 = *((_QWORD *)v21 + 3);
      if ( a11 )
      {
        *(_OWORD *)(a11 + 4) = *(_OWORD *)(v14 + 256);
        *(_DWORD *)a11 |= 1u;
        v23 = *(_DWORD *)a11 | (*v19 >> 3) & 2;
        *(_DWORD *)a11 = v23;
        *(_DWORD *)a11 = v23 | (*v19 >> 3) & 4;
        v15 = 1;
        v13 = v51;
        goto LABEL_91;
      }
      if ( v14 == a2 )
      {
        v15 = 1;
        v13 = v51;
        goto LABEL_91;
      }
      if ( a2 && (*(_DWORD *)(v14 + 16) & 1) != 0 && (((*v19 & 0x30) - 16) & 0xFFEF) == 0 )
        TxfParkRequest(a1, *(_QWORD *)(v14 + 24) + 56LL, v14);
      if ( (*(_BYTE *)v19 & 0x20) == 0 )
      {
        *a10 = 1;
        v15 = 1;
        v13 = v51;
        goto LABEL_91;
      }
      ExReleaseResourceLite((PERESOURCE)(*(_QWORD *)(v14 + 24) + 80LL));
    }
    NextFlag = 1;
    *(_BYTE *)(v51 + 49) = 1;
    ExAcquireResourceExclusiveLite((PERESOURCE)(*(_QWORD *)(*((_QWORD *)v21 + 3) + 24LL) + 80LL), 1u);
    v14 = *((_QWORD *)v21 + 3);
    if ( !a11 )
    {
      v26 = a2;
      if ( v14 == a2 )
      {
        v25 = *v19;
        v29 = (*v19 & 0x10) == 0;
      }
      else
      {
        if ( a2 && (*(_DWORD *)(v14 + 16) & 1) != 0 && (((*v19 & 0x30) - 16) & 0xFFEF) == 0 )
          TxfParkRequest(a1, *(_QWORD *)(v14 + 24) + 56LL, v14);
        v25 = *v19;
        v29 = (*v19 & 0x20) == 0;
      }
      if ( !v29 )
        goto LABEL_40;
      goto LABEL_38;
    }
    if ( (*(_BYTE *)v19 & 0x30) != 0 )
      break;
LABEL_38:
    v13 = v51;
LABEL_14:
    v12 = a3;
  }
  *(_OWORD *)(a11 + 4) = *(_OWORD *)(v14 + 256);
  *(_DWORD *)a11 |= 1u;
  v24 = *(_DWORD *)a11 | (*v19 >> 3) & 2;
  *(_DWORD *)a11 = v24;
  *(_DWORD *)a11 = v24 | (*v19 >> 3) & 4;
  v25 = *v19;
  v26 = a2;
LABEL_40:
  v27 = 0LL;
  if ( (unsigned __int16)((v25 & 3) - 1) <= 1u )
    v27 = *((_QWORD *)v19 + 1);
  if ( v19 == v21 && *((_BYTE *)v21 + 101) != 1 )
    v27 = 0LL;
  if ( v26 )
  {
    if ( v27 )
    {
      v28 = *((_QWORD *)v21 + 3);
      if ( (*(_DWORD *)(v28 + 16) & 1) != 0 && (*(_BYTE *)v27 & 0x30) == 0x20 )
        TxfParkRequest(a1, *(_QWORD *)(v28 + 24) + 56LL, v28);
    }
  }
  ExReleaseResourceLite((PERESOURCE)(*(_QWORD *)(v14 + 24) + 80LL));
  v14 = 0LL;
  if ( v27 )
    v30 = 2 * *(unsigned __int8 *)(v27 + 2) + 82;
  else
    v30 = 16;
  v31 = v30 + ((2 * *((unsigned __int8 *)v19 + 2) + 73) & 0xFFFFFFF8);
  if ( *(_DWORD *)(a4 + 160) < v31 )
  {
    v32 = *(void **)(a4 + 168);
    if ( v32 )
    {
      ExFreePoolWithTag(v32, 0);
      *(_QWORD *)(a4 + 168) = 0LL;
      *(_DWORD *)(a4 + 160) = 0;
    }
    v33 = v31 + 16;
    *(_QWORD *)(a4 + 168) = ExAllocatePoolWithTag((POOL_TYPE)17, v33, 0x4946744Eu);
    *(_DWORD *)(a4 + 160) = v33;
  }
  v34 = *(_QWORD *)(a4 + 168);
  *(_QWORD *)v34 = 0LL;
  *(_QWORD *)(v34 + 8) = 0LL;
  v35 = a9;
  v36 = 0LL;
  if ( *(char *)v21 >= 0 )
  {
    if ( *a9 )
      v37 = **a9;
    else
      v37 = *((_QWORD *)v21 + 2);
  }
  else
  {
    v37 = *(_QWORD *)(v21 + 18);
  }
  *(_QWORD *)v34 = v37;
  *(_WORD *)(v34 + 12) |= 0x4000u;
  v38 = 2 * (*((unsigned __int8 *)v19 + 2) + 33);
  *(_WORD *)(v34 + 10) = v38;
  *(_WORD *)(v34 + 8) = ((v38 + 7) & 0xFFF8) + 16;
  *(_OWORD *)(v34 + 16) = *(_OWORD *)(v21 + 18);
  *(_OWORD *)(v34 + 32) = *(_OWORD *)(v21 + 26);
  *(_OWORD *)(v34 + 48) = *(_OWORD *)(v21 + 34);
  *(_OWORD *)(v34 + 64) = *(_OWORD *)(v21 + 42);
  *(_DWORD *)(v34 + 80) = *((_DWORD *)v21 + 25);
  if ( v19 != v21 )
  {
    *(_BYTE *)(v34 + 80) = *((_BYTE *)v19 + 2);
    *(_BYTE *)(v34 + 81) = 2;
  }
  v39 = *v19 & 3;
  if ( v39 )
  {
    if ( v39 == 1 )
    {
      v36 = v19 + 8;
    }
    else if ( v39 == 2 )
    {
      v36 = v19 + 51;
    }
  }
  else
  {
    v36 = (const void *)*((_QWORD *)v19 + 1);
  }
  memmove((void *)(v34 + 82), v36, 2LL * *((unsigned __int8 *)v19 + 2));
  if ( v27 )
  {
    v40 = v34 + *(unsigned __int16 *)(v34 + 8);
    *(_OWORD *)v40 = *(_OWORD *)(v21 + 18);
    *(_OWORD *)(v40 + 16) = *(_OWORD *)(v21 + 26);
    *(_OWORD *)(v40 + 32) = *(_OWORD *)(v21 + 34);
    *(_OWORD *)(v40 + 48) = *(_OWORD *)(v21 + 42);
    *(_DWORD *)(v40 + 64) = *((_DWORD *)v21 + 25);
    if ( (unsigned __int16 *)v27 != v21 )
    {
      *(_BYTE *)(v40 + 64) = *(_BYTE *)(v27 + 2);
      *(_BYTE *)(v40 + 65) = 2;
    }
    v41 = *(_WORD *)v27 & 3;
    if ( v41 )
    {
      if ( v41 == 1 )
      {
        v42 = (const void *)(v27 + 16);
      }
      else if ( v41 == 2 )
      {
        v42 = (const void *)(v27 + 102);
      }
      else
      {
        v42 = 0LL;
      }
    }
    else
    {
      v42 = *(const void **)(v27 + 8);
    }
    memmove((void *)(v40 + 66), v42, 2LL * *(unsigned __int8 *)(v27 + 2));
  }
  *a9 = *(__int64 **)(a4 + 168);
  v15 = 1;
  v13 = v51;
LABEL_92:
  if ( v14 )
    ExReleaseResourceLite((PERESOURCE)(*(_QWORD *)(v14 + 24) + 80LL));
  if ( v15 )
    return 1;
  *(_QWORD *)(v13 + 16) = 0LL;
  *(_BYTE *)(v13 + 48) = 1;
  return *v35 != 0LL;
}
