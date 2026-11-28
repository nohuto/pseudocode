/*
 * XREFs of EfsEncryptOrDecryptStreamWithKeyblob @ 0x1C025E328
 * Callers:
 *     EfsSetEncrypt @ 0x1C025F7D8 (EfsSetEncrypt.c)
 * Callees:
 *     ExFreeToNPagedLookasideList @ 0x1C001553C (ExFreeToNPagedLookasideList.c)
 *     memcmp @ 0x1C002FB70 (memcmp.c)
 *     AllocateAndSetContextDataBlock @ 0x1C025869C (AllocateAndSetContextDataBlock.c)
 *     GetKeyBlobBufferEx @ 0x1C0258888 (GetKeyBlobBufferEx.c)
 *     SetKeyTable @ 0x1C0258CF4 (SetKeyTable.c)
 *     EfsGetEfsStreamInfo @ 0x1C0259D30 (EfsGetEfsStreamInfo.c)
 *     EfsGetFileAndStreamTransition @ 0x1C0259E68 (EfsGetFileAndStreamTransition.c)
 *     EfsSetStreamTransition @ 0x1C025AE20 (EfsSetStreamTransition.c)
 *     EfsReadEfsData @ 0x1C025ED74 (EfsReadEfsData.c)
 *     EfsSameContext @ 0x1C025F650 (EfsSameContext.c)
 *     EfspTraceLogAssert @ 0x1C0260EEC (EfspTraceLogAssert.c)
 */

__int64 __fastcall EfsEncryptOrDecryptStreamWithKeyblob(
        __int64 a1,
        char a2,
        __int64 a3,
        __int64 a4,
        const UNICODE_STRING *a5,
        _BYTE *a6,
        _DWORD *a7,
        _QWORD **a8)
{
  int v11; // r8d
  unsigned int v13; // r14d
  int v14; // eax
  __int64 v15; // rcx
  unsigned int v16; // ebx
  int v17; // r10d
  __int64 v18; // rsi
  __int64 result; // rax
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
  _QWORD *v34; // r14
  int v35; // eax
  _QWORD *v36; // rcx
  size_t Size; // [rsp+30h] [rbp-20h] BYREF
  PVOID P; // [rsp+38h] [rbp-18h] BYREF
  __int64 v39; // [rsp+40h] [rbp-10h] BYREF
  __int64 v40; // [rsp+48h] [rbp-8h] BYREF
  char v41; // [rsp+80h] [rbp+30h] BYREF

  v11 = 0x8000000;
  P = 0LL;
  v13 = 0;
  v14 = *(_DWORD *)(a1 + 8);
  v15 = 0LL;
  v39 = 0LL;
  v16 = v14 & 0xF77FFFFF;
  v41 = 0;
  Size = 0LL;
  v17 = 0;
  v18 = 0LL;
  v40 = 0LL;
  if ( (v14 & 0x8000000) != 0 )
  {
    result = EfsGetFileAndStreamTransition(a4, a3, a5, &Size, (_DWORD *)&Size + 1, &v40);
    if ( (int)result < 0 )
      return result;
    v15 = (unsigned int)Size;
    if ( !(_DWORD)Size )
    {
      v20 = 1228LL;
LABEL_75:
      EfsStreamInfo = -1073741808;
      goto LABEL_76;
    }
    v17 = HIDWORD(Size);
    v11 = 0x8000000;
    v18 = v40;
  }
  if ( v16 != 3 )
  {
    if ( v16 == 4 )
    {
      if ( (*(_DWORD *)(a1 + 8) & 0x8000000) == 0 )
      {
        v20 = 1346LL;
        goto LABEL_75;
      }
      if ( (_DWORD)v15 != 2 )
      {
        v20 = 1356LL;
        goto LABEL_75;
      }
      if ( (a2 & 1) == 0 )
        return 0LL;
      switch ( v17 )
      {
        case 1:
          v20 = 1368LL;
          goto LABEL_75;
        case 3:
          v20 = 1377LL;
          goto LABEL_75;
        case 0:
          result = EfsSetStreamTransition(a4, a3, a5, 0, 0LL);
          if ( (int)result < 0 )
            return result;
          break;
      }
      if ( v18 == -1 )
      {
LABEL_39:
        *a6 = 1;
        return 0LL;
      }
    }
LABEL_11:
    LOBYTE(v11) = 1;
    EfsReadEfsData(a3, a4, v11, (unsigned int)&P, (__int64)&Size, (__int64)&Size + 4);
    if ( HIDWORD(Size) != 0x10000 )
    {
      v20 = 1626LL;
      goto LABEL_75;
    }
    if ( (a2 & 2) == 0 )
    {
      EfsStreamInfo = -1073741808;
      v22 = 1449LL;
LABEL_43:
      EfspTraceLogAssert(v15, 6LL, v22, EfsStreamInfo);
      v23 = P;
LABEL_44:
      ExFreePoolWithTag(v23, 0);
      return EfsStreamInfo;
    }
    if ( (unsigned int)Size < **(_DWORD **)(a1 + 16) )
    {
      EfsStreamInfo = -1073741811;
      v22 = 1458LL;
      goto LABEL_43;
    }
    v24 = (char *)P;
    EfsStreamInfo = EfsGetEfsStreamInfo(P, (unsigned int)Size, 7, &v39, 8);
    if ( (EfsStreamInfo & 0x80000000) != 0 )
    {
LABEL_73:
      v23 = v24;
      goto LABEL_44;
    }
    v26 = HIDWORD(v39);
    if ( HIDWORD(v39) < 8 || (unsigned int)v39 >= HIDWORD(v39) )
    {
      EfsStreamInfo = -1073739509;
      v29 = 1498LL;
      goto LABEL_72;
    }
    v27 = *(_DWORD *)(a1 + 32) + *(_DWORD *)(a1 + 40) - *(_DWORD *)(a1 + 16);
    if ( HIDWORD(v39) > v27 )
    {
      v26 = *(_DWORD *)(a1 + 32) + *(_DWORD *)(a1 + 40) - *(_DWORD *)(a1 + 16);
      v13 = HIDWORD(v39) - v27;
    }
    v25 = memcmp(
            &v24[(unsigned int)v39],
            (const void *)((unsigned int)v39 + *(_QWORD *)(a1 + 16)),
            v26 - (unsigned int)v39) == 0;
    v28 = &v24[v26];
    if ( v13 )
    {
      while ( !*v28 )
      {
        ++v28;
        if ( !--v13 )
          goto LABEL_55;
      }
      v25 = 0LL;
    }
LABEL_55:
    if ( !v25 )
    {
      EfsStreamInfo = -1073741811;
      v29 = 1546LL;
LABEL_72:
      EfspTraceLogAssert(v25, 6LL, v29, EfsStreamInfo);
      goto LABEL_73;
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
    LODWORD(Size) = *a7;
    if ( !SetKeyTable(KeyBlobBuffer, &Size, v33) )
    {
      ExFreeToNPagedLookasideList(v31[9], v31);
      v20 = 1571LL;
      EfsStreamInfo = -1073741790;
LABEL_76:
      EfspTraceLogAssert(v15, 6LL, v20, EfsStreamInfo);
      return EfsStreamInfo;
    }
    v34 = a8;
    if ( *a8 )
    {
      v35 = EfsSameContext(v31, **a8, &v41);
      if ( !v41 || v35 < 0 )
      {
        ExFreeToNPagedLookasideList(v31[9], v31);
        v20 = 1591LL;
        EfsStreamInfo = -1073741811;
        goto LABEL_76;
      }
      *v32 = Size;
      ExFreeToNPagedLookasideList(v31[9], v31);
    }
    else
    {
      v36 = AllocateAndSetContextDataBlock((__int64)v31);
      if ( !v36 )
      {
        ExFreeToNPagedLookasideList(v31[9], v31);
        return 3221225626LL;
      }
      *v32 = Size;
      *v34 = v36;
    }
    if ( (*(_DWORD *)(a1 + 8) & 0x8000000) != 0 )
      goto LABEL_39;
    return 0LL;
  }
  if ( (*(_DWORD *)(a1 + 8) & 0x8000000) == 0 )
  {
    if ( *a8 )
    {
      v20 = 1248LL;
      goto LABEL_75;
    }
    if ( (a2 & 1) != 0 )
      return 0LL;
    goto LABEL_11;
  }
  if ( (_DWORD)v15 != 1 )
  {
    v20 = 1271LL;
    goto LABEL_75;
  }
  if ( (a2 & 1) != 0 )
  {
    if ( v17 == 2 )
    {
      v20 = 1284LL;
      goto LABEL_75;
    }
    if ( !v17 || v17 == 3 )
      return 0LL;
    goto LABEL_11;
  }
  if ( v17 )
  {
    v20 = 1315LL;
    goto LABEL_75;
  }
  result = EfsSetStreamTransition(a4, a3, a5, 0, 0LL);
  if ( (int)result >= 0 )
    goto LABEL_11;
  return result;
}
