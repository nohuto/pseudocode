/*
 * XREFs of NtfsCreateNonresidentWithValue @ 0x1C010892C
 * Callers:
 *     NtfsConvertToNonresident @ 0x1C01081B8 (NtfsConvertToNonresident.c)
 *     NtfsCreateAttributeWithValue @ 0x1C0135D00 (NtfsCreateAttributeWithValue.c)
 *     TxfMoveAttrToDifferentFile @ 0x1C025B368 (TxfMoveAttrToDifferentFile.c)
 * Callees:
 *     NtfsWriteBytes @ 0x1C0006D34 (NtfsWriteBytes.c)
 *     NtfsSetBothCacheSizes @ 0x1C00080B0 (NtfsSetBothCacheSizes.c)
 *     ExAllocateFromNPagedLookasideList @ 0x1C0008DD4 (ExAllocateFromNPagedLookasideList.c)
 *     ExFreeToNPagedLookasideList @ 0x1C000A278 (ExFreeToNPagedLookasideList.c)
 *     memmove @ 0x1C00337C0 (memmove.c)
 *     memset @ 0x1C0033A80 (memset.c)
 *     NtfsAddPreallocatedStructToRollbackList @ 0x1C00428D0 (NtfsAddPreallocatedStructToRollbackList.c)
 *     WPP_SF_qLD @ 0x1C0042D28 (WPP_SF_qLD.c)
 *     NtfsAllocateAttribute @ 0x1C0108C58 (NtfsAllocateAttribute.c)
 *     NtfsCreateInternalAttributeStream @ 0x1C011BA44 (NtfsCreateInternalAttributeStream.c)
 *     NtfsWriteLog @ 0x1C011C290 (NtfsWriteLog.c)
 *     NtfsWriteFileSizes @ 0x1C0129690 (NtfsWriteFileSizes.c)
 *     NtfsPinStream @ 0x1C012F85C (NtfsPinStream.c)
 *     NtfsUpdateScbFromAttribute @ 0x1C0138520 (NtfsUpdateScbFromAttribute.c)
 *     NtfsCreateScb @ 0x1C013AFE0 (NtfsCreateScb.c)
 */

__int64 __fastcall NtfsCreateNonresidentWithValue(
        __int64 a1,
        __int64 a2,
        unsigned int a3,
        __int128 *a4,
        char *Src,
        size_t Size,
        __int16 a7,
        struct _CC_FILE_SIZES *a8,
        char a9,
        char a10,
        void *a11)
{
  __int64 v14; // rdx
  bool v15; // r12
  __int16 v16; // di
  unsigned int v17; // r13d
  struct _CC_FILE_SIZES *v18; // rbx
  __int64 v19; // rdi
  signed __int64 v20; // r9
  DWORD LowPart; // edx
  char *v22; // rsi
  _FILE_OBJECT *v23; // rdx
  __int64 result; // rax
  __int64 v25; // rcx
  unsigned int v26; // edi
  DWORD v27; // edx
  __int64 Scb; // rax
  _WORD *v29; // rax
  LARGE_INTEGER ValidDataLength; // rcx
  signed __int64 QuadPart; // r8
  void *v32; // rcx
  __int64 v33; // r15
  unsigned int v34; // edi
  signed __int64 v35; // r8
  signed __int64 v36; // rcx
  unsigned __int64 v37; // rax
  __int16 Buffer; // [rsp+20h] [rbp-D8h]
  int v39; // [rsp+28h] [rbp-D0h]
  PVOID P; // [rsp+78h] [rbp-80h] BYREF
  void *v41; // [rsp+80h] [rbp-78h] BYREF
  __int64 v42; // [rsp+88h] [rbp-70h]
  int v43[2]; // [rsp+90h] [rbp-68h]
  _WORD *v44; // [rsp+98h] [rbp-60h]
  char *v45; // [rsp+A0h] [rbp-58h]
  __int128 v46; // [rsp+A8h] [rbp-50h] BYREF
  char v49; // [rsp+110h] [rbp+18h] BYREF
  bool v50; // [rsp+118h] [rbp+20h]

  v49 = 0;
  v46 = 0LL;
  v14 = *(_QWORD *)(a2 + 96);
  *(_QWORD *)v43 = v14;
  P = 0LL;
  v44 = 0LL;
  v15 = (*(_DWORD *)(160LL * ((a3 >> 4) - 1) + *(_QWORD *)(v14 + 4712) + 140) & 0x80u) != 0 || *(_DWORD *)(a2 + 8) == 4;
  v50 = v15;
  a10 |= v15;
  v16 = *(_WORD *)(v14 + 776) & a7;
  if ( a4 )
    v46 = *a4;
  if ( a2 != *(_QWORD *)(*(_QWORD *)(v14 + 48) + 168LL)
    || a3 != 32
    || WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    || (*((_DWORD *)WPP_GLOBAL_Control + 27) & 0x20) == 0
    || *((_BYTE *)WPP_GLOBAL_Control + 41) < 4u
    || a1 && (*(_DWORD *)(a1 + 16) & 0x100000) != 0 )
  {
    v17 = Size;
  }
  else
  {
    v17 = Size;
    WPP_SF_qLD(*((_QWORD *)WPP_GLOBAL_Control + 3));
  }
  if ( a8 )
  {
    v18 = a8;
    v49 = 1;
  }
  else
  {
    v44 = ExAllocateFromNPagedLookasideList((PNPAGED_LOOKASIDE_LIST)&NtfsRollbackStructLookasideList);
    NtfsAddPreallocatedStructToRollbackList(a1, 0, 0LL, v44);
    Scb = NtfsCreateScb(a1, a2, a3, (unsigned int)&v46, 0, 0LL, (__int64)&v49);
    v18 = (struct _CC_FILE_SIZES *)Scb;
    if ( (*(_DWORD *)(Scb + 184) & 0x228) != 0 )
      _InterlockedAnd((volatile signed __int32 *)(Scb + 184), 0xFFFFFDD7);
    if ( !v49 )
    {
      v29 = v44;
      *v44 = 1830;
      *((_QWORD *)v29 + 3) = v18;
      *((_DWORD *)v29 + 1) |= 4u;
      *((_DWORD *)v29 + 15) |= 0x40u;
      *((_DWORD *)v29 + 14) |= 0x40u;
      *((_DWORD *)v29 + 1) |= 8u;
      v18[20].ValidDataLength.LowPart |= 0x2000000u;
    }
  }
  Buffer = v16;
  v19 = a1;
  NtfsAllocateAttribute(a1, Buffer, 1, a9, v17, a11);
  NtfsUpdateScbFromAttribute(a1, v18, 0LL);
  if ( !v49 && v18[10].AllocationSize.LowPart != 128 && (*(_DWORD *)(v18[20].AllocationSize.QuadPart + 88) & 8) == 0 )
    _InterlockedOr((volatile signed __int32 *)(v18[20].AllocationSize.QuadPart + 88), 8u);
  if ( (v18[7].ValidDataLength.LowPart & 1) == 0 )
    _InterlockedOr((volatile signed __int32 *)&v18[7].ValidDataLength, 1u);
  if ( v15 )
    NtfsCreateInternalAttributeStream(a1, (__int64)L"8:", 0LL);
  LowPart = v18[7].ValidDataLength.LowPart;
  if ( (LowPart & 0x20000) == 0 || v18[1].FileSize.QuadPart >= v17 )
    goto LABEL_16;
  ValidDataLength.QuadPart = v17;
  if ( v17 >= v18[18].ValidDataLength.QuadPart )
    ValidDataLength = v18[18].ValidDataLength;
  if ( ValidDataLength.QuadPart <= v18[1].ValidDataLength.QuadPart )
    goto LABEL_16;
  if ( (LowPart & 0x200) != 0 )
    LowPart = v18[7].ValidDataLength.LowPart;
  if ( (LowPart & 0x20000) != 0 )
  {
    QuadPart = v18[18].ValidDataLength.QuadPart;
    if ( QuadPart < ValidDataLength.QuadPart )
    {
LABEL_64:
      v18[18].ValidDataLength = ValidDataLength;
      goto LABEL_65;
    }
    if ( v18[1].ValidDataLength.QuadPart > ValidDataLength.QuadPart )
    {
      if ( *(_QWORD *)(v18[11].FileSize.QuadPart + 16) )
      {
        LODWORD(v20) = -1;
        if ( ValidDataLength.QuadPart != 0x7FFFFFFFFFFFFFFFLL )
        {
          v20 = (ValidDataLength.QuadPart + 4095) & 0xFFFFFFFFFFFFF000uLL;
          if ( v20 < QuadPart )
            v18[18].ValidDataLength.QuadPart = v20;
          goto LABEL_65;
        }
      }
      goto LABEL_64;
    }
  }
LABEL_65:
  v18[1].ValidDataLength = ValidDataLength;
LABEL_16:
  v18[1].FileSize.QuadPart = v17;
  v22 = Src;
  if ( !Src || !v17 )
  {
    LOBYTE(v20) = a10;
    goto LABEL_19;
  }
  if ( v50 )
  {
    v32 = 0LL;
    v41 = 0LL;
    v33 = 0LL;
    v42 = 0LL;
    while ( v17 )
    {
      v34 = 4096;
      if ( v17 < 0x1000 )
        v34 = v17;
      if ( v32 )
      {
        CcUnpinData(v32);
        v41 = 0LL;
      }
      NtfsPinStream(a1, v18, v33, v34, &v41, &P);
      if ( a8 )
        MmSetAddressRangeModified(P, v34);
      else
        memmove(P, v22, v34);
      NtfsWriteLog(a1, (_DWORD)v18, (_DWORD)v41, 8, (__int64)P, v34, 0, 0LL, 0, v33, 0, 0, v34);
      v17 -= v34;
      v22 += v34;
      v45 = v22;
      LODWORD(v42) = v34 + v42;
      v32 = v41;
      v33 = v42;
    }
    if ( v32 )
      CcUnpinData(v32);
    LOBYTE(v20) = a10;
    v19 = a1;
  }
  else
  {
    v25 = *(_QWORD *)v43;
    v26 = -*(_DWORD *)(*(_QWORD *)v43 + 356LL) & (v17 + *(_DWORD *)(*(_QWORD *)v43 + 356LL) - 1);
    if ( v26 == v17 )
    {
      P = Src;
    }
    else
    {
      P = ExAllocatePoolWithTag((POOL_TYPE)528, v26, 0x4146744Eu);
      memmove(P, v22, v17);
      if ( v26 > v17 )
        memset((char *)P + v17, 0, v26 - v17);
      v25 = *(_QWORD *)v43;
    }
    v39 = v26;
    v19 = a1;
    NtfsWriteBytes(a1, v25, (__int64)v18, 0LL, (char *)P, v39, 0);
    if ( P != v22 )
      ExFreePoolWithTag(P, 0);
    LOBYTE(v20) = 1;
  }
  v27 = v18[7].ValidDataLength.LowPart;
  if ( (v27 & 0x200) != 0 )
    v27 = v18[7].ValidDataLength.LowPart;
  if ( (v27 & 0x20000) != 0 )
  {
    v35 = v18[18].ValidDataLength.QuadPart;
    v36 = v18[1].FileSize.QuadPart;
    if ( v35 < v36 )
    {
      if ( (v27 & 0x200) != 0 )
        v36 = v18[1].FileSize.QuadPart;
      v18[18].ValidDataLength.QuadPart = v36;
      goto LABEL_35;
    }
    if ( v18[1].ValidDataLength.QuadPart > v36 )
    {
      if ( !*(_QWORD *)(v18[11].FileSize.QuadPart + 16) || v36 == 0x7FFFFFFFFFFFFFFFLL )
      {
        v37 = v18[1].FileSize.QuadPart;
        if ( (v27 & 0x200) != 0 && v35 != v36 )
          v37 = v18[1].FileSize.QuadPart;
        goto LABEL_94;
      }
      if ( (__int64)((v36 + 4095) & 0xFFFFFFFFFFFFF000uLL) < v35 )
      {
        if ( (v27 & 0x200) != 0 )
          v36 = v18[1].FileSize.QuadPart;
        v37 = (v36 + 4095) & 0xFFFFFFFFFFFFF000uLL;
LABEL_94:
        v18[18].ValidDataLength.QuadPart = v37;
      }
    }
  }
LABEL_35:
  v18[1].ValidDataLength.QuadPart = v18[1].FileSize.QuadPart;
LABEL_19:
  NtfsWriteFileSizes(v19, (_DWORD)v18, 0, v20, a9, 0);
  v23 = (_FILE_OBJECT *)v18[11].AllocationSize.QuadPart;
  if ( v23 )
    NtfsSetBothCacheSizes(v19, v23, v18 + 1, (__int64)v18);
  result = v18[7].ValidDataLength.LowPart;
  if ( (result & 0x10) != 0 )
  {
    *(_QWORD *)(a2 + 160) = v18[19].AllocationSize.QuadPart;
    result = v18[1].FileSize.QuadPart;
    *(_QWORD *)(a2 + 168) = result;
    *(_DWORD *)(a2 + 184) |= 0x40000008u;
  }
  return result;
}
