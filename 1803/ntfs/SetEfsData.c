/*
 * XREFs of SetEfsData @ 0x1C022B390
 * Callers:
 *     EfsFileControl @ 0x1C0224980 (EfsFileControl.c)
 * Callees:
 *     ExFreeToNPagedLookasideList @ 0x1C0003898 (ExFreeToNPagedLookasideList.c)
 *     NtfsDecrementCloseCounts @ 0x1C001BC90 (NtfsDecrementCloseCounts.c)
 *     NtOfsPutData @ 0x1C00EAC34 (NtOfsPutData.c)
 *     NtOfsSetLength @ 0x1C00EB09C (NtOfsSetLength.c)
 *     NtOfsCreateAttributeEx @ 0x1C014C60C (NtOfsCreateAttributeEx.c)
 *     NtOfsFlushAttribute @ 0x1C02212D4 (NtOfsFlushAttribute.c)
 *     NtOfsMarkFileModified @ 0x1C0221320 (NtOfsMarkFileModified.c)
 *     AllocateAndSetContextDataBlock @ 0x1C0224014 (AllocateAndSetContextDataBlock.c)
 *     GetKeyBlobBufferEx @ 0x1C02241DC (GetKeyBlobBufferEx.c)
 *     SetKeyTable @ 0x1C0224544 (SetKeyTable.c)
 *     EfsGetEfsStreamInfo @ 0x1C0225270 (EfsGetEfsStreamInfo.c)
 *     EfsReadEfsData @ 0x1C02296BC (EfsReadEfsData.c)
 *     EfsSameContext @ 0x1C0229EE4 (EfsSameContext.c)
 *     EfspCopyEfsKeyBlob @ 0x1C022A408 (EfspCopyEfsKeyBlob.c)
 *     EfspGetEfsStreamForWrite @ 0x1C022A5E0 (EfspGetEfsStreamForWrite.c)
 */

__int64 __fastcall SetEfsData(__int64 a1, int a2, __int64 a3, __int64 a4, _QWORD *a5, _BYTE *a6, PVOID *a7)
{
  __int64 v7; // r12
  __int64 v8; // rdi
  unsigned int *v10; // rsi
  int EfsStreamInfo; // r14d
  unsigned int *KeyBlobBuffer; // rax
  int **v14; // r12
  char v15; // bl
  __int64 v16; // rbx
  PVOID *v17; // rdi
  int v18; // eax
  PVOID v19; // rbx
  int v20; // ebx
  __int16 *v21; // rdi
  __int64 v22; // r8
  int v23; // ecx
  _QWORD *v24; // rbx
  unsigned int **v25; // rbx
  _QWORD *v26; // rcx
  unsigned int v27; // edx
  unsigned int v28; // [rsp+40h] [rbp-78h] BYREF
  unsigned int Size; // [rsp+44h] [rbp-74h] BYREF
  int Size_4; // [rsp+48h] [rbp-70h]
  unsigned int *v31; // [rsp+50h] [rbp-68h]
  __int64 v32; // [rsp+58h] [rbp-60h] BYREF
  __int16 *v33; // [rsp+60h] [rbp-58h] BYREF
  PVOID P; // [rsp+68h] [rbp-50h] BYREF
  __int64 *v35; // [rsp+70h] [rbp-48h] BYREF
  int v36; // [rsp+C0h] [rbp+8h] BYREF
  int v37; // [rsp+C8h] [rbp+10h]
  __int64 v38; // [rsp+D0h] [rbp+18h]
  __int64 v39; // [rsp+D8h] [rbp+20h]

  v39 = a4;
  v38 = a3;
  v37 = a2;
  v7 = a4;
  v8 = a3;
  v10 = 0LL;
  v31 = 0LL;
  EfsStreamInfo = 0;
  v33 = 0LL;
  v35 = 0LL;
  v28 = 0;
  P = 0LL;
  Size = 0;
  v36 = 0;
  v32 = 0LL;
  if ( (*(_DWORD *)(a1 + 8) & 2) != 0 )
  {
    KeyBlobBuffer = GetKeyBlobBufferEx(
                      *(_DWORD *)(*(_QWORD *)(a1 + 24) + 4LL),
                      0,
                      *(_DWORD *)(*(_QWORD *)(a1 + 24) + 8LL));
    v10 = KeyBlobBuffer;
    v31 = KeyBlobBuffer;
    if ( !KeyBlobBuffer )
      return 3221225626LL;
    if ( !SetKeyTable(KeyBlobBuffer, *(_QWORD *)(a1 + 24)) )
      goto LABEL_5;
    if ( *(_DWORD *)(a1 + 4) == 1 )
    {
      v14 = (int **)*a7;
      if ( *a7 )
      {
        v15 = EfsSameContext((int *)v10, *v14);
        memset(v10 + 14, 0, *v10 - 63LL);
        ExFreeToNPagedLookasideList(*((PNPAGED_LOOKASIDE_LIST *)v10 + 6), v10);
        v10 = 0LL;
        v31 = 0LL;
        if ( !v15 )
          return (*(_BYTE *)(a1 + 8) & 1) != 0 ? 0xC000000D : 0;
        v16 = (__int64)a5;
        if ( a5 && !v14[1] )
        {
          a5[5] = *v14 + 14;
          *(_DWORD *)(v16 + 48) = **v14;
          *(_QWORD *)(v16 + 56) = *((_QWORD *)*v14 + 4);
          *(_QWORD *)(v16 + 64) = *((_QWORD *)*v14 + 5);
          *(_DWORD *)(v16 + 72) = 512;
          *(_DWORD *)(v16 + 76) = (*v14)[1];
          *(_DWORD *)(v16 + 80) = (*v14)[6];
          *(_QWORD *)(v16 + 32) = v16 + 40;
          *(_QWORD *)v16 = *v14;
          *(_QWORD *)(v16 + 8) = v16 + 16;
          v17 = a7;
          ExFreePoolWithTag(*a7, 0x6D736645u);
          *v17 = (PVOID)v16;
        }
        v7 = v39;
        LOBYTE(a2) = v37;
        v8 = v38;
        goto LABEL_17;
      }
      v7 = v39;
    }
    LOBYTE(a2) = v37;
  }
LABEL_17:
  v18 = *(_DWORD *)(a1 + 8);
  if ( (v18 & 9) == 0 )
    goto LABEL_62;
  if ( ((unsigned __int8)a2 & (unsigned __int8)v18 & 1) != 0 )
  {
    if ( v10 )
    {
      memset(v10 + 14, 0, *v10 - 63LL);
      ExFreeToNPagedLookasideList(*((PNPAGED_LOOKASIDE_LIST *)v10 + 6), v10);
    }
    return 3221225634LL;
  }
  EfsStreamInfo = EfsReadEfsData(v8, v7, 0, &P, &Size, &v36);
  Size_4 = EfsStreamInfo;
  if ( EfsStreamInfo < 0 || v36 != 512 && v36 != 0x10000 )
  {
    if ( v10 )
    {
      memset(v10 + 14, 0, *v10 - 63LL);
      ExFreeToNPagedLookasideList(*((PNPAGED_LOOKASIDE_LIST *)v10 + 6), v10);
    }
    if ( P )
      ExFreePoolWithTag(P, 0);
    if ( v36 == 2048 )
    {
      return (unsigned int)-1073741670;
    }
    else if ( EfsStreamInfo >= 0 )
    {
      return (unsigned int)-1073741808;
    }
    return (unsigned int)EfsStreamInfo;
  }
  if ( v36 == 0x10000 )
  {
    v19 = P;
    EfsStreamInfo = EfsGetEfsStreamInfo(P, Size, 11, &v32, 8);
    if ( EfsStreamInfo < 0 )
    {
      if ( v10 )
      {
        memset(v10 + 14, 0, *v10 - 63LL);
        ExFreeToNPagedLookasideList(*((PNPAGED_LOOKASIDE_LIST *)v10 + 6), v10);
      }
      if ( v19 )
        ExFreePoolWithTag(v19, 0);
      return (unsigned int)EfsStreamInfo;
    }
    ExFreePoolWithTag(v19, 0);
    if ( (_DWORD)v32 == 1 && (v32 & 0x300000000LL) != 0 )
    {
      if ( (*(_DWORD *)(a1 + 8) & 1) != 0 )
      {
        if ( !v10 )
          return 3221225506LL;
        memset(v10 + 14, 0, *v10 - 63LL);
LABEL_5:
        ExFreeToNPagedLookasideList(*((PNPAGED_LOOKASIDE_LIST *)v10 + 6), v10);
        return 3221225506LL;
      }
      if ( (v32 & 0x200000000LL) != 0 )
      {
        *a6 = 1;
        if ( v10 )
        {
          memset(v10 + 14, 0, *v10 - 63LL);
          ExFreeToNPagedLookasideList(*((PNPAGED_LOOKASIDE_LIST *)v10 + 6), v10);
        }
        return 0LL;
      }
    }
  }
  else if ( P )
  {
    ExFreePoolWithTag(P, 0);
  }
  if ( (*(_DWORD *)(a1 + 8) & 1) == 0 )
  {
LABEL_62:
    if ( v10 && (*(_DWORD *)(a1 + 8) & 2) != 0 )
    {
      v23 = *(_DWORD *)(a1 + 4);
      if ( v23 != 1 || *a7 )
      {
        if ( v23 == 4 )
        {
          v25 = (unsigned int **)*a7;
          if ( *a7 )
          {
            v27 = *v10;
            if ( *v10 > **v25 )
            {
              EfsStreamInfo = -1073740974;
            }
            else
            {
              EfsStreamInfo = EfspCopyEfsKeyBlob((char *)*v25, (BCRYPT_KEY_HANDLE *)v10);
              if ( EfsStreamInfo >= 0 )
              {
                *((_DWORD *)v25 + 4) = 87119;
                v25[3] = 0LL;
                v25[5] = *v25 + 14;
                *((_DWORD *)v25 + 12) = **v25;
                v25[7] = (unsigned int *)*((_QWORD *)*v25 + 4);
                v25[8] = (unsigned int *)*((_QWORD *)*v25 + 5);
                *((_DWORD *)v25 + 18) = 512;
                *((_DWORD *)v25 + 19) = (*v25)[1];
                *((_DWORD *)v25 + 20) = (*v25)[6];
                v25[4] = (unsigned int *)(v25 + 5);
                v25[1] = (unsigned int *)(v25 + 2);
              }
              v27 = *v10;
            }
            memset(v10 + 14, 0, v27 - 63LL);
            ExFreeToNPagedLookasideList(*((PNPAGED_LOOKASIDE_LIST *)v10 + 6), v10);
          }
          else
          {
            v26 = AllocateAndSetContextDataBlock((__int64)v10);
            if ( !v26 )
              return 3221225626LL;
            *a7 = v26;
          }
        }
      }
      else
      {
        v24 = a5;
        if ( a5 )
        {
          a5[5] = v10 + 14;
          *((_DWORD *)v24 + 12) = *v10;
          v24[7] = *((_QWORD *)v10 + 4);
          v24[8] = *((_QWORD *)v10 + 5);
          *((_DWORD *)v24 + 18) = 512;
          *((_DWORD *)v24 + 19) = v10[1];
          *((_DWORD *)v24 + 20) = v10[6];
          v24[4] = v24 + 5;
          *v24 = v10;
          v24[1] = v24 + 2;
        }
        else
        {
          v24 = AllocateAndSetContextDataBlock((__int64)v10);
          if ( !v24 )
            return 3221225626LL;
        }
        *a7 = v24;
      }
    }
    return (unsigned int)EfsStreamInfo;
  }
  v20 = EfspGetEfsStreamForWrite(*(_DWORD **)(a1 + 16), **(unsigned int **)(a1 + 16), &v35, &v28);
  if ( v20 >= 0 )
  {
    EfsStreamInfo = NtOfsCreateAttributeEx(v7, v8, &DestinationString, 0x100u, 1, 1, &v33);
    Size_4 = EfsStreamInfo;
    if ( EfsStreamInfo < 0 )
    {
      if ( v10 )
      {
        memset(v10 + 14, 0, *v10 - 63LL);
        ExFreeToNPagedLookasideList(*((PNPAGED_LOOKASIDE_LIST *)v10 + 6), v10);
        v10 = 0LL;
        v31 = 0LL;
      }
    }
    else
    {
      v21 = v33;
      NtOfsSetLength(v7, (__int64)v33, v28);
      NtOfsPutData(v7, (__int64)v21, 0LL, v28, v35);
      NtOfsFlushAttribute(v7, (__int64)v21, 0);
      NtOfsMarkFileModified(v7, v38, v22, 0x40000u);
    }
    if ( v33 )
      NtfsDecrementCloseCounts(v7, (__int64)v33, 0, 1, 0, 1, 0LL);
    goto LABEL_62;
  }
  if ( v10 )
  {
    memset(v10 + 14, 0, *v10 - 63LL);
    ExFreeToNPagedLookasideList(*((PNPAGED_LOOKASIDE_LIST *)v10 + 6), v10);
  }
  return (unsigned int)v20;
}
