/*
 * XREFs of NtfsCreateNonresidentWithValue @ 0x1C00EC9F0
 * Callers:
 *     NtfsCreateAttributeWithValue @ 0x1C00DF5F0 (NtfsCreateAttributeWithValue.c)
 *     NtfsConvertToNonresident @ 0x1C00EC28C (NtfsConvertToNonresident.c)
 *     TxfMoveAttrToDifferentFile @ 0x1C01FCB20 (TxfMoveAttrToDifferentFile.c)
 * Callees:
 *     ExFreeToNPagedLookasideList @ 0x1C0003898 (ExFreeToNPagedLookasideList.c)
 *     ExAllocateFromNPagedLookasideList @ 0x1C000D3CC (ExAllocateFromNPagedLookasideList.c)
 *     NtfsWriteBytes @ 0x1C0013ED8 (NtfsWriteBytes.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002C6C8 (NtfsStatusTraceAndDebugInternal.c)
 *     memmove @ 0x1C002D000 (memmove.c)
 *     memset @ 0x1C002D340 (memset.c)
 *     NtfsAddPreallocatedStructToRollbackList @ 0x1C003AE4C (NtfsAddPreallocatedStructToRollbackList.c)
 *     NtfsPinStream @ 0x1C00BD15C (NtfsPinStream.c)
 *     NtfsWriteFileSizes @ 0x1C00BD230 (NtfsWriteFileSizes.c)
 *     NtfsWriteLog @ 0x1C00C2CB0 (NtfsWriteLog.c)
 *     NtfsUpdateScbFromAttribute @ 0x1C00DEBD0 (NtfsUpdateScbFromAttribute.c)
 *     NtfsCreateInternalAttributeStream @ 0x1C00E5600 (NtfsCreateInternalAttributeStream.c)
 *     NtfsAllocateAttribute @ 0x1C00ED0C0 (NtfsAllocateAttribute.c)
 *     NtfsCreateScb @ 0x1C00FE670 (NtfsCreateScb.c)
 */

__int64 __fastcall NtfsCreateNonresidentWithValue(
        __int64 a1,
        __int64 a2,
        unsigned int a3,
        __int128 *a4,
        char *Src,
        SIZE_T Length,
        __int16 a7,
        __int64 a8,
        char a9,
        char a10,
        void *a11)
{
  int v11; // r14d
  int v13; // ebx
  char v15; // r12
  __int16 v16; // si
  __int64 Scb; // rbx
  char v18; // di
  _WORD *v19; // rcx
  signed __int64 v20; // r13
  int v21; // r9d
  int v22; // ecx
  signed __int64 v23; // rdi
  int v24; // edx
  signed __int64 v25; // rcx
  bool v26; // zf
  signed __int64 v27; // rsi
  char *v28; // rsi
  PVOID v29; // rcx
  __int64 v30; // r15
  ULONG v31; // edi
  char v32; // si
  __int64 v33; // rcx
  unsigned int v34; // edi
  int v35; // r9d
  signed __int64 v36; // r10
  signed __int64 v37; // rcx
  bool v38; // zf
  signed __int64 v39; // rcx
  unsigned __int64 v40; // rax
  __int64 result; // rax
  PVOID v42; // [rsp+78h] [rbp-70h] BYREF
  __int64 v43; // [rsp+80h] [rbp-68h]
  int v44[2]; // [rsp+88h] [rbp-60h]
  _WORD *v45; // [rsp+90h] [rbp-58h]
  char *v46; // [rsp+98h] [rbp-50h]
  __int128 v47; // [rsp+A0h] [rbp-48h] BYREF
  char v50; // [rsp+100h] [rbp+18h]
  PVOID Address; // [rsp+108h] [rbp+20h] BYREF

  v11 = (int)a4;
  v13 = a2;
  *(_QWORD *)v44 = *(_QWORD *)(a2 + 88);
  v45 = 0LL;
  if ( (*(_DWORD *)(160LL * ((a3 >> 4) - 1) + *(_QWORD *)(*(_QWORD *)v44 + 4632LL) + 140) & 0x80u) != 0
    || *(_DWORD *)(a2 + 8) == 4 )
  {
    v15 = 1;
    v50 = 1;
  }
  else
  {
    v15 = 0;
    v50 = 0;
  }
  a10 |= v15;
  v16 = *(_WORD *)(*(_QWORD *)v44 + 760LL) & a7;
  if ( a4 )
  {
    v47 = *a4;
  }
  else
  {
    LODWORD(v47) = 0;
    *((_QWORD *)&v47 + 1) = 0LL;
  }
  if ( a8 )
  {
    Scb = a8;
    v18 = 1;
    LOBYTE(a7) = 1;
  }
  else
  {
    v45 = ExAllocateFromNPagedLookasideList((PNPAGED_LOOKASIDE_LIST)&NtfsRollbackStructLookasideList);
    NtfsAddPreallocatedStructToRollbackList(a1, 0, 0LL, v45);
    Scb = NtfsCreateScb(a1, v13, a3, (unsigned int)&v47, 0, 0LL, (__int64)&a7);
    _InterlockedAnd((volatile signed __int32 *)(Scb + 184), 0xFFFFFDD7);
    v18 = a7;
    if ( !(_BYTE)a7 )
    {
      v19 = v45;
      *v45 = 1830;
      *((_QWORD *)v19 + 3) = Scb;
      *((_DWORD *)v19 + 1) |= 4u;
      *((_DWORD *)v19 + 15) |= 0x40u;
      *((_DWORD *)v19 + 14) |= 0x40u;
      *((_DWORD *)v19 + 1) |= 8u;
      *(_DWORD *)(Scb + 496) |= 0x2000000u;
    }
  }
  v20 = (unsigned int)Length;
  NtfsAllocateAttribute(a1, Scb, a3, v11, v16, 1, a9, (unsigned int)Length, a11);
  NtfsUpdateScbFromAttribute(a1, Scb, 0LL, v21);
  if ( !v18 && *(_DWORD *)(Scb + 240) != 128 )
    _InterlockedOr((volatile signed __int32 *)(*(_QWORD *)(Scb + 480) + 88LL), 8u);
  _InterlockedOr((volatile signed __int32 *)(Scb + 184), 1u);
  if ( v15 )
    NtfsCreateInternalAttributeStream(a1, Scb, 1, 0, (__int64)L"8:", 0LL);
  v22 = *(_DWORD *)(Scb + 184);
  if ( (v22 & 0x20000) != 0 && *(_QWORD *)(Scb + 32) < v20 )
  {
    v23 = v20;
    if ( v20 >= *(_QWORD *)(Scb + 448) )
      v23 = *(_QWORD *)(Scb + 448);
    if ( v23 > *(_QWORD *)(Scb + 40) )
    {
      if ( (v22 & 0x200) != 0 && NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 4294967292LL, 200383LL);
      v24 = *(_DWORD *)(Scb + 184);
      if ( (v24 & 0x20000) == 0 )
        goto LABEL_43;
      v25 = *(_QWORD *)(Scb + 448);
      if ( v25 >= v23 )
      {
        if ( *(_QWORD *)(Scb + 40) <= v23 )
        {
LABEL_43:
          *(_QWORD *)(Scb + 40) = v23;
          goto LABEL_44;
        }
        if ( *(_QWORD *)(*(_QWORD *)(Scb + 272) + 16LL) && v23 != 0x7FFFFFFFFFFFFFFFLL )
        {
          v27 = (v23 + 4095) & 0xFFFFFFFFFFFFF000uLL;
          if ( v27 < v25 )
          {
            if ( (v24 & 0x200) != 0 && v25 != v27 && NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(0LL, 4294967288LL, 200383LL);
            *(_QWORD *)(Scb + 448) = v27;
          }
          goto LABEL_43;
        }
        if ( (v24 & 0x200) == 0 )
        {
LABEL_42:
          *(_QWORD *)(Scb + 448) = v23;
          goto LABEL_43;
        }
        v26 = v25 == v23;
      }
      else
      {
        v26 = (*(_DWORD *)(Scb + 184) & 0x200) == 0;
      }
      if ( !v26 && NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 4294967288LL, 200383LL);
      goto LABEL_42;
    }
  }
LABEL_44:
  *(_QWORD *)(Scb + 32) = v20;
  v28 = Src;
  if ( Src && (_DWORD)v20 )
  {
    if ( v50 )
    {
      v29 = 0LL;
      v42 = 0LL;
      v30 = 0LL;
      v43 = 0LL;
      while ( (_DWORD)v20 )
      {
        v31 = 4096;
        if ( (unsigned int)v20 < 0x1000 )
          v31 = v20;
        if ( v29 )
        {
          CcUnpinData(v29);
          v42 = 0LL;
        }
        NtfsPinStream(a1, Scb, (LARGE_INTEGER)v30, v31, &v42, &Address);
        if ( a8 )
          MmSetAddressRangeModified(Address, v31);
        else
          memmove(Address, v28, v31);
        NtfsWriteLog(a1, Scb, v42, 8, (__int64 *)Address, v31, 0, 0LL, 0, v30, 0, 0, v31);
        LODWORD(v20) = v20 - v31;
        v28 += v31;
        v46 = v28;
        LODWORD(v43) = v31 + v43;
        v29 = v42;
        v30 = v43;
      }
      if ( v29 )
        CcUnpinData(v29);
      v32 = a10;
    }
    else
    {
      v33 = *(_QWORD *)v44;
      v34 = -*(_DWORD *)(*(_QWORD *)v44 + 348LL) & (*(_DWORD *)(*(_QWORD *)v44 + 348LL) + v20 - 1);
      if ( v34 == (_DWORD)v20 )
      {
        Address = Src;
      }
      else
      {
        Address = ExAllocatePoolWithTag((POOL_TYPE)528, v34, 0x4146744Eu);
        memmove(Address, v28, v20);
        if ( v34 > (unsigned int)v20 )
          memset((char *)Address + v20, 0, v34 - (unsigned int)v20);
        v33 = *(_QWORD *)v44;
      }
      NtfsWriteBytes(a1, v33, Scb, 0LL, (char *)Address, v34, 0);
      if ( Address != v28 )
        ExFreePoolWithTag(Address, 0);
      v32 = 1;
    }
    if ( (*(_DWORD *)(Scb + 184) & 0x200) != 0 && NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 4294967292LL, 200519LL);
    v35 = *(_DWORD *)(Scb + 184);
    if ( (v35 & 0x20000) == 0 )
      goto LABEL_90;
    v36 = *(_QWORD *)(Scb + 448);
    v37 = *(_QWORD *)(Scb + 32);
    if ( v36 < v37 )
    {
      v38 = (*(_DWORD *)(Scb + 184) & 0x200) == 0;
      goto LABEL_85;
    }
    if ( *(_QWORD *)(Scb + 40) > v37 )
    {
      if ( !*(_QWORD *)(*(_QWORD *)(Scb + 272) + 16LL) || v37 == 0x7FFFFFFFFFFFFFFFLL )
      {
        if ( (v35 & 0x200) == 0 )
        {
LABEL_88:
          v40 = *(_QWORD *)(Scb + 32);
LABEL_89:
          *(_QWORD *)(Scb + 448) = v40;
          goto LABEL_90;
        }
        v38 = v36 == v37;
LABEL_85:
        if ( !v38 && NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 4294967288LL, 200519LL);
        goto LABEL_88;
      }
      v39 = (v37 + 4095) & 0xFFFFFFFFFFFFF000uLL;
      if ( v39 < v36 )
      {
        if ( (v35 & 0x200) != 0 && v36 != v39 && NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 4294967288LL, 200519LL);
        v40 = (*(_QWORD *)(Scb + 32) + 4095LL) & 0xFFFFFFFFFFFFF000uLL;
        goto LABEL_89;
      }
    }
LABEL_90:
    *(_QWORD *)(Scb + 40) = *(_QWORD *)(Scb + 32);
    goto LABEL_92;
  }
  v32 = a10;
LABEL_92:
  NtfsWriteFileSizes(a1, Scb, 0LL, v32, a9, 0);
  result = *(unsigned int *)(Scb + 184);
  if ( (result & 0x10) != 0 )
  {
    *(_QWORD *)(a2 + 144) = *(_QWORD *)(Scb + 456);
    result = *(_QWORD *)(Scb + 32);
    *(_QWORD *)(a2 + 152) = result;
    *(_DWORD *)(a2 + 168) |= 0x40000008u;
  }
  return result;
}
