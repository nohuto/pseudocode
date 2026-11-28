/*
 * XREFs of NtfsCreateNonresidentWithValue @ 0x1C00B51A4
 * Callers:
 *     NtfsConvertToNonresident @ 0x1C00B4A48 (NtfsConvertToNonresident.c)
 *     NtfsCreateAttributeWithValue @ 0x1C0119DD0 (NtfsCreateAttributeWithValue.c)
 *     TxfMoveAttrToDifferentFile @ 0x1C0224E40 (TxfMoveAttrToDifferentFile.c)
 * Callees:
 *     ExAllocateFromNPagedLookasideList @ 0x1C000F5BC (ExAllocateFromNPagedLookasideList.c)
 *     ExFreeToNPagedLookasideList @ 0x1C000F780 (ExFreeToNPagedLookasideList.c)
 *     NtfsWriteBytes @ 0x1C0013A88 (NtfsWriteBytes.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0031010 (NtfsStatusTraceAndDebugInternal.c)
 *     memmove @ 0x1C0031A80 (memmove.c)
 *     memset @ 0x1C0031DC0 (memset.c)
 *     NtfsAddPreallocatedStructToRollbackList @ 0x1C003E750 (NtfsAddPreallocatedStructToRollbackList.c)
 *     WPP_SF_qLD @ 0x1C003EE34 (WPP_SF_qLD.c)
 *     NtfsAllocateAttribute @ 0x1C00B5A78 (NtfsAllocateAttribute.c)
 *     NtfsWriteFileSizes @ 0x1C00B8910 (NtfsWriteFileSizes.c)
 *     NtfsCreateInternalAttributeStream @ 0x1C00CBF58 (NtfsCreateInternalAttributeStream.c)
 *     NtfsWriteLog @ 0x1C00D4FE0 (NtfsWriteLog.c)
 *     NtfsCreateScb @ 0x1C00FAC30 (NtfsCreateScb.c)
 *     NtfsPinStream @ 0x1C0113EE8 (NtfsPinStream.c)
 *     NtfsUpdateScbFromAttribute @ 0x1C01193C0 (NtfsUpdateScbFromAttribute.c)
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
        __int64 a11)
{
  int v12; // ebx
  char v14; // r13
  __int16 v15; // si
  unsigned int v16; // r12d
  __int64 v17; // rbx
  char v18; // di
  __int64 Scb; // rax
  _WORD *v20; // rax
  int v21; // r9d
  int v22; // ecx
  signed __int64 v23; // rdi
  int v24; // edx
  signed __int64 v25; // rcx
  bool v26; // zf
  signed __int64 v27; // rsi
  char *v28; // rsi
  void *v29; // rcx
  __int64 v30; // r15
  unsigned int v31; // edi
  char v32; // si
  __int64 v33; // rcx
  unsigned int v34; // edi
  signed __int64 v35; // r10
  signed __int64 v36; // rcx
  bool v37; // zf
  signed __int64 v38; // rcx
  unsigned __int64 v39; // rax
  __int64 result; // rax
  void *v41; // [rsp+78h] [rbp-70h] BYREF
  __int64 v42; // [rsp+80h] [rbp-68h]
  int v43[2]; // [rsp+88h] [rbp-60h]
  _WORD *v44; // [rsp+90h] [rbp-58h]
  char *v45; // [rsp+98h] [rbp-50h]
  __int128 v46; // [rsp+A0h] [rbp-48h] BYREF
  char v49; // [rsp+100h] [rbp+18h]
  PVOID Address; // [rsp+108h] [rbp+20h] BYREF

  v12 = a2;
  *(_QWORD *)v43 = *(_QWORD *)(a2 + 96);
  v44 = 0LL;
  if ( (*(_DWORD *)(160LL * ((a3 >> 4) - 1) + *(_QWORD *)(*(_QWORD *)v43 + 4632LL) + 140) & 0x80u) != 0
    || *(_DWORD *)(a2 + 8) == 4 )
  {
    v14 = 1;
    v49 = 1;
  }
  else
  {
    v14 = 0;
    v49 = 0;
  }
  a10 |= v14;
  v15 = *(_WORD *)(*(_QWORD *)v43 + 760LL) & a7;
  if ( a4 )
  {
    v46 = *a4;
  }
  else
  {
    LODWORD(v46) = 0;
    *((_QWORD *)&v46 + 1) = 0LL;
  }
  if ( a2 != *(_QWORD *)(*(_QWORD *)(*(_QWORD *)v43 + 48LL) + 168LL)
    || a3 != 32
    || WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    || (*((_DWORD *)WPP_GLOBAL_Control + 27) & 0x20) == 0
    || *((_BYTE *)WPP_GLOBAL_Control + 41) < 4u
    || a1 && (*(_DWORD *)(a1 + 12) & 0x100000) != 0 )
  {
    v16 = Length;
  }
  else
  {
    v16 = Length;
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
    v44 = ExAllocateFromNPagedLookasideList((PNPAGED_LOOKASIDE_LIST)&NtfsRollbackStructLookasideList);
    NtfsAddPreallocatedStructToRollbackList(a1, 0, 0LL, v44);
    Scb = NtfsCreateScb(a1, v12, a3, (unsigned int)&v46, 0, 0LL, (__int64)&a7);
    v17 = Scb;
    if ( (*(_DWORD *)(Scb + 184) & 0x228) != 0 )
      _InterlockedAnd((volatile signed __int32 *)(Scb + 184), 0xFFFFFDD7);
    v18 = a7;
    if ( !(_BYTE)a7 )
    {
      v20 = v44;
      *v44 = 1830;
      *((_QWORD *)v20 + 3) = v17;
      *((_DWORD *)v20 + 1) |= 4u;
      *((_DWORD *)v20 + 15) |= 0x40u;
      *((_DWORD *)v20 + 14) |= 0x40u;
      *((_DWORD *)v20 + 1) |= 8u;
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
    NtfsCreateInternalAttributeStream(a1, (__int64)L"8:", 0LL);
  v22 = *(_DWORD *)(v17 + 184);
  if ( (v22 & 0x20000) != 0 && *(_QWORD *)(v17 + 32) < (__int64)v16 )
  {
    v23 = v16;
    if ( v16 >= *(__int64 *)(v17 + 448) )
      v23 = *(_QWORD *)(v17 + 448);
    if ( v23 > *(_QWORD *)(v17 + 40) )
    {
      if ( (v22 & 0x200) != 0 && NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 4294967292LL, 200661LL);
      v24 = *(_DWORD *)(v17 + 184);
      if ( (v24 & 0x20000) == 0 )
        goto LABEL_57;
      v25 = *(_QWORD *)(v17 + 448);
      if ( v25 >= v23 )
      {
        if ( *(_QWORD *)(v17 + 40) <= v23 )
        {
LABEL_57:
          *(_QWORD *)(v17 + 40) = v23;
          goto LABEL_58;
        }
        if ( *(_QWORD *)(*(_QWORD *)(v17 + 272) + 16LL) && v23 != 0x7FFFFFFFFFFFFFFFLL )
        {
          v27 = (v23 + 4095) & 0xFFFFFFFFFFFFF000uLL;
          if ( v27 < v25 )
          {
            if ( (v24 & 0x200) != 0 && v25 != v27 && NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(0LL, 4294967288LL, 200661LL);
            *(_QWORD *)(v17 + 448) = v27;
          }
          goto LABEL_57;
        }
        if ( (v24 & 0x200) == 0 )
        {
LABEL_56:
          *(_QWORD *)(v17 + 448) = v23;
          goto LABEL_57;
        }
        v26 = v25 == v23;
      }
      else
      {
        v26 = (*(_DWORD *)(v17 + 184) & 0x200) == 0;
      }
      if ( !v26 && NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 4294967288LL, 200661LL);
      goto LABEL_56;
    }
  }
LABEL_58:
  *(_QWORD *)(v17 + 32) = v16;
  v28 = Src;
  if ( Src && v16 )
  {
    if ( v49 )
    {
      v29 = 0LL;
      v41 = 0LL;
      v30 = 0LL;
      v42 = 0LL;
      while ( v16 )
      {
        v31 = 4096;
        if ( v16 < 0x1000 )
          v31 = v16;
        if ( v29 )
        {
          CcUnpinData(v29);
          v41 = 0LL;
        }
        NtfsPinStream(a1, v17, v30, v31, &v41, &Address);
        if ( a8 )
          MmSetAddressRangeModified(Address, v31);
        else
          memmove(Address, v28, v31);
        NtfsWriteLog(a1, v17, (_DWORD)v41, 8, (__int64)Address, v31, 0, 0LL, 0, v30, 0, 0, v31);
        v16 -= v31;
        v28 += v31;
        v45 = v28;
        LODWORD(v42) = v31 + v42;
        v29 = v41;
        v30 = v42;
      }
      if ( v29 )
        CcUnpinData(v29);
      v32 = a10;
    }
    else
    {
      v33 = *(_QWORD *)v43;
      v34 = -*(_DWORD *)(*(_QWORD *)v43 + 348LL) & (v16 + *(_DWORD *)(*(_QWORD *)v43 + 348LL) - 1);
      if ( v34 == v16 )
      {
        Address = Src;
      }
      else
      {
        Address = ExAllocatePoolWithTag((POOL_TYPE)528, v34, 0x4146744Eu);
        memmove(Address, v28, v16);
        if ( v34 > v16 )
          memset((char *)Address + v16, 0, v34 - v16);
        v33 = *(_QWORD *)v43;
      }
      NtfsWriteBytes(a1, v33, v17, 0LL, (char *)Address, v34, 0);
      if ( Address != v28 )
        ExFreePoolWithTag(Address, 0);
      v32 = 1;
    }
    if ( (*(_DWORD *)(v17 + 184) & 0x200) != 0 && NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 4294967292LL, 200797LL);
    v21 = *(_DWORD *)(v17 + 184);
    if ( (v21 & 0x20000) == 0 )
      goto LABEL_104;
    v35 = *(_QWORD *)(v17 + 448);
    v36 = *(_QWORD *)(v17 + 32);
    if ( v35 < v36 )
    {
      v37 = (*(_DWORD *)(v17 + 184) & 0x200) == 0;
      goto LABEL_99;
    }
    if ( *(_QWORD *)(v17 + 40) > v36 )
    {
      if ( !*(_QWORD *)(*(_QWORD *)(v17 + 272) + 16LL) || v36 == 0x7FFFFFFFFFFFFFFFLL )
      {
        if ( (v21 & 0x200) == 0 )
        {
LABEL_102:
          v39 = *(_QWORD *)(v17 + 32);
LABEL_103:
          *(_QWORD *)(v17 + 448) = v39;
          goto LABEL_104;
        }
        v37 = v35 == v36;
LABEL_99:
        if ( !v37 && NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 4294967288LL, 200797LL);
        goto LABEL_102;
      }
      v38 = (v36 + 4095) & 0xFFFFFFFFFFFFF000uLL;
      if ( v38 < v35 )
      {
        if ( (v21 & 0x200) != 0 && v35 != v38 && NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 4294967288LL, 200797LL);
        v39 = (*(_QWORD *)(v17 + 32) + 4095LL) & 0xFFFFFFFFFFFFF000uLL;
        goto LABEL_103;
      }
    }
LABEL_104:
    *(_QWORD *)(v17 + 40) = *(_QWORD *)(v17 + 32);
    goto LABEL_106;
  }
  v32 = a10;
LABEL_106:
  LOBYTE(v21) = v32;
  NtfsWriteFileSizes(a1, v17, 0, v21, a9, 0);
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
