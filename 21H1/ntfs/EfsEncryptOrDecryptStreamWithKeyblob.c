/*
 * XREFs of EfsEncryptOrDecryptStreamWithKeyblob @ 0x1C0289F84
 * Callers:
 *     EfsSetEncrypt @ 0x1C028B448 (EfsSetEncrypt.c)
 * Callees:
 *     ExFreeToNPagedLookasideList @ 0x1C0008B64 (ExFreeToNPagedLookasideList.c)
 *     memcmp @ 0x1C0033C60 (memcmp.c)
 *     AllocateAndSetContextDataBlock @ 0x1C0284378 (AllocateAndSetContextDataBlock.c)
 *     GetKeyBlobBufferEx @ 0x1C0284568 (GetKeyBlobBufferEx.c)
 *     SetKeyTable @ 0x1C02849D4 (SetKeyTable.c)
 *     EfsGetEfsStreamInfo @ 0x1C02859D0 (EfsGetEfsStreamInfo.c)
 *     EfsGetFileAndStreamTransition @ 0x1C0285B08 (EfsGetFileAndStreamTransition.c)
 *     EfsSetStreamTransition @ 0x1C0286AB0 (EfsSetStreamTransition.c)
 *     EfsReadEfsData @ 0x1C028A9D4 (EfsReadEfsData.c)
 *     EfsSameContext @ 0x1C028B2BC (EfsSameContext.c)
 *     EfspTraceLogAssert @ 0x1C028CB5C (EfspTraceLogAssert.c)
 */

__int64 __fastcall EfsEncryptOrDecryptStreamWithKeyblob(
        __int64 a1,
        char a2,
        __int64 a3,
        __int64 a4,
        const UNICODE_STRING *a5,
        _BYTE *a6,
        unsigned int *a7,
        _QWORD *a8)
{
  const UNICODE_STRING *v8; // r12
  __int64 v10; // r10
  int v12; // r8d
  int v14; // eax
  unsigned int v15; // r14d
  unsigned int v16; // ebx
  __int64 v17; // rcx
  int v18; // r9d
  __int64 v19; // rsi
  __int64 result; // rax
  __int64 v21; // r8
  _QWORD **v22; // r12
  unsigned int EfsStreamInfo; // ebx
  __int64 v24; // r8
  void *v25; // rcx
  char *v26; // rsi
  _BOOL8 v27; // rcx
  unsigned int v28; // ebx
  unsigned int v29; // eax
  char *v30; // rax
  __int64 v31; // r8
  unsigned int *KeyBlobBuffer; // rax
  PNPAGED_LOOKASIDE_LIST *v33; // rbx
  unsigned int *v34; // rsi
  unsigned int *v35; // r8
  int v36; // eax
  _QWORD *v37; // rcx
  unsigned int v38; // [rsp+30h] [rbp-30h] BYREF
  int v39; // [rsp+34h] [rbp-2Ch] BYREF
  int v40; // [rsp+38h] [rbp-28h] BYREF
  _DWORD Size[3]; // [rsp+3Ch] [rbp-24h] BYREF
  __int64 v42; // [rsp+48h] [rbp-18h] BYREF
  __int64 v43; // [rsp+50h] [rbp-10h] BYREF
  char v44; // [rsp+A0h] [rbp+40h] BYREF
  __int64 v45; // [rsp+B0h] [rbp+50h]

  v45 = a3;
  v8 = a5;
  v10 = a3;
  v12 = 0x8000000;
  memset(Size, 0, sizeof(Size));
  v14 = *(_DWORD *)(a1 + 8);
  v15 = 0;
  v40 = 0;
  v16 = v14 & 0xF77FFFFF;
  v42 = 0LL;
  v17 = 0LL;
  v44 = 0;
  v18 = 0;
  v38 = 0;
  v19 = 0LL;
  v39 = 0;
  v43 = 0LL;
  if ( (v14 & 0x8000000) != 0 )
  {
    result = EfsGetFileAndStreamTransition(a4, v10, a5, &v38, &v39, &v43);
    if ( (int)result < 0 )
      return result;
    v17 = v38;
    if ( !v38 )
    {
      v21 = 1228LL;
LABEL_77:
      EfsStreamInfo = -1073741808;
      goto LABEL_78;
    }
    v18 = v39;
    v12 = 0x8000000;
    v19 = v43;
    v10 = v45;
  }
  if ( v16 != 3 )
  {
    if ( v16 == 4 )
    {
      if ( (*(_DWORD *)(a1 + 8) & 0x8000000) == 0 )
      {
        v21 = 1346LL;
        goto LABEL_77;
      }
      if ( (_DWORD)v17 != 2 )
      {
        v21 = 1356LL;
        goto LABEL_77;
      }
      if ( (a2 & 1) == 0 )
        return 0LL;
      if ( v18 == 1 )
      {
        v21 = 1368LL;
        goto LABEL_77;
      }
      if ( v18 == 3 )
      {
        v21 = 1377LL;
        goto LABEL_77;
      }
      if ( v18 || (result = EfsSetStreamTransition(a4, v10, v8, 0, 0LL), (int)result >= 0) )
      {
        if ( v19 == -1 )
          goto LABEL_41;
        goto LABEL_19;
      }
      return result;
    }
LABEL_19:
    v22 = (_QWORD **)a8;
LABEL_20:
    LOBYTE(v12) = 1;
    result = EfsReadEfsData(v45, a4, v12, (unsigned int)&Size[1], (__int64)Size, (__int64)&v40);
    if ( (int)result < 0 )
      return result;
    if ( v40 != 0x10000 )
    {
      v21 = 1630LL;
      goto LABEL_77;
    }
    if ( (a2 & 2) == 0 )
    {
      EfsStreamInfo = -1073741808;
      v24 = 1453LL;
LABEL_45:
      EfspTraceLogAssert(v17, 6LL, v24, EfsStreamInfo);
      v25 = *(void **)&Size[1];
LABEL_46:
      ExFreePoolWithTag(v25, 0);
      return EfsStreamInfo;
    }
    if ( Size[0] < **(_DWORD **)(a1 + 16) )
    {
      EfsStreamInfo = -1073741811;
      v24 = 1462LL;
      goto LABEL_45;
    }
    v26 = *(char **)&Size[1];
    EfsStreamInfo = EfsGetEfsStreamInfo(*(void **)&Size[1], Size[0], 7, &v42, 8);
    if ( (EfsStreamInfo & 0x80000000) != 0 )
    {
LABEL_75:
      v25 = v26;
      goto LABEL_46;
    }
    v28 = HIDWORD(v42);
    if ( HIDWORD(v42) < 8 || (unsigned int)v42 >= HIDWORD(v42) )
    {
      EfsStreamInfo = -1073739509;
      v31 = 1502LL;
      goto LABEL_74;
    }
    v29 = *(_DWORD *)(a1 + 32) + *(_DWORD *)(a1 + 40) - *(_DWORD *)(a1 + 16);
    if ( HIDWORD(v42) > v29 )
    {
      v28 = *(_DWORD *)(a1 + 32) + *(_DWORD *)(a1 + 40) - *(_DWORD *)(a1 + 16);
      v15 = HIDWORD(v42) - v29;
    }
    v27 = memcmp(
            &v26[(unsigned int)v42],
            (const void *)((unsigned int)v42 + *(_QWORD *)(a1 + 16)),
            v28 - (unsigned int)v42) == 0;
    v30 = &v26[v28];
    if ( v15 )
    {
      while ( !*v30 )
      {
        ++v30;
        if ( !--v15 )
          goto LABEL_57;
      }
      v27 = 0LL;
    }
LABEL_57:
    if ( !v27 )
    {
      EfsStreamInfo = -1073741811;
      v31 = 1550LL;
LABEL_74:
      EfspTraceLogAssert(v27, 6LL, v31, EfsStreamInfo);
      goto LABEL_75;
    }
    ExFreePoolWithTag(v26, 0);
    KeyBlobBuffer = GetKeyBlobBufferEx(
                      *(_DWORD *)(*(_QWORD *)(a1 + 24) + 4LL),
                      0,
                      *(_DWORD *)(*(_QWORD *)(a1 + 24) + 8LL));
    v33 = (PNPAGED_LOOKASIDE_LIST *)KeyBlobBuffer;
    if ( !KeyBlobBuffer )
      return 3221225626LL;
    v34 = a7;
    v35 = *(unsigned int **)(a1 + 24);
    v38 = *a7;
    if ( !SetKeyTable(KeyBlobBuffer, &v38, v35) )
    {
      ExFreeToNPagedLookasideList(v33[9], v33);
      v21 = 1575LL;
      EfsStreamInfo = -1073741790;
LABEL_78:
      EfspTraceLogAssert(v17, 6LL, v21, EfsStreamInfo);
      return EfsStreamInfo;
    }
    if ( *v22 )
    {
      v36 = EfsSameContext(v33, **v22, &v44);
      if ( !v44 || v36 < 0 )
      {
        ExFreeToNPagedLookasideList(v33[9], v33);
        v21 = 1595LL;
        EfsStreamInfo = -1073741811;
        goto LABEL_78;
      }
      *v34 = v38;
      ExFreeToNPagedLookasideList(v33[9], v33);
    }
    else
    {
      v37 = AllocateAndSetContextDataBlock((__int64)v33);
      if ( !v37 )
      {
        ExFreeToNPagedLookasideList(v33[9], v33);
        return 3221225626LL;
      }
      *v34 = v38;
      *v22 = v37;
    }
    if ( (*(_DWORD *)(a1 + 8) & 0x8000000) == 0 )
      return 0LL;
LABEL_41:
    *a6 = 1;
    return 0LL;
  }
  if ( (*(_DWORD *)(a1 + 8) & 0x8000000) == 0 )
  {
    v22 = (_QWORD **)a8;
    if ( *a8 )
    {
      v21 = 1248LL;
      goto LABEL_77;
    }
    if ( (a2 & 1) != 0 )
      return 0LL;
    goto LABEL_20;
  }
  if ( (_DWORD)v17 != 1 )
  {
    v21 = 1271LL;
    goto LABEL_77;
  }
  if ( (a2 & 1) != 0 )
  {
    if ( v18 == 2 )
    {
      v21 = 1284LL;
      goto LABEL_77;
    }
    if ( !v18 || v18 == 3 )
      return 0LL;
    goto LABEL_19;
  }
  if ( v18 )
  {
    v21 = 1315LL;
    goto LABEL_77;
  }
  result = EfsSetStreamTransition(a4, v10, v8, 0, 0LL);
  if ( (int)result >= 0 )
    goto LABEL_19;
  return result;
}
