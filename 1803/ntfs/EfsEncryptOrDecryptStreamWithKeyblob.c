/*
 * XREFs of EfsEncryptOrDecryptStreamWithKeyblob @ 0x1C0228E6C
 * Callers:
 *     EfsSetEncrypt @ 0x1C022A01C (EfsSetEncrypt.c)
 * Callees:
 *     ExFreeToNPagedLookasideList @ 0x1C0003898 (ExFreeToNPagedLookasideList.c)
 *     memcmp @ 0x1C002CED0 (memcmp.c)
 *     AllocateAndSetContextDataBlock @ 0x1C0224014 (AllocateAndSetContextDataBlock.c)
 *     GetKeyBlobBufferEx @ 0x1C02241DC (GetKeyBlobBufferEx.c)
 *     SetKeyTable @ 0x1C0224544 (SetKeyTable.c)
 *     EfsGetEfsStreamInfo @ 0x1C0225270 (EfsGetEfsStreamInfo.c)
 *     EfsGetStreamTransition @ 0x1C0225380 (EfsGetStreamTransition.c)
 *     EfsSetStreamTransition @ 0x1C0225E10 (EfsSetStreamTransition.c)
 *     EfsReadEfsData @ 0x1C02296BC (EfsReadEfsData.c)
 *     EfsSameContext @ 0x1C0229EE4 (EfsSameContext.c)
 */

__int64 __fastcall EfsEncryptOrDecryptStreamWithKeyblob(
        __int64 a1,
        char a2,
        __int64 a3,
        __int64 a4,
        const UNICODE_STRING *a5,
        _BYTE *a6,
        _QWORD **a7)
{
  int v8; // ecx
  size_t v9; // r14
  unsigned int v11; // r15d
  unsigned int v13; // ebx
  __int64 v14; // r13
  __int64 result; // rax
  int EfsStreamInfo; // ebx
  PVOID v17; // rcx
  char *v18; // rdi
  unsigned int v19; // ebx
  unsigned int v20; // eax
  BOOL v21; // r14d
  char *v22; // rax
  unsigned int *KeyBlobBuffer; // rax
  PNPAGED_LOOKASIDE_LIST *v24; // rdi
  _QWORD *v25; // rbx
  char v26; // bl
  _QWORD *v27; // rax
  size_t Size; // [rsp+30h] [rbp-20h] BYREF
  PVOID P; // [rsp+38h] [rbp-18h] BYREF
  __int64 v30; // [rsp+40h] [rbp-10h] BYREF
  int v31; // [rsp+80h] [rbp+30h] BYREF

  P = 0LL;
  v30 = 0LL;
  v8 = 0;
  v9 = 0LL;
  v31 = 0;
  v11 = 0;
  Size = 0LL;
  v13 = *(_DWORD *)(a1 + 8) & 0xF77FFFFF;
  v14 = a3;
  if ( (*(_DWORD *)(a1 + 8) & 0x8000000) != 0 )
  {
    result = EfsGetStreamTransition(a4, a3, a5, &v31, &Size);
    if ( (int)result < 0 )
      return result;
    v8 = v31;
    v9 = Size;
  }
  if ( v13 == 3 )
  {
    if ( (*(_DWORD *)(a1 + 8) & 0x8000000) == 0 )
    {
      if ( !*a7 )
      {
        if ( (a2 & 1) != 0 )
          return 0LL;
        goto LABEL_13;
      }
      return 3221225488LL;
    }
    if ( (a2 & 1) != 0 )
    {
      if ( v8 != 2 )
      {
        if ( !v8 || v8 == 3 )
          return 0LL;
        goto LABEL_13;
      }
      return 3221225488LL;
    }
    if ( v8 )
      return 3221225488LL;
    result = EfsSetStreamTransition(a4, v14, a5, 0, 0LL);
    if ( (int)result >= 0 )
      goto LABEL_13;
  }
  else
  {
    if ( v13 != 4 )
      goto LABEL_13;
    if ( (*(_DWORD *)(a1 + 8) & 0x8000000) == 0 )
      return 3221225488LL;
    if ( (a2 & 1) == 0 )
      return 0LL;
    if ( v8 == 1 || v8 == 3 )
      return 3221225488LL;
    if ( v8 || (result = EfsSetStreamTransition(a4, v14, a5, 0, 0LL), (int)result >= 0) )
    {
      if ( v9 == -1LL )
        goto LABEL_27;
LABEL_13:
      LOBYTE(a3) = 1;
      EfsReadEfsData(v14, a4, a3, (unsigned int)&P, (__int64)&Size, (__int64)&v31);
      if ( v31 == 0x10000 )
      {
        if ( (a2 & 2) == 0 )
        {
          EfsStreamInfo = -1073741808;
LABEL_30:
          v17 = P;
LABEL_31:
          ExFreePoolWithTag(v17, 0);
          return (unsigned int)EfsStreamInfo;
        }
        if ( (unsigned int)Size < **(_DWORD **)(a1 + 16) )
        {
          EfsStreamInfo = -1073741811;
          goto LABEL_30;
        }
        v18 = (char *)P;
        EfsStreamInfo = EfsGetEfsStreamInfo(P, (unsigned int)Size, 7, &v30, 8);
        if ( EfsStreamInfo >= 0 )
        {
          v19 = HIDWORD(v30);
          if ( HIDWORD(v30) >= 8 && (unsigned int)v30 < HIDWORD(v30) )
          {
            v20 = *(_DWORD *)(a1 + 32) + *(_DWORD *)(a1 + 40) - *(_DWORD *)(a1 + 16);
            if ( HIDWORD(v30) > v20 )
            {
              v19 = *(_DWORD *)(a1 + 32) + *(_DWORD *)(a1 + 40) - *(_DWORD *)(a1 + 16);
              v11 = HIDWORD(v30) - v20;
            }
            v21 = memcmp(
                    &v18[(unsigned int)v30],
                    (const void *)((unsigned int)v30 + *(_QWORD *)(a1 + 16)),
                    v19 - (unsigned int)v30) == 0;
            v22 = &v18[v19];
            if ( v11 )
            {
              while ( !*v22 )
              {
                ++v22;
                if ( !--v11 )
                  goto LABEL_43;
              }
              v21 = 0;
            }
LABEL_43:
            ExFreePoolWithTag(v18, 0);
            if ( !v21 )
              return 3221225485LL;
            KeyBlobBuffer = GetKeyBlobBufferEx(
                              *(_DWORD *)(*(_QWORD *)(a1 + 24) + 4LL),
                              0,
                              *(_DWORD *)(*(_QWORD *)(a1 + 24) + 8LL));
            v24 = (PNPAGED_LOOKASIDE_LIST *)KeyBlobBuffer;
            if ( !KeyBlobBuffer )
              return 3221225626LL;
            if ( !SetKeyTable(KeyBlobBuffer, *(_QWORD *)(a1 + 24)) )
            {
              EfsStreamInfo = -1073741790;
LABEL_55:
              ExFreeToNPagedLookasideList(v24[6], v24);
              return (unsigned int)EfsStreamInfo;
            }
            v25 = a7;
            if ( *a7 )
            {
              v26 = EfsSameContext(v24, **a7);
              ExFreeToNPagedLookasideList(v24[6], v24);
              if ( !v26 )
                return 3221225485LL;
            }
            else
            {
              v27 = AllocateAndSetContextDataBlock((__int64)v24);
              if ( !v27 )
              {
                EfsStreamInfo = -1073741670;
                goto LABEL_55;
              }
              *v25 = v27;
            }
            if ( (*(_DWORD *)(a1 + 8) & 0x8000000) == 0 )
              return 0LL;
LABEL_27:
            *a6 = 1;
            return 0LL;
          }
          EfsStreamInfo = -1073739509;
        }
        v17 = v18;
        goto LABEL_31;
      }
      return 3221225488LL;
    }
  }
  return result;
}
