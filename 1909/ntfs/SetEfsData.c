/*
 * XREFs of SetEfsData @ 0x1C0260B94
 * Callers:
 *     EfsFileControl @ 0x1C0258C70 (EfsFileControl.c)
 * Callees:
 *     ExFreeToNPagedLookasideList @ 0x1C000D3AC (ExFreeToNPagedLookasideList.c)
 *     NtfsDecrementCloseCounts @ 0x1C001E680 (NtfsDecrementCloseCounts.c)
 *     _local_unwind_0 @ 0x1C002F6DF (_local_unwind_0.c)
 *     NtOfsPutData @ 0x1C00C2690 (NtOfsPutData.c)
 *     NtOfsSetLength @ 0x1C00C2E80 (NtOfsSetLength.c)
 *     NtOfsFlushAttribute @ 0x1C015900C (NtOfsFlushAttribute.c)
 *     NtOfsCreateAttributeEx @ 0x1C016C114 (NtOfsCreateAttributeEx.c)
 *     NtOfsMarkFileModified @ 0x1C0255B70 (NtOfsMarkFileModified.c)
 *     AllocateAndSetContextDataBlock @ 0x1C025805C (AllocateAndSetContextDataBlock.c)
 *     GetKeyBlobBufferEx @ 0x1C0258248 (GetKeyBlobBufferEx.c)
 *     SetKeyTable @ 0x1C02586B4 (SetKeyTable.c)
 *     EfsCleanup @ 0x1C0258B00 (EfsCleanup.c)
 *     EfsGetEfsStreamInfo @ 0x1C02596F0 (EfsGetEfsStreamInfo.c)
 *     EfsReadEfsData @ 0x1C025E734 (EfsReadEfsData.c)
 *     EfsSameContext @ 0x1C025F010 (EfsSameContext.c)
 *     EfspCopyEfsKeyBlob @ 0x1C025F7EC (EfspCopyEfsKeyBlob.c)
 *     EfspGetEfsStreamForWrite @ 0x1C025F9C0 (EfspGetEfsStreamForWrite.c)
 *     EfspTraceLogAssert @ 0x1C02608AC (EfspTraceLogAssert.c)
 */

__int64 __fastcall SetEfsData(
        __int64 a1,
        int a2,
        int a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        char a7,
        _DEVICE_OBJECT *a8,
        int *a9,
        _BYTE *a10,
        int ***a11)
{
  char v11; // r15
  char v12; // di
  PNPAGED_LOOKASIDE_LIST *v14; // rbx
  int EfsStreamInfo; // esi
  unsigned int *KeyBlobBuffer; // rax
  unsigned int v18; // edi
  PVOID *v19; // r12
  int **v20; // rdx
  __int64 v21; // r15
  int **v22; // r8
  int v23; // eax
  __int64 v24; // r15
  __int64 v25; // rdi
  PVOID v26; // r15
  _WORD *v27; // rdi
  __int64 v28; // r8
  int v29; // eax
  int v30; // eax
  __int64 v31; // r15
  _QWORD *v32; // rcx
  _DWORD **v33; // r15
  __int64 v34; // [rsp+0h] [rbp-C8h] BYREF
  int v35; // [rsp+40h] [rbp-88h] BYREF
  int v36; // [rsp+44h] [rbp-84h] BYREF
  unsigned int v37; // [rsp+48h] [rbp-80h] BYREF
  unsigned int *v38; // [rsp+50h] [rbp-78h]
  unsigned int Size; // [rsp+58h] [rbp-70h] BYREF
  unsigned int Size_4; // [rsp+5Ch] [rbp-6Ch]
  __int64 v41; // [rsp+60h] [rbp-68h] BYREF
  PVOID P; // [rsp+68h] [rbp-60h] BYREF
  __int64 v43; // [rsp+70h] [rbp-58h] BYREF
  __int64 v44; // [rsp+78h] [rbp-50h] BYREF
  int **v45; // [rsp+80h] [rbp-48h]
  __int64 *v46; // [rsp+88h] [rbp-40h]
  char v47; // [rsp+D0h] [rbp+8h] BYREF
  int v48; // [rsp+D8h] [rbp+10h]
  int v49; // [rsp+E0h] [rbp+18h]
  __int64 v50; // [rsp+E8h] [rbp+20h]

  v50 = a4;
  v49 = a3;
  v48 = a2;
  v46 = &v34;
  v11 = a3;
  v12 = a2;
  v14 = 0LL;
  v38 = 0LL;
  EfsStreamInfo = 0;
  v43 = 0LL;
  v44 = 0LL;
  v37 = 0;
  P = 0LL;
  Size = 0;
  v35 = 0;
  v41 = 0LL;
  v36 = *a9;
  if ( (*(_DWORD *)(a1 + 8) & 2) != 0 )
  {
    KeyBlobBuffer = GetKeyBlobBufferEx(
                      *(_DWORD *)(*(_QWORD *)(a1 + 24) + 4LL),
                      0,
                      *(_DWORD *)(*(_QWORD *)(a1 + 24) + 8LL));
    v14 = (PNPAGED_LOOKASIDE_LIST *)KeyBlobBuffer;
    v38 = KeyBlobBuffer;
    if ( !KeyBlobBuffer )
      return 3221225626LL;
    if ( !SetKeyTable(KeyBlobBuffer, &v36, *(unsigned int **)(a1 + 24)) )
    {
      ExFreeToNPagedLookasideList(v14[9], v14);
LABEL_6:
      v18 = -1073741790;
LABEL_7:
      EfspTraceLogAssert();
      return v18;
    }
    v19 = (PVOID *)a11;
    if ( *(_DWORD *)(a1 + 4) == 1 )
    {
      v20 = *a11;
      v45 = v20;
      if ( v20 )
      {
        EfsStreamInfo = EfsSameContext((int *)v14, *v20, &v47);
        memset(v14 + 10, 0, *(unsigned int *)v14 - 87LL);
        ExFreeToNPagedLookasideList(v14[9], v14);
        v14 = 0LL;
        v38 = 0LL;
        if ( EfsStreamInfo < 0 )
        {
          EfspTraceLogAssert();
          return (unsigned int)EfsStreamInfo;
        }
        if ( !v47 )
        {
          if ( (*(_DWORD *)(a1 + 8) & 1) != 0 )
          {
            v18 = -1073741811;
            goto LABEL_7;
          }
          return 0LL;
        }
        v21 = a6;
        if ( a6 )
        {
          v22 = v45;
          if ( !v45[1] )
          {
            *(_QWORD *)(a6 + 40) = *v45 + 20;
            *(_DWORD *)(v21 + 48) = **v22;
            *(_QWORD *)(v21 + 56) = *((_QWORD *)*v22 + 7);
            *(_QWORD *)(v21 + 64) = *((_QWORD *)*v22 + 8);
            *(_DWORD *)(v21 + 72) = 512;
            *(_DWORD *)(v21 + 76) = (*v22)[1];
            *(_DWORD *)(v21 + 80) = (*v22)[6];
            *(_QWORD *)(v21 + 32) = v21 + 40;
            *(_QWORD *)v21 = *v22;
            *(_QWORD *)(v21 + 8) = v21 + 16;
            ExFreePoolWithTag(*v19, 0x6D736645u);
            *v19 = (PVOID)v21;
          }
        }
        v12 = v48;
        v11 = v49;
      }
    }
  }
  else
  {
    v19 = (PVOID *)a11;
  }
  v23 = *(_DWORD *)(a1 + 8);
  if ( (v23 & 9) == 0 )
  {
LABEL_80:
    if ( !v14 || (*(_DWORD *)(a1 + 8) & 2) == 0 )
      return (unsigned int)EfsStreamInfo;
    v30 = *(_DWORD *)(a1 + 4);
    if ( v30 != 1 || *v19 )
    {
      if ( v30 != 4 )
        return (unsigned int)EfsStreamInfo;
      v33 = (_DWORD **)*v19;
      if ( *v19 )
      {
        if ( *(_DWORD *)v14 > **v33 )
        {
          EfsStreamInfo = -1073740974;
          EfspTraceLogAssert();
        }
        else
        {
          EfsStreamInfo = EfspCopyEfsKeyBlob((__int64)*v33, (unsigned int *)v14);
          if ( EfsStreamInfo >= 0 )
          {
            *((_DWORD *)v33 + 4) = 87119;
            v33[3] = 0LL;
            v33[5] = *v33 + 20;
            *((_DWORD *)v33 + 12) = **v33;
            v33[7] = (_DWORD *)*((_QWORD *)*v33 + 7);
            v33[8] = (_DWORD *)*((_QWORD *)*v33 + 8);
            *((_DWORD *)v33 + 18) = 512;
            *((_DWORD *)v33 + 19) = (*v33)[1];
            *((_DWORD *)v33 + 20) = (*v33)[6];
            v33[4] = v33 + 5;
            v33[1] = v33 + 2;
            *a9 = v36;
          }
        }
        goto LABEL_97;
      }
    }
    else
    {
      v31 = a6;
      if ( a6 )
      {
        *(_QWORD *)(a6 + 40) = v14 + 10;
        *(_DWORD *)(v31 + 48) = *(_DWORD *)v14;
        *(_QWORD *)(v31 + 56) = v14[7];
        *(_QWORD *)(v31 + 64) = v14[8];
        *(_DWORD *)(v31 + 72) = 512;
        *(_DWORD *)(v31 + 76) = *((_DWORD *)v14 + 1);
        *(_DWORD *)(v31 + 80) = *((_DWORD *)v14 + 6);
        *(_QWORD *)(v31 + 32) = v31 + 40;
        *(_QWORD *)v31 = v14;
        *(_QWORD *)(v31 + 8) = v31 + 16;
        *a9 = v36;
        *v19 = (PVOID)v31;
        return (unsigned int)EfsStreamInfo;
      }
    }
    v32 = AllocateAndSetContextDataBlock((__int64)v14);
    if ( !v32 )
      return 3221225626LL;
    *a9 = v36;
    *v19 = v32;
    return (unsigned int)EfsStreamInfo;
  }
  if ( (v23 & 1) != 0 )
  {
    if ( (*(_DWORD *)(a1 + 12) & 2) == 0 )
      EfspTraceLogAssert();
    if ( (v12 & 1) != 0 )
    {
      if ( v14 )
      {
        memset(v14 + 10, 0, *(unsigned int *)v14 - 87LL);
        ExFreeToNPagedLookasideList(v14[9], v14);
      }
      return 3221225634LL;
    }
  }
  if ( (v11 & 2) == 0 )
  {
    v25 = v50;
LABEL_60:
    v24 = a5;
    goto LABEL_61;
  }
  v24 = a5;
  v25 = v50;
  EfsStreamInfo = EfsReadEfsData(v50, a5, 0, &P, &Size, &v35);
  Size_4 = EfsStreamInfo;
  if ( EfsStreamInfo < 0 || v35 != 512 && v35 != 0x10000 )
  {
    if ( v14 )
    {
      memset(v14 + 10, 0, *(unsigned int *)v14 - 87LL);
      ExFreeToNPagedLookasideList(v14[9], v14);
    }
    if ( P )
      ExFreePoolWithTag(P, 0);
    if ( v35 == 2048 )
    {
      return (unsigned int)-1073741670;
    }
    else if ( EfsStreamInfo >= 0 )
    {
      return (unsigned int)-1073741808;
    }
    return (unsigned int)EfsStreamInfo;
  }
  if ( v35 == 0x10000 )
  {
    v26 = P;
    EfsStreamInfo = EfsGetEfsStreamInfo(P, Size, 11, &v41, 8);
    if ( EfsStreamInfo < 0 )
    {
      if ( v14 )
      {
        memset(v14 + 10, 0, *(unsigned int *)v14 - 87LL);
        ExFreeToNPagedLookasideList(v14[9], v14);
      }
      if ( v26 )
        ExFreePoolWithTag(v26, 0);
      return (unsigned int)EfsStreamInfo;
    }
    ExFreePoolWithTag(v26, 0);
    if ( (_DWORD)v41 == 1 && (v41 & 0x300000000LL) != 0 )
    {
      if ( (*(_DWORD *)(a1 + 8) & 1) != 0 )
      {
        if ( v14 )
        {
          memset(v14 + 10, 0, *(unsigned int *)v14 - 87LL);
          ExFreeToNPagedLookasideList(v14[9], v14);
        }
        goto LABEL_6;
      }
      if ( (v41 & 0x200000000LL) != 0 )
      {
        *a10 = 1;
        if ( v14 )
        {
          memset(v14 + 10, 0, *(unsigned int *)v14 - 87LL);
          ExFreeToNPagedLookasideList(v14[9], v14);
        }
        return 0LL;
      }
    }
    goto LABEL_60;
  }
  if ( P )
    ExFreePoolWithTag(P, 0);
LABEL_61:
  if ( (*(_DWORD *)(a1 + 8) & 1) == 0 )
    goto LABEL_80;
  EfsStreamInfo = EfspGetEfsStreamForWrite(*(_DWORD **)(a1 + 16), **(unsigned int **)(a1 + 16), &v44, &v37);
  if ( EfsStreamInfo < 0 )
  {
    if ( !v14 )
      return (unsigned int)EfsStreamInfo;
LABEL_97:
    memset(v14 + 10, 0, *(unsigned int *)v14 - 87LL);
    ExFreeToNPagedLookasideList(v14[9], v14);
    return (unsigned int)EfsStreamInfo;
  }
  EfsStreamInfo = NtOfsCreateAttributeEx(v24, v25, &DestinationString, 256, 1, 1, (__int16 **)&v43);
  Size_4 = EfsStreamInfo;
  if ( EfsStreamInfo == -1073741808 )
    EfspTraceLogAssert();
  if ( EfsStreamInfo >= 0 )
  {
    v27 = (_WORD *)v43;
    NtOfsSetLength(v24, v43, v37);
    NtOfsPutData(v24, (__int64)v27, 0LL, v37, v44);
    if ( !v27 || (unsigned __int8)XboxCryptoSupported() )
    {
      v29 = 1;
    }
    else
    {
      if ( (unsigned __int16)(*v27 - 1795) > 2u )
      {
LABEL_74:
        NtOfsFlushAttribute(v24, (__int64)v27, 0);
LABEL_75:
        NtOfsMarkFileModified(v24, v50, v28, 0x40000u);
        if ( *v19 && (*(_DWORD *)(a1 + 8) & 2) == 0 )
          EfsCleanup(v19, a7, a8);
        if ( v27 )
          NtfsDecrementCloseCounts(v24, (__int64)v27, 0LL, 1, 0, 1, 0LL);
        goto LABEL_80;
      }
      v29 = 0;
    }
    if ( !v29 )
      goto LABEL_75;
    goto LABEL_74;
  }
  if ( v14 )
  {
    memset(v14 + 10, 0, *(unsigned int *)v14 - 87LL);
    ExFreeToNPagedLookasideList(v14[9], v14);
    v38 = 0LL;
  }
  local_unwind_0();
  return Size_4;
}
