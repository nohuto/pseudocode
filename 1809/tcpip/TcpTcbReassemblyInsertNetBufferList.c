/*
 * XREFs of TcpTcbReassemblyInsertNetBufferList @ 0x1C0038CC0
 * Callers:
 *     TcpTcbReassemblyInsertSegment @ 0x1C0038A3C (TcpTcbReassemblyInsertSegment.c)
 * Callees:
 *     TcpComputeLogarithm @ 0x1C003277C (TcpComputeLogarithm.c)
 *     TcpTcbSetReassembly @ 0x1C0039AF8 (TcpTcbSetReassembly.c)
 *     PplpLazyInitializeLookasideList @ 0x1C0045F00 (PplpLazyInitializeLookasideList.c)
 *     TcpTcbReassemblyCheckQuota @ 0x1C00CDAAC (TcpTcbReassemblyCheckQuota.c)
 *     TcpTcbReassemblyRemoveSackBlock @ 0x1C00D2758 (TcpTcbReassemblyRemoveSackBlock.c)
 *     TcpTcbReassemblyAllocateHeaderData @ 0x1C00D3374 (TcpTcbReassemblyAllocateHeaderData.c)
 *     TcpTcbReassemblyFreeHeaderData @ 0x1C00DEF48 (TcpTcbReassemblyFreeHeaderData.c)
 *     _guard_dispatch_icall_nop @ 0x1C00E5800 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C00E5B80 (memset.c)
 *     TcpTcbTotalReassembly @ 0x1C0133550 (TcpTcbTotalReassembly.c)
 *     McTemplateK0qqqqqq @ 0x1C01373EC (McTemplateK0qqqqqq.c)
 */

__int64 __fastcall TcpTcbReassemblyInsertNetBufferList(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        unsigned int a4,
        __int64 a5,
        PSLIST_ENTRY ListEntry,
        char a7)
{
  __int64 v8; // rbp
  char v10; // cl
  SIZE_T v11; // r15
  int v12; // r13d
  _SLIST_ENTRY *PoolWithTagPriority; // r14
  unsigned int v14; // edx
  __int64 v15; // r14
  unsigned int v16; // r12d
  _SLIST_ENTRY *v17; // rax
  char v18; // r12
  __int64 v19; // rcx
  __int64 v20; // rdx
  __int64 v21; // rax
  __int64 v23; // r8
  _SLIST_ENTRY *v24; // rax
  __int64 v25; // rax
  __int64 v26; // r12
  PSLIST_ENTRY v27; // rbp
  _SLIST_ENTRY **v28; // rcx
  __int64 v29; // rcx
  __int64 v30; // rdx
  __int64 v31; // r8
  __int64 v32; // rax
  __int64 v33; // rcx
  __int64 v34; // r8
  __int64 v35; // rdx
  __int64 v36; // rax
  __int64 v37; // rax
  _QWORD *v38; // rcx
  __int64 v39; // rax
  __int64 v40; // rdi
  __int64 v41; // rdx
  __int64 (__fastcall *v42)(__int64, __int64, __int64, __int64); // rax
  __int64 v43; // r8
  __int64 v44; // rcx
  _SLIST_ENTRY *HeaderData; // rax
  int v46; // ecx
  unsigned __int8 v47; // al
  unsigned int v48; // eax
  __int64 v49; // rdx
  __int64 v50; // [rsp+50h] [rbp-48h]
  char v51[8]; // [rsp+58h] [rbp-40h] BYREF
  char v52[16]; // [rsp+60h] [rbp-38h] BYREF
  int v54; // [rsp+C0h] [rbp+28h]

  v8 = 0LL;
  v10 = 0;
  v11 = a4;
  v12 = a3;
  PoolWithTagPriority = 0LL;
  v14 = 6;
  if ( !a5 || *(_DWORD *)(a5 + 24) + *(_DWORD *)(a5 + 20) != (_DWORD)a3 )
  {
    v18 = a7;
    goto LABEL_14;
  }
  if ( a4 )
  {
    if ( ListEntry && a4 + (_DWORD)a3 == HIDWORD(ListEntry[1].Next) )
    {
      if ( !(unsigned __int8)TcpTcbReassemblyCheckQuota(a1, 0xFFFFFFFFLL, a3, a4) )
        return 3221225626LL;
      goto LABEL_10;
    }
    if ( ReassemblySize + (unsigned __int64)a4 > ReassemblyLimit )
      goto LABEL_95;
    if ( ReassemblySize >= (unsigned __int64)ReassemblyLimit >> 6 )
    {
      if ( ReassemblySize < (unsigned __int64)ReassemblyLimit >> 4 )
        v14 = 24;
    }
    else
    {
      v14 = 48;
    }
    v15 = *(_QWORD *)(a1 + 776);
    v16 = *(unsigned __int16 *)(v15 + 32);
    if ( v16 > v14 )
    {
      if ( (unsigned __int16)v16 > (unsigned __int8)TcpComputeLogarithm(*(_DWORD *)(a1 + 424)) )
        goto LABEL_104;
    }
    else if ( *(_DWORD *)(v15 + 28) + 1 <= v14 )
    {
LABEL_10:
      PoolWithTagPriority = (_SLIST_ENTRY *)ExAllocatePoolWithTagPriority(
                                              (POOL_TYPE)512,
                                              0x18uLL,
                                              0x48526354u,
                                              LowPoolPriority);
      if ( !PoolWithTagPriority )
        return 3221225495LL;
      v17 = (_SLIST_ENTRY *)ExAllocatePoolWithTagPriority((POOL_TYPE)512, v11, 0x42526354u, LowPoolPriority);
      PoolWithTagPriority[1].Next = v17;
      if ( !v17 )
        goto LABEL_107;
      RtlCopyMdlToBuffer(
        *(_QWORD *)(*(_QWORD *)(a2 + 8) + 8LL),
        *(unsigned int *)(*(_QWORD *)(a2 + 8) + 16LL),
        v17,
        v11,
        v51);
      PoolWithTagPriority->Next = 0LL;
      *((_DWORD *)&PoolWithTagPriority->Next + 2) = v11;
      **(_QWORD **)(a5 + 40) = PoolWithTagPriority;
      *(_DWORD *)(a5 + 24) += v11;
      *(_QWORD *)(a5 + 40) = PoolWithTagPriority;
      *(_DWORD *)(*(_QWORD *)(a1 + 776) + 24LL) += v11;
      _InterlockedExchangeAdd64(&ReassemblySize, v11);
      v14 = 6;
      ++*(_DWORD *)(*(_QWORD *)(a1 + 776) + 28LL);
      goto LABEL_13;
    }
    if ( *(_DWORD *)(v15 + 24) < 96 * (*(_DWORD *)(v15 + 28) + 2 * v16) + 224 && (int)v11 < 96 )
      goto LABEL_104;
    goto LABEL_10;
  }
LABEL_13:
  v18 = a7;
  v10 = 1;
  *(_BYTE *)(a5 + 16) |= a7;
LABEL_14:
  if ( !ListEntry || (_DWORD)v11 + v12 != HIDWORD(ListEntry[1].Next) )
  {
    if ( v10 )
    {
      v19 = *(_QWORD *)(a1 + 776);
      v20 = *(_QWORD *)(v19 + 16);
      v21 = v20;
      if ( v20 )
      {
        while ( v21 != a5 )
        {
          v8 = v21;
          v21 = *(_QWORD *)(v21 + 8);
          if ( !v21 )
            goto LABEL_21;
        }
        if ( v21 )
        {
          if ( v8 )
            *(_QWORD *)(v8 + 8) = *(_QWORD *)(a5 + 8);
          else
            *(_QWORD *)(v19 + 16) = *(_QWORD *)(v20 + 8);
        }
      }
LABEL_21:
      if ( *(_DWORD *)(a5 + 24) )
      {
        *(_QWORD *)(a5 + 8) = *(_QWORD *)(*(_QWORD *)(a1 + 776) + 16LL);
        *(_QWORD *)(*(_QWORD *)(a1 + 776) + 16LL) = a5;
      }
      goto LABEL_23;
    }
    if ( v11 + ReassemblySize <= ReassemblyLimit )
    {
      if ( ReassemblySize >= (unsigned __int64)ReassemblyLimit >> 6 )
      {
        if ( ReassemblySize < (unsigned __int64)ReassemblyLimit >> 4 )
          v14 = 24;
      }
      else
      {
        v14 = 48;
      }
      v23 = *(_QWORD *)(a1 + 776);
      v50 = v23;
      v54 = *(unsigned __int16 *)(v23 + 32);
      if ( v54 + 1 <= v14 )
      {
        if ( *(_DWORD *)(v23 + 28) + 1 <= v14 )
        {
LABEL_31:
          if ( !(_DWORD)v11 )
          {
LABEL_35:
            v25 = (unsigned int)(HIDWORD(KeGetPcr()[1].LockArray) + 1);
            if ( (unsigned int)v25 >= *(_DWORD *)ReassemblyPool )
              v25 = (unsigned int)(*(_DWORD *)ReassemblyPool - 1);
            v26 = *(_QWORD *)(*((_QWORD *)ReassemblyPool + 4) + 8 * v25);
            if ( !*(_BYTE *)(v26 + 112) )
              PplpLazyInitializeLookasideList(ReassemblyPool, *(_QWORD *)(*((_QWORD *)ReassemblyPool + 4) + 8 * v25));
            ++*(_DWORD *)(v26 + 20);
            v27 = ExpInterlockedPopEntrySList((PSLIST_HEADER)v26);
            if ( v27
              || (v41 = *(unsigned int *)(v26 + 44),
                  v42 = *(__int64 (__fastcall **)(__int64, __int64, __int64, __int64))(v26 + 48),
                  v43 = *(unsigned int *)(v26 + 40),
                  v44 = *(unsigned int *)(v26 + 36),
                  ++*(_DWORD *)(v26 + 24),
                  (v27 = (PSLIST_ENTRY)v42(v44, v41, v43, v26)) != 0LL) )
            {
              memset(v27, 0, 0x30uLL);
              LOBYTE(v27[1].Next) |= a7;
              HIDWORD(v27[1].Next) = v12;
              *((_DWORD *)&v27[1].Next + 2) = v11;
              v27[2].Next = PoolWithTagPriority;
              *((_QWORD *)&v27[2].Next + 1) = PoolWithTagPriority;
              v27->Next = ListEntry;
              if ( a5 )
                *(_QWORD *)a5 = v27;
              else
                **(_QWORD **)(a1 + 776) = v27;
              *(_DWORD *)(*(_QWORD *)(a1 + 776) + 24LL) += v11;
              _InterlockedExchangeAdd64(&ReassemblySize, v11);
              if ( PoolWithTagPriority )
                ++*(_DWORD *)(*(_QWORD *)(a1 + 776) + 28LL);
              ++*(_WORD *)(*(_QWORD *)(a1 + 776) + 32LL);
              if ( *((_DWORD *)&v27[1].Next + 2) )
              {
                *((_QWORD *)&v27->Next + 1) = *(_QWORD *)(*(_QWORD *)(a1 + 776) + 16LL);
                *(_QWORD *)(*(_QWORD *)(a1 + 776) + 16LL) = v27;
              }
              if ( !ListEntry )
                *(_QWORD *)(*(_QWORD *)(a1 + 776) + 8LL) = v27;
              goto LABEL_23;
            }
            if ( PoolWithTagPriority )
              TcpTcbReassemblyFreeHeaderData(PoolWithTagPriority);
            return 3221225495LL;
          }
          PoolWithTagPriority = (_SLIST_ENTRY *)ExAllocatePoolWithTagPriority(
                                                  (POOL_TYPE)512,
                                                  0x18uLL,
                                                  0x48526354u,
                                                  LowPoolPriority);
          if ( !PoolWithTagPriority )
            return 3221225495LL;
          v24 = (_SLIST_ENTRY *)ExAllocatePoolWithTagPriority((POOL_TYPE)512, v11, 0x42526354u, LowPoolPriority);
          PoolWithTagPriority[1].Next = v24;
          if ( v24 )
          {
            RtlCopyMdlToBuffer(
              *(_QWORD *)(*(_QWORD *)(a2 + 8) + 8LL),
              *(unsigned int *)(*(_QWORD *)(a2 + 8) + 16LL),
              v24,
              v11,
              v52);
            PoolWithTagPriority->Next = 0LL;
            *((_DWORD *)&PoolWithTagPriority->Next + 2) = v11;
            goto LABEL_35;
          }
LABEL_107:
          ExFreePoolWithTag(PoolWithTagPriority, 0x48526354u);
          return 3221225495LL;
        }
        v46 = *(unsigned __int16 *)(v23 + 32);
        goto LABEL_90;
      }
      v47 = TcpComputeLogarithm(*(_DWORD *)(a1 + 424));
      v46 = v54;
      if ( v54 + 1 <= (unsigned int)v47 )
      {
        v23 = v50;
LABEL_90:
        if ( *(_DWORD *)(v23 + 24) >= (unsigned int)(96 * (*(_DWORD *)(v23 + 28) + 2 * v46) + 224) || (int)v11 >= 288 )
          goto LABEL_31;
        _InterlockedIncrement((_DWORD *)&SecurityRod + 1);
        if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) != 1 || (byte_1C0206F31 & 0x10) == 0 )
          return 3221225626LL;
LABEL_117:
        McTemplateK0qqqqqq(
          (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
          (unsigned int)&TCP_CONNECTION_RATE_LIMIT_VIOLATION,
          (unsigned int)&MICROSOFT_TCPIP_PROVIDER,
          0,
          0,
          0,
          SBYTE12(SecurityRod),
          0,
          0);
        return 3221225626LL;
      }
LABEL_104:
      _InterlockedIncrement((_DWORD *)&SecurityRod + 1);
      if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) != 1 || (byte_1C0206F31 & 0x10) == 0 )
        return 3221225626LL;
      goto LABEL_117;
    }
LABEL_95:
    _InterlockedIncrement((_DWORD *)&SecurityRod + 1);
    if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && (byte_1C0206F31 & 0x10) != 0 )
      McTemplateK0qqqqqq(
        (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
        (unsigned int)&TCP_REASSEMBLY_LIMIT_VIOLATION,
        (unsigned int)&MICROSOFT_TCPIP_PROVIDER,
        0,
        SBYTE4(SecurityRod),
        0,
        0,
        0,
        0);
    return 3221225626LL;
  }
  if ( v10 )
  {
    v28 = *(_SLIST_ENTRY ***)(a5 + 40);
    *(_QWORD *)a5 = ListEntry->Next;
    *v28 = ListEntry[2].Next;
    v29 = 0LL;
    *(_QWORD *)(a5 + 40) = *((_QWORD *)&ListEntry[2].Next + 1);
    *(_DWORD *)(a5 + 24) += *((_DWORD *)&ListEntry[1].Next + 2);
    *(_BYTE *)(a5 + 16) |= LOBYTE(ListEntry[1].Next);
    v30 = *(_QWORD *)(a1 + 776);
    v31 = *(_QWORD *)(v30 + 16);
    v32 = v31;
    if ( v31 )
    {
      while ( v32 != a5 )
      {
        v29 = v32;
        v32 = *(_QWORD *)(v32 + 8);
        if ( !v32 )
          goto LABEL_57;
      }
      if ( v32 )
      {
        if ( v29 )
          *(_QWORD *)(v29 + 8) = *(_QWORD *)(a5 + 8);
        else
          *(_QWORD *)(v30 + 16) = *(_QWORD *)(v31 + 8);
      }
    }
LABEL_57:
    v33 = *(_QWORD *)(a1 + 776);
    v34 = 0LL;
    v35 = *(_QWORD *)(v33 + 16);
    v36 = v35;
    if ( v35 )
    {
      while ( (PSLIST_ENTRY)v36 != ListEntry )
      {
        v34 = v36;
        v36 = *(_QWORD *)(v36 + 8);
        if ( !v36 )
          goto LABEL_62;
      }
      if ( v36 )
      {
        if ( v34 )
          *(_QWORD *)(v34 + 8) = *((_QWORD *)&ListEntry->Next + 1);
        else
          *(_QWORD *)(v33 + 16) = *(_QWORD *)(v35 + 8);
      }
    }
LABEL_62:
    if ( *(_DWORD *)(a5 + 24) )
    {
      *(_QWORD *)(a5 + 8) = *(_QWORD *)(*(_QWORD *)(a1 + 776) + 16LL);
      *(_QWORD *)(*(_QWORD *)(a1 + 776) + 16LL) = a5;
    }
    v37 = *(_QWORD *)(a1 + 776);
    if ( *(PSLIST_ENTRY *)(v37 + 8) == ListEntry )
      *(_QWORD *)(v37 + 8) = a5;
    v38 = ReassemblyPool;
    *((_QWORD *)&ListEntry[2].Next + 1) = 0LL;
    ListEntry[2].Next = 0LL;
    v39 = (unsigned int)(HIDWORD(KeGetPcr()[1].LockArray) + 1);
    if ( (unsigned int)v39 >= *(_DWORD *)v38 )
      v39 = (unsigned int)(*(_DWORD *)v38 - 1);
    v40 = *(_QWORD *)(v38[4] + 8 * v39);
    if ( !*(_BYTE *)(v40 + 112) )
      PplpLazyInitializeLookasideList(v38, *(_QWORD *)(v38[4] + 8 * v39));
    ++*(_DWORD *)(v40 + 28);
    if ( ExQueryDepthSList((PSLIST_HEADER)v40) >= *(_WORD *)(v40 + 16) )
    {
      ++*(_DWORD *)(v40 + 32);
      (*(void (__fastcall **)(PSLIST_ENTRY, __int64))(v40 + 56))(ListEntry, v40);
    }
    else
    {
      ExpInterlockedPushEntrySList((PSLIST_HEADER)v40, ListEntry);
    }
    --*(_WORD *)(*(_QWORD *)(a1 + 776) + 32LL);
    goto LABEL_23;
  }
  if ( !(unsigned __int8)TcpTcbReassemblyCheckQuota(a1, 0LL, a3, (unsigned int)v11) )
    return 3221225626LL;
  HeaderData = (_SLIST_ENTRY *)TcpTcbReassemblyAllocateHeaderData(a2, (unsigned int)v11);
  if ( !HeaderData )
    return 3221225495LL;
  HeaderData->Next = ListEntry[2].Next;
  *((_DWORD *)&ListEntry[1].Next + 2) += v11;
  LOBYTE(ListEntry[1].Next) |= v18;
  ListEntry[2].Next = HeaderData;
  HIDWORD(ListEntry[1].Next) = v12;
  *(_DWORD *)(*(_QWORD *)(a1 + 776) + 24LL) += v11;
  _InterlockedExchangeAdd64(&ReassemblySize, v11);
  ++*(_DWORD *)(*(_QWORD *)(a1 + 776) + 28LL);
  TcpTcbReassemblyRemoveSackBlock(a1, ListEntry);
  if ( *((_DWORD *)&ListEntry[1].Next + 2) )
  {
    *((_QWORD *)&ListEntry->Next + 1) = *(_QWORD *)(*(_QWORD *)(a1 + 776) + 16LL);
    *(_QWORD *)(*(_QWORD *)(a1 + 776) + 16LL) = ListEntry;
  }
LABEL_23:
  LOBYTE(v20) = 1;
  TcpTcbSetReassembly(a1, v20);
  if ( (*(_BYTE *)(a1 + 664) & 0x20) != 0 )
  {
    v48 = TcpTcbTotalReassembly(a1);
    v49 = *(_QWORD *)(*(_QWORD *)(a1 + 768) + 40LL);
    if ( *(_DWORD *)(v49 + 32) < v48 )
      *(_DWORD *)(v49 + 32) = v48;
  }
  return 0LL;
}
