/*
 * XREFs of NtfsCreateNonresidentWithValue @ 0x1C00B7C4C
 * Callers:
 *     NtfsConvertToNonresident @ 0x1C00B74A8 (NtfsConvertToNonresident.c)
 *     NtfsCreateAttributeWithValue @ 0x1C0108A70 (NtfsCreateAttributeWithValue.c)
 *     TxfMoveAttrToDifferentFile @ 0x1C022FFE0 (TxfMoveAttrToDifferentFile.c)
 * Callees:
 *     ExAllocateFromNPagedLookasideList @ 0x1C00154F8 (ExAllocateFromNPagedLookasideList.c)
 *     ExFreeToNPagedLookasideList @ 0x1C001553C (ExFreeToNPagedLookasideList.c)
 *     NtfsWriteBytes @ 0x1C001CDE8 (NtfsWriteBytes.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002F740 (NtfsStatusTraceAndDebugInternal.c)
 *     memmove @ 0x1C002FCC0 (memmove.c)
 *     memset @ 0x1C0030000 (memset.c)
 *     NtfsAddPreallocatedStructToRollbackList @ 0x1C0040828 (NtfsAddPreallocatedStructToRollbackList.c)
 *     WPP_SF_qLD @ 0x1C0040C5C (WPP_SF_qLD.c)
 *     NtfsCreateInternalAttributeStream @ 0x1C00B39F8 (NtfsCreateInternalAttributeStream.c)
 *     NtfsAllocateAttribute @ 0x1C00B80DC (NtfsAllocateAttribute.c)
 *     NtfsPinStream @ 0x1C00BFE54 (NtfsPinStream.c)
 *     NtfsWriteFileSizes @ 0x1C00E8340 (NtfsWriteFileSizes.c)
 *     NtfsWriteLog @ 0x1C00EA410 (NtfsWriteLog.c)
 *     NtfsUpdateScbFromAttribute @ 0x1C010A6E0 (NtfsUpdateScbFromAttribute.c)
 *     NtfsCreateScb @ 0x1C01120F0 (NtfsCreateScb.c)
 */

__int64 __fastcall NtfsCreateNonresidentWithValue(
        __int64 a1,
        __int64 a2,
        unsigned int a3,
        __int128 *a4,
        char *Src,
        size_t Size,
        __int16 a7,
        __int64 a8,
        char a9,
        char a10,
        __int64 a11)
{
  int v12; // ebx
  bool v14; // r13
  __int16 v15; // si
  unsigned int v16; // r12d
  __int64 v17; // rbx
  char v18; // di
  int v19; // r9d
  int v20; // ecx
  size_t v21; // rsi
  char *v22; // r14
  char v23; // si
  __int64 result; // rax
  __int64 v25; // rcx
  unsigned int v26; // edi
  __int64 Scb; // rax
  _WORD *v28; // rax
  signed __int64 v29; // rdi
  int v30; // edx
  signed __int64 v31; // rcx
  bool v32; // zf
  signed __int64 v33; // rsi
  void *v34; // rcx
  __int64 v35; // r15
  unsigned int v36; // edi
  signed __int64 v37; // r10
  signed __int64 v38; // rcx
  bool v39; // zf
  signed __int64 v40; // rcx
  unsigned __int64 v41; // rax
  void *v42; // [rsp+78h] [rbp-70h] BYREF
  __int64 v43; // [rsp+80h] [rbp-68h]
  __int64 v44; // [rsp+88h] [rbp-60h]
  _WORD *v45; // [rsp+90h] [rbp-58h]
  char *v46; // [rsp+98h] [rbp-50h]
  __int128 v47; // [rsp+A0h] [rbp-48h] BYREF
  PVOID P; // [rsp+108h] [rbp+20h] BYREF

  v12 = a2;
  v47 = 0uLL;
  v44 = *(_QWORD *)(a2 + 96);
  v45 = 0LL;
  v14 = (*(_DWORD *)(160LL * ((a3 >> 4) - 1) + *(_QWORD *)(v44 + 4640) + 140) & 0x80u) != 0 || *(_DWORD *)(a2 + 8) == 4;
  a10 |= v14;
  v15 = *(_WORD *)(v44 + 768) & a7;
  if ( a4 )
    v47 = *a4;
  if ( a2 != *(_QWORD *)(*(_QWORD *)(v44 + 48) + 168LL)
    || a3 != 32
    || WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    || (*((_DWORD *)WPP_GLOBAL_Control + 27) & 0x20) == 0
    || *((_BYTE *)WPP_GLOBAL_Control + 41) < 4u
    || a1 && (*(_DWORD *)(a1 + 12) & 0x100000) != 0 )
  {
    v16 = Size;
  }
  else
  {
    v16 = Size;
    WPP_SF_qLD(*((_QWORD *)WPP_GLOBAL_Control + 3));
  }
  if ( a8 )
  {
    v17 = a8;
    v18 = 1;
    LOBYTE(a7) = 1;
  }
  else
  {
    v45 = ExAllocateFromNPagedLookasideList((PNPAGED_LOOKASIDE_LIST)&NtfsRollbackStructLookasideList);
    NtfsAddPreallocatedStructToRollbackList(a1, 0, 0LL, v45);
    Scb = NtfsCreateScb(a1, v12, a3, (unsigned int)&v47, 0, 0LL, (__int64)&a7);
    v17 = Scb;
    if ( (*(_DWORD *)(Scb + 184) & 0x228) != 0 )
      _InterlockedAnd((volatile signed __int32 *)(Scb + 184), 0xFFFFFDD7);
    v18 = a7;
    if ( !(_BYTE)a7 )
    {
      v28 = v45;
      *v45 = 1830;
      *((_QWORD *)v28 + 3) = v17;
      *((_DWORD *)v28 + 1) |= 4u;
      *((_DWORD *)v28 + 15) |= 0x40u;
      *((_DWORD *)v28 + 14) |= 0x40u;
      *((_DWORD *)v28 + 1) |= 8u;
      *(_DWORD *)(v17 + 496) |= 0x2000000u;
    }
  }
  NtfsAllocateAttribute(a1, v17, v15, 1, a9, v16, a11);
  NtfsUpdateScbFromAttribute(a1, v17, 0LL);
  if ( !v18 && *(_DWORD *)(v17 + 240) != 128 && (*(_DWORD *)(*(_QWORD *)(v17 + 480) + 88LL) & 8) == 0 )
    _InterlockedOr((volatile signed __int32 *)(*(_QWORD *)(v17 + 480) + 88LL), 8u);
  if ( (*(_DWORD *)(v17 + 184) & 1) == 0 )
    _InterlockedOr((volatile signed __int32 *)(v17 + 184), 1u);
  if ( v14 )
    NtfsCreateInternalAttributeStream(a1, v17, 1, 0, (__int64)L"8:", 0LL);
  v20 = *(_DWORD *)(v17 + 184);
  v21 = v16;
  if ( (v20 & 0x20000) != 0 && *(_QWORD *)(v17 + 32) < (__int64)v16 )
  {
    v29 = v16;
    if ( v16 >= *(__int64 *)(v17 + 448) )
      v29 = *(_QWORD *)(v17 + 448);
    if ( v29 > *(_QWORD *)(v17 + 40) )
    {
      if ( (v20 & 0x200) != 0 && NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 4294967292LL, 200695LL);
      v30 = *(_DWORD *)(v17 + 184);
      if ( (v30 & 0x20000) == 0 )
        goto LABEL_81;
      v31 = *(_QWORD *)(v17 + 448);
      if ( v31 >= v29 )
      {
        if ( *(_QWORD *)(v17 + 40) <= v29 )
        {
LABEL_81:
          *(_QWORD *)(v17 + 40) = v29;
          goto LABEL_16;
        }
        if ( *(_QWORD *)(*(_QWORD *)(v17 + 272) + 16LL) )
        {
          if ( v29 == 0x7FFFFFFFFFFFFFFFLL )
          {
            if ( (v30 & 0x200) != 0 && v31 != 0x7FFFFFFFFFFFFFFFLL && NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(0LL, 4294967288LL, 200695LL);
            *(_QWORD *)(v17 + 448) = 0x7FFFFFFFFFFFFFFFLL;
          }
          else
          {
            v33 = (v29 + 4095) & 0xFFFFFFFFFFFFF000uLL;
            if ( v33 < v31 )
            {
              if ( (v30 & 0x200) != 0 && v31 != v33 && NtfsStatusDebugFlags )
                NtfsStatusTraceAndDebugInternal(0LL, 4294967288LL, 200695LL);
              *(_QWORD *)(v17 + 448) = v33;
            }
            v21 = v16;
          }
          goto LABEL_81;
        }
        if ( (v30 & 0x200) == 0 )
        {
LABEL_80:
          *(_QWORD *)(v17 + 448) = v29;
          goto LABEL_81;
        }
        v32 = v31 == v29;
      }
      else
      {
        v32 = (*(_DWORD *)(v17 + 184) & 0x200) == 0;
      }
      if ( !v32 && NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 4294967288LL, 200695LL);
      goto LABEL_80;
    }
  }
LABEL_16:
  *(_QWORD *)(v17 + 32) = v21;
  v22 = Src;
  if ( !Src || !v16 )
  {
    v23 = a10;
    goto LABEL_19;
  }
  if ( v14 )
  {
    v34 = 0LL;
    v42 = 0LL;
    v35 = 0LL;
    v43 = 0LL;
    while ( v16 )
    {
      v36 = 4096;
      if ( v16 < 0x1000 )
        v36 = v16;
      if ( v34 )
      {
        CcUnpinData(v34);
        v42 = 0LL;
      }
      NtfsPinStream(a1, v17, v35, v36, &v42, &P);
      if ( a8 )
        MmSetAddressRangeModified(P, v36);
      else
        memmove(P, v22, v36);
      NtfsWriteLog(a1, v17, (_DWORD)v42, 8, (__int64)P, v36, 0, 0LL, 0, v35, 0, 0, v36);
      v16 -= v36;
      v22 += v36;
      v46 = v22;
      LODWORD(v43) = v36 + v43;
      v34 = v42;
      v35 = v43;
    }
    if ( v34 )
      CcUnpinData(v34);
    v23 = a10;
  }
  else
  {
    v25 = v44;
    v26 = -*(_DWORD *)(v44 + 356) & (v16 + *(_DWORD *)(v44 + 356) - 1);
    if ( v26 == v16 )
    {
      P = Src;
    }
    else
    {
      P = ExAllocatePoolWithTag((POOL_TYPE)528, v26, 0x4146744Eu);
      memmove(P, v22, v21);
      if ( v26 > v16 )
        memset((char *)P + v21, 0, v26 - v16);
      v25 = v44;
    }
    NtfsWriteBytes(a1, v25, v17, 0LL, (char *)P, v26, 0);
    if ( P != v22 )
      ExFreePoolWithTag(P, 0);
    v23 = 1;
  }
  if ( (*(_DWORD *)(v17 + 184) & 0x200) != 0 && NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(0LL, 4294967292LL, 200831LL);
  v19 = *(_DWORD *)(v17 + 184);
  if ( (v19 & 0x20000) != 0 )
  {
    v37 = *(_QWORD *)(v17 + 448);
    v38 = *(_QWORD *)(v17 + 32);
    if ( v37 >= v38 )
    {
      if ( *(_QWORD *)(v17 + 40) <= v38 )
        goto LABEL_34;
      if ( *(_QWORD *)(*(_QWORD *)(v17 + 272) + 16LL) && v38 != 0x7FFFFFFFFFFFFFFFLL )
      {
        v40 = (v38 + 4095) & 0xFFFFFFFFFFFFF000uLL;
        if ( v40 >= v37 )
          goto LABEL_34;
        if ( (v19 & 0x200) != 0 && v37 != v40 && NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 4294967288LL, 200831LL);
        v41 = (*(_QWORD *)(v17 + 32) + 4095LL) & 0xFFFFFFFFFFFFF000uLL;
LABEL_113:
        *(_QWORD *)(v17 + 448) = v41;
        goto LABEL_34;
      }
      if ( (v19 & 0x200) == 0 )
      {
LABEL_112:
        v41 = *(_QWORD *)(v17 + 32);
        goto LABEL_113;
      }
      v39 = v37 == v38;
    }
    else
    {
      v39 = (*(_DWORD *)(v17 + 184) & 0x200) == 0;
    }
    if ( !v39 && NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 4294967288LL, 200831LL);
    goto LABEL_112;
  }
LABEL_34:
  *(_QWORD *)(v17 + 40) = *(_QWORD *)(v17 + 32);
LABEL_19:
  LOBYTE(v19) = v23;
  NtfsWriteFileSizes(a1, v17, 0, v19, a9, 0);
  result = *(unsigned int *)(v17 + 184);
  if ( (result & 0x10) != 0 )
  {
    *(_QWORD *)(a2 + 160) = *(_QWORD *)(v17 + 456);
    result = *(_QWORD *)(v17 + 32);
    *(_QWORD *)(a2 + 168) = result;
    *(_DWORD *)(a2 + 184) |= 0x40000008u;
  }
  return result;
}
