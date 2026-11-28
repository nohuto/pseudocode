/*
 * XREFs of EfsEncryptOrDecryptStreamWithKeyblob @ 0x1C0253448
 * Callers:
 *     EfsSetEncrypt @ 0x1C02548A0 (EfsSetEncrypt.c)
 * Callees:
 *     ExFreeToNPagedLookasideList @ 0x1C000F780 (ExFreeToNPagedLookasideList.c)
 *     memcmp @ 0x1C0031950 (memcmp.c)
 *     AllocateAndSetContextDataBlock @ 0x1C024D850 (AllocateAndSetContextDataBlock.c)
 *     GetKeyBlobBufferEx @ 0x1C024DA3C (GetKeyBlobBufferEx.c)
 *     SetKeyTable @ 0x1C024DEAC (SetKeyTable.c)
 *     EfsGetEfsStreamInfo @ 0x1C024EE50 (EfsGetEfsStreamInfo.c)
 *     EfsGetStreamTransition @ 0x1C024EF90 (EfsGetStreamTransition.c)
 *     EfsSetStreamTransition @ 0x1C024FED0 (EfsSetStreamTransition.c)
 *     EfsReadEfsData @ 0x1C0253E4C (EfsReadEfsData.c)
 *     EfsSameContext @ 0x1C0254718 (EfsSameContext.c)
 *     EfspTraceLogAssert @ 0x1C025603C (EfspTraceLogAssert.c)
 */

__int64 __fastcall EfsEncryptOrDecryptStreamWithKeyblob(
        __int64 a1,
        char a2,
        __int64 a3,
        _QWORD *a4,
        const UNICODE_STRING *a5,
        _BYTE *a6,
        _DWORD *a7,
        _QWORD *a8)
{
  __int64 v9; // rcx
  int v11; // eax
  unsigned int v13; // ebx
  __int64 v14; // r13
  unsigned int v15; // r14d
  int v16; // r10d
  size_t v17; // r15
  __int64 result; // rax
  _QWORD **v19; // r15
  __int64 v20; // r8
  unsigned int EfsStreamInfo; // ebx
  __int64 v22; // r8
  PVOID v23; // rcx
  char *v24; // rsi
  _BOOL8 v25; // rcx
  unsigned int v26; // ebx
  unsigned int v27; // eax
  char *v28; // rax
  __int64 v29; // r8
  unsigned int *KeyBlobBuffer; // rax
  PNPAGED_LOOKASIDE_LIST *v31; // rbx
  _DWORD *v32; // rsi
  unsigned int *v33; // r8
  int v34; // eax
  _QWORD *v35; // rcx
  int v36; // [rsp+30h] [rbp-20h] BYREF
  size_t Size; // [rsp+38h] [rbp-18h] BYREF
  PVOID P; // [rsp+40h] [rbp-10h] BYREF
  __int64 v39; // [rsp+48h] [rbp-8h] BYREF
  char v40; // [rsp+80h] [rbp+30h] BYREF

  v9 = 0LL;
  v39 = 0LL;
  P = 0LL;
  v40 = 0;
  v11 = *(_DWORD *)(a1 + 8);
  v36 = 0;
  v13 = v11 & 0xF77FFFFF;
  Size = 0LL;
  v14 = a3;
  v15 = 0;
  v16 = 0;
  v17 = 0LL;
  if ( (v11 & 0x8000000) != 0 )
  {
    result = EfsGetStreamTransition((__int64)a4, a3, a5, &v36, &Size);
    v9 = 0LL;
    if ( (int)result < 0 )
      return result;
    v16 = v36;
    v17 = Size;
  }
  if ( v13 != 3 )
  {
    if ( v13 == 4 )
    {
      if ( (*(_DWORD *)(a1 + 8) & 0x8000000) == 0 )
      {
        v20 = 1333LL;
        goto LABEL_70;
      }
      if ( (a2 & 1) == 0 )
        return 0LL;
      if ( v16 == 1 )
      {
        v20 = 1345LL;
        goto LABEL_70;
      }
      if ( v16 == 3 )
      {
        v20 = 1354LL;
        goto LABEL_70;
      }
      if ( v16 || (result = EfsSetStreamTransition(a4, v14, a5, 0, 0LL), (int)result >= 0) )
      {
        if ( v17 == -1LL )
          goto LABEL_34;
        goto LABEL_15;
      }
      return result;
    }
LABEL_15:
    v19 = (_QWORD **)a8;
LABEL_16:
    LOBYTE(a3) = 1;
    EfsReadEfsData(v14, a4, a3, &P, &Size, &v36);
    if ( v36 != 0x10000 )
    {
      v20 = 1603LL;
      goto LABEL_70;
    }
    if ( (a2 & 2) == 0 )
    {
      EfsStreamInfo = -1073741808;
      v22 = 1426LL;
LABEL_38:
      EfspTraceLogAssert(v9, 6LL, v22, EfsStreamInfo);
      v23 = P;
LABEL_39:
      ExFreePoolWithTag(v23, 0);
      return EfsStreamInfo;
    }
    if ( (unsigned int)Size < **(_DWORD **)(a1 + 16) )
    {
      EfsStreamInfo = -1073741811;
      v22 = 1435LL;
      goto LABEL_38;
    }
    v24 = (char *)P;
    EfsStreamInfo = EfsGetEfsStreamInfo(P, (unsigned int)Size, 7, &v39, 8);
    if ( (EfsStreamInfo & 0x80000000) != 0 )
    {
LABEL_68:
      v23 = v24;
      goto LABEL_39;
    }
    v26 = HIDWORD(v39);
    if ( HIDWORD(v39) < 8 || (unsigned int)v39 >= HIDWORD(v39) )
    {
      EfsStreamInfo = -1073739509;
      v29 = 1475LL;
      goto LABEL_67;
    }
    v27 = *(_DWORD *)(a1 + 32) + *(_DWORD *)(a1 + 40) - *(_DWORD *)(a1 + 16);
    if ( HIDWORD(v39) > v27 )
    {
      v26 = *(_DWORD *)(a1 + 32) + *(_DWORD *)(a1 + 40) - *(_DWORD *)(a1 + 16);
      v15 = HIDWORD(v39) - v27;
    }
    v25 = memcmp(
            &v24[(unsigned int)v39],
            (const void *)((unsigned int)v39 + *(_QWORD *)(a1 + 16)),
            v26 - (unsigned int)v39) == 0;
    v28 = &v24[v26];
    if ( v15 )
    {
      while ( !*v28 )
      {
        ++v28;
        if ( !--v15 )
          goto LABEL_50;
      }
      v25 = 0LL;
    }
LABEL_50:
    if ( !v25 )
    {
      EfsStreamInfo = -1073741811;
      v29 = 1523LL;
LABEL_67:
      EfspTraceLogAssert(v25, 6LL, v29, EfsStreamInfo);
      goto LABEL_68;
    }
    ExFreePoolWithTag(v24, 0);
    KeyBlobBuffer = GetKeyBlobBufferEx(
                      *(_DWORD *)(*(_QWORD *)(a1 + 24) + 4LL),
                      0,
                      *(_DWORD *)(*(_QWORD *)(a1 + 24) + 8LL));
    v31 = (PNPAGED_LOOKASIDE_LIST *)KeyBlobBuffer;
    if ( !KeyBlobBuffer )
      return 3221225626LL;
    v32 = a7;
    v33 = *(unsigned int **)(a1 + 24);
    v36 = *a7;
    if ( !SetKeyTable(KeyBlobBuffer, &v36, v33) )
    {
      ExFreeToNPagedLookasideList(v31[9], v31);
      v20 = 1548LL;
      EfsStreamInfo = -1073741790;
LABEL_71:
      EfspTraceLogAssert(v9, 6LL, v20, EfsStreamInfo);
      return EfsStreamInfo;
    }
    if ( *v19 )
    {
      v34 = EfsSameContext(v31, **v19, &v40);
      if ( !v40 || v34 < 0 )
      {
        ExFreeToNPagedLookasideList(v31[9], v31);
        v20 = 1568LL;
        EfsStreamInfo = -1073741811;
        goto LABEL_71;
      }
      *v32 = v36;
      ExFreeToNPagedLookasideList(v31[9], v31);
    }
    else
    {
      v35 = AllocateAndSetContextDataBlock((__int64)v31);
      if ( !v35 )
      {
        ExFreeToNPagedLookasideList(v31[9], v31);
        return 3221225626LL;
      }
      *v32 = v36;
      *v19 = v35;
    }
    if ( (*(_DWORD *)(a1 + 8) & 0x8000000) == 0 )
      return 0LL;
LABEL_34:
    *a6 = 1;
    return 0LL;
  }
  if ( (*(_DWORD *)(a1 + 8) & 0x8000000) == 0 )
  {
    v19 = (_QWORD **)a8;
    if ( *a8 )
    {
      v20 = 1245LL;
LABEL_70:
      EfsStreamInfo = -1073741808;
      goto LABEL_71;
    }
    if ( (a2 & 1) != 0 )
      return 0LL;
    goto LABEL_16;
  }
  if ( (a2 & 1) != 0 )
  {
    if ( v16 == 2 )
    {
      v20 = 1271LL;
      goto LABEL_70;
    }
    if ( !v16 || v16 == 3 )
      return 0LL;
    goto LABEL_15;
  }
  if ( v16 )
  {
    v20 = 1302LL;
    goto LABEL_70;
  }
  result = EfsSetStreamTransition(a4, v14, a5, 0, 0LL);
  if ( (int)result >= 0 )
    goto LABEL_15;
  return result;
}
