/*
 * XREFs of SetEfsData @ 0x1C0256388
 * Callers:
 *     EfsFileControl @ 0x1C024E440 (EfsFileControl.c)
 * Callees:
 *     ExFreeToNPagedLookasideList @ 0x1C000F780 (ExFreeToNPagedLookasideList.c)
 *     NtfsDecrementCloseCounts @ 0x1C00179B0 (NtfsDecrementCloseCounts.c)
 *     _local_unwind_0 @ 0x1C003192F (_local_unwind_0.c)
 *     NtOfsSetLength @ 0x1C010D6C0 (NtOfsSetLength.c)
 *     NtOfsPutData @ 0x1C0110924 (NtOfsPutData.c)
 *     NtOfsFlushAttribute @ 0x1C014687C (NtOfsFlushAttribute.c)
 *     NtOfsCreateAttributeEx @ 0x1C0155494 (NtOfsCreateAttributeEx.c)
 *     NtOfsMarkFileModified @ 0x1C024A75C (NtOfsMarkFileModified.c)
 *     AllocateAndSetContextDataBlock @ 0x1C024D850 (AllocateAndSetContextDataBlock.c)
 *     GetKeyBlobBufferEx @ 0x1C024DA3C (GetKeyBlobBufferEx.c)
 *     SetKeyTable @ 0x1C024DEAC (SetKeyTable.c)
 *     EfsGetEfsStreamInfo @ 0x1C024EE50 (EfsGetEfsStreamInfo.c)
 *     EfsReadEfsData @ 0x1C0253E4C (EfsReadEfsData.c)
 *     EfsSameContext @ 0x1C0254718 (EfsSameContext.c)
 *     EfspCopyEfsKeyBlob @ 0x1C0254F0C (EfspCopyEfsKeyBlob.c)
 *     EfspGetEfsStreamForWrite @ 0x1C02550E8 (EfspGetEfsStreamForWrite.c)
 *     EfspTraceLogAssert @ 0x1C025603C (EfspTraceLogAssert.c)
 */

__int64 __fastcall SetEfsData(
        __int64 a1,
        int a2,
        int a3,
        __int64 a4,
        _QWORD *a5,
        _QWORD *a6,
        int *a7,
        _BYTE *a8,
        PVOID *a9)
{
  char v9; // r14
  char v10; // di
  PNPAGED_LOOKASIDE_LIST *v12; // rbx
  int EfsStreamInfo; // esi
  unsigned int *KeyBlobBuffer; // rax
  unsigned int v15; // edi
  int **v17; // r12
  __int64 v18; // r14
  PVOID *v19; // rdi
  int v20; // eax
  _QWORD *v21; // r12
  __int64 v22; // r14
  PVOID v23; // r14
  _WORD *v24; // rdi
  __int64 v25; // r8
  int v26; // eax
  int v27; // ecx
  _QWORD *v28; // r14
  _DWORD **v29; // r14
  _QWORD *v30; // rcx
  __int64 v31; // [rsp+0h] [rbp-C8h] BYREF
  int v32; // [rsp+40h] [rbp-88h] BYREF
  int v33; // [rsp+44h] [rbp-84h] BYREF
  unsigned int v34; // [rsp+48h] [rbp-80h] BYREF
  unsigned int *v35; // [rsp+50h] [rbp-78h]
  unsigned int Size; // [rsp+58h] [rbp-70h] BYREF
  unsigned int Size_4; // [rsp+5Ch] [rbp-6Ch]
  __int64 v38; // [rsp+60h] [rbp-68h] BYREF
  PVOID P; // [rsp+68h] [rbp-60h] BYREF
  __int64 v40; // [rsp+70h] [rbp-58h] BYREF
  __int64 *v41[3]; // [rsp+78h] [rbp-50h] BYREF
  char v42; // [rsp+D0h] [rbp+8h] BYREF
  int v43; // [rsp+D8h] [rbp+10h]
  int v44; // [rsp+E0h] [rbp+18h]
  __int64 v45; // [rsp+E8h] [rbp+20h]

  v45 = a4;
  v44 = a3;
  v43 = a2;
  v41[1] = &v31;
  v9 = a3;
  v10 = a2;
  v12 = 0LL;
  v35 = 0LL;
  EfsStreamInfo = 0;
  v40 = 0LL;
  v41[0] = 0LL;
  v34 = 0;
  P = 0LL;
  Size = 0;
  v32 = 0;
  v38 = 0LL;
  v33 = *a7;
  if ( (*(_DWORD *)(a1 + 8) & 2) != 0 )
  {
    KeyBlobBuffer = GetKeyBlobBufferEx(
                      *(_DWORD *)(*(_QWORD *)(a1 + 24) + 4LL),
                      0,
                      *(_DWORD *)(*(_QWORD *)(a1 + 24) + 8LL));
    v12 = (PNPAGED_LOOKASIDE_LIST *)KeyBlobBuffer;
    v35 = KeyBlobBuffer;
    if ( !KeyBlobBuffer )
      return 3221225626LL;
    if ( !SetKeyTable(KeyBlobBuffer, &v33, *(unsigned int **)(a1 + 24)) )
    {
      ExFreeToNPagedLookasideList(v12[9], v12);
LABEL_5:
      v15 = -1073741790;
LABEL_6:
      EfspTraceLogAssert();
      return v15;
    }
    if ( *(_DWORD *)(a1 + 4) == 1 )
    {
      v17 = (int **)*a9;
      if ( *a9 )
      {
        EfsStreamInfo = EfsSameContext((int *)v12, *v17, &v42);
        memset(v12 + 10, 0, *(unsigned int *)v12 - 87LL);
        ExFreeToNPagedLookasideList(v12[9], v12);
        v12 = 0LL;
        v35 = 0LL;
        if ( EfsStreamInfo < 0 )
        {
          EfspTraceLogAssert();
          return (unsigned int)EfsStreamInfo;
        }
        if ( !v42 )
        {
          if ( (*(_DWORD *)(a1 + 8) & 1) != 0 )
          {
            v15 = -1073741811;
            goto LABEL_6;
          }
          return 0LL;
        }
        v18 = (__int64)a6;
        if ( a6 && !v17[1] )
        {
          a6[5] = *v17 + 20;
          *(_DWORD *)(v18 + 48) = **v17;
          *(_QWORD *)(v18 + 56) = *((_QWORD *)*v17 + 7);
          *(_QWORD *)(v18 + 64) = *((_QWORD *)*v17 + 8);
          *(_DWORD *)(v18 + 72) = 512;
          *(_DWORD *)(v18 + 76) = (*v17)[1];
          *(_DWORD *)(v18 + 80) = (*v17)[6];
          *(_QWORD *)(v18 + 32) = v18 + 40;
          *(_QWORD *)v18 = *v17;
          *(_QWORD *)(v18 + 8) = v18 + 16;
          v19 = a9;
          ExFreePoolWithTag(*a9, 0x6D736645u);
          *v19 = (PVOID)v18;
        }
        v10 = v43;
        v9 = v44;
      }
    }
  }
  v20 = *(_DWORD *)(a1 + 8);
  if ( (v20 & 9) == 0 )
  {
LABEL_75:
    if ( !v12 || (*(_DWORD *)(a1 + 8) & 2) == 0 )
      return (unsigned int)EfsStreamInfo;
    v27 = *(_DWORD *)(a1 + 4);
    if ( v27 != 1 || *a9 )
    {
      if ( v27 != 4 )
        return (unsigned int)EfsStreamInfo;
      v29 = (_DWORD **)*a9;
      if ( *a9 )
      {
        if ( *(_DWORD *)v12 > **v29 )
        {
          EfsStreamInfo = -1073740974;
          EfspTraceLogAssert();
        }
        else
        {
          EfsStreamInfo = EfspCopyEfsKeyBlob((__int64)*v29, (unsigned int *)v12);
          if ( EfsStreamInfo >= 0 )
          {
            *((_DWORD *)v29 + 4) = 87119;
            v29[3] = 0LL;
            v29[5] = *v29 + 20;
            *((_DWORD *)v29 + 12) = **v29;
            v29[7] = (_DWORD *)*((_QWORD *)*v29 + 7);
            v29[8] = (_DWORD *)*((_QWORD *)*v29 + 8);
            *((_DWORD *)v29 + 18) = 512;
            *((_DWORD *)v29 + 19) = (*v29)[1];
            *((_DWORD *)v29 + 20) = (*v29)[6];
            v29[4] = v29 + 5;
            v29[1] = v29 + 2;
            *a7 = v33;
          }
        }
        goto LABEL_96;
      }
      v30 = AllocateAndSetContextDataBlock((__int64)v12);
      if ( v30 )
      {
        *a7 = v33;
        *a9 = v30;
        return (unsigned int)EfsStreamInfo;
      }
    }
    else
    {
      v28 = a6;
      if ( a6 )
      {
        a6[5] = v12 + 10;
        *((_DWORD *)v28 + 12) = *(_DWORD *)v12;
        v28[7] = v12[7];
        v28[8] = v12[8];
        *((_DWORD *)v28 + 18) = 512;
        *((_DWORD *)v28 + 19) = *((_DWORD *)v12 + 1);
        *((_DWORD *)v28 + 20) = *((_DWORD *)v12 + 6);
        v28[4] = v28 + 5;
        *v28 = v12;
        v28[1] = v28 + 2;
        *a7 = v33;
LABEL_86:
        *a9 = v28;
        return (unsigned int)EfsStreamInfo;
      }
      v28 = AllocateAndSetContextDataBlock((__int64)v12);
      if ( v28 )
      {
        *a7 = v33;
        goto LABEL_86;
      }
    }
    return 3221225626LL;
  }
  if ( (v20 & 1) != 0 )
  {
    if ( (*(_DWORD *)(a1 + 12) & 2) == 0 )
      EfspTraceLogAssert();
    if ( (v10 & 1) != 0 )
    {
      if ( v12 )
      {
        memset(v12 + 10, 0, *(unsigned int *)v12 - 87LL);
        ExFreeToNPagedLookasideList(v12[9], v12);
      }
      return 3221225634LL;
    }
  }
  if ( (v9 & 2) == 0 )
  {
    v21 = a5;
LABEL_58:
    v22 = v45;
    goto LABEL_59;
  }
  v21 = a5;
  v22 = v45;
  EfsStreamInfo = EfsReadEfsData(v45, (__int64)a5, 0, &P, &Size, &v32);
  Size_4 = EfsStreamInfo;
  if ( EfsStreamInfo < 0 || v32 != 512 && v32 != 0x10000 )
  {
    if ( v12 )
    {
      memset(v12 + 10, 0, *(unsigned int *)v12 - 87LL);
      ExFreeToNPagedLookasideList(v12[9], v12);
    }
    if ( P )
      ExFreePoolWithTag(P, 0);
    if ( v32 == 2048 )
    {
      return (unsigned int)-1073741670;
    }
    else if ( EfsStreamInfo >= 0 )
    {
      return (unsigned int)-1073741808;
    }
    return (unsigned int)EfsStreamInfo;
  }
  if ( v32 == 0x10000 )
  {
    v23 = P;
    EfsStreamInfo = EfsGetEfsStreamInfo(P, Size, 11, &v38, 8);
    if ( EfsStreamInfo < 0 )
    {
      if ( v12 )
      {
        memset(v12 + 10, 0, *(unsigned int *)v12 - 87LL);
        ExFreeToNPagedLookasideList(v12[9], v12);
      }
      if ( v23 )
        ExFreePoolWithTag(v23, 0);
      return (unsigned int)EfsStreamInfo;
    }
    ExFreePoolWithTag(v23, 0);
    if ( (_DWORD)v38 == 1 && (v38 & 0x300000000LL) != 0 )
    {
      if ( (*(_DWORD *)(a1 + 8) & 1) != 0 )
      {
        if ( v12 )
        {
          memset(v12 + 10, 0, *(unsigned int *)v12 - 87LL);
          ExFreeToNPagedLookasideList(v12[9], v12);
        }
        goto LABEL_5;
      }
      if ( (v38 & 0x200000000LL) != 0 )
      {
        *a8 = 1;
        if ( v12 )
        {
          memset(v12 + 10, 0, *(unsigned int *)v12 - 87LL);
          ExFreeToNPagedLookasideList(v12[9], v12);
        }
        return 0LL;
      }
    }
    goto LABEL_58;
  }
  if ( P )
    ExFreePoolWithTag(P, 0);
LABEL_59:
  if ( (*(_DWORD *)(a1 + 8) & 1) == 0 )
    goto LABEL_75;
  EfsStreamInfo = EfspGetEfsStreamForWrite(*(_DWORD **)(a1 + 16), **(unsigned int **)(a1 + 16), v41, &v34);
  if ( EfsStreamInfo < 0 )
  {
    if ( !v12 )
      return (unsigned int)EfsStreamInfo;
LABEL_96:
    memset(v12 + 10, 0, *(unsigned int *)v12 - 87LL);
    ExFreeToNPagedLookasideList(v12[9], v12);
    return (unsigned int)EfsStreamInfo;
  }
  EfsStreamInfo = NtOfsCreateAttributeEx((__int64)v21, v22, &DestinationString, 256, 1, 1, (__int16 **)&v40);
  Size_4 = EfsStreamInfo;
  if ( EfsStreamInfo == -1073741808 )
    EfspTraceLogAssert();
  if ( EfsStreamInfo >= 0 )
  {
    v24 = (_WORD *)v40;
    NtOfsSetLength((__int64)v21, v40, v34);
    NtOfsPutData((__int64)v21, (__int64)v24, 0LL, v34, v41[0]);
    if ( !v24 || (unsigned __int8)XboxCryptoSupported() )
    {
      v26 = 1;
    }
    else
    {
      if ( (unsigned __int16)(*v24 - 1795) > 2u )
      {
LABEL_72:
        NtOfsFlushAttribute(v21, (__int64)v24, 0);
LABEL_73:
        NtOfsMarkFileModified((__int64)v21, v22, v25, 0x40000u);
        if ( v24 )
          NtfsDecrementCloseCounts((int)v21, (__int64)v24, 0, 1, 0, 1, 0LL);
        goto LABEL_75;
      }
      v26 = 0;
    }
    if ( !v26 )
      goto LABEL_73;
    goto LABEL_72;
  }
  if ( v12 )
  {
    memset(v12 + 10, 0, *(unsigned int *)v12 - 87LL);
    ExFreeToNPagedLookasideList(v12[9], v12);
    v35 = 0LL;
  }
  local_unwind_0();
  return Size_4;
}
