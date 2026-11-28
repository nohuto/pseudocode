/*
 * XREFs of TcpTcbReassemblyInsertNetBufferList @ 0x1C00580C0
 * Callers:
 *     TcpTcbReassemblyInsertSegment @ 0x1C0057ED4 (TcpTcbReassemblyInsertSegment.c)
 * Callees:
 *     TcpComputeLogarithm @ 0x1C004153C (TcpComputeLogarithm.c)
 *     TcpTcbSetReassembly @ 0x1C00586B0 (TcpTcbSetReassembly.c)
 *     PplpLazyInitializeLookasideList @ 0x1C0082594 (PplpLazyInitializeLookasideList.c)
 *     TcpTcbReassemblyFreeHeader @ 0x1C00C4170 (TcpTcbReassemblyFreeHeader.c)
 *     TcpTcbReassemblyFreeHeaderData @ 0x1C00C4248 (TcpTcbReassemblyFreeHeaderData.c)
 *     TcpTcbReassemblyRemoveSackBlock @ 0x1C00C4290 (TcpTcbReassemblyRemoveSackBlock.c)
 *     TcpTcbReassemblyCheckQuota @ 0x1C00CC58C (TcpTcbReassemblyCheckQuota.c)
 *     TcpTcbReassemblyInsertSackBlock @ 0x1C00CEFC8 (TcpTcbReassemblyInsertSackBlock.c)
 *     TcpTcbReassemblyAllocateHeaderData @ 0x1C00D0BC8 (TcpTcbReassemblyAllocateHeaderData.c)
 *     _guard_dispatch_icall_nop @ 0x1C00D4740 (_guard_dispatch_icall_nop.c)
 *     TcpTcbTotalReassembly @ 0x1C0135EF0 (TcpTcbTotalReassembly.c)
 *     McTemplateK0qqqqqq @ 0x1C0139F94 (McTemplateK0qqqqqq.c)
 */

__int64 __fastcall TcpTcbReassemblyInsertNetBufferList(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        PSLIST_ENTRY ListEntry,
        char a7)
{
  SIZE_T v9; // rbp
  int v10; // r13d
  _SLIST_ENTRY *PoolWithTagPriority; // r15
  char v12; // cl
  unsigned int v13; // r12d
  unsigned int v14; // ecx
  __int64 v15; // r15
  unsigned int v16; // r13d
  _SLIST_ENTRY *v17; // rax
  PSLIST_ENTRY v18; // rdx
  _SLIST_ENTRY *v19; // rcx
  _SLIST_ENTRY *Next; // r8
  _SLIST_ENTRY *v21; // rax
  __int64 v23; // rdx
  _SLIST_ENTRY *v24; // rax
  __int64 v25; // r8
  unsigned int v26; // eax
  __int64 v27; // rdx
  __int64 v28; // rax
  __int64 v29; // r13
  __int64 v30; // rdx
  __int64 (__fastcall *v31)(__int64, __int64, __int64, __int64); // rax
  __int64 v32; // r8
  __int64 v33; // rcx
  _SLIST_ENTRY **v34; // rcx
  _SLIST_ENTRY *v35; // r10
  __int64 v36; // rax
  int v37; // ecx
  _SLIST_ENTRY *HeaderData; // rax
  unsigned __int8 v39; // al
  unsigned int v40; // eax
  __int64 v41; // rdx
  __int64 v42; // [rsp+50h] [rbp-58h]
  char v43[8]; // [rsp+58h] [rbp-50h] BYREF
  char v44[72]; // [rsp+60h] [rbp-48h] BYREF
  int v46; // [rsp+C0h] [rbp+18h]
  int v47; // [rsp+D0h] [rbp+28h]

  v46 = a3;
  v9 = (unsigned int)a4;
  v10 = a3;
  PoolWithTagPriority = 0LL;
  v12 = 0;
  v13 = 48;
  if ( a5 && *(_DWORD *)(a5 + 24) + *(_DWORD *)(a5 + 20) == (_DWORD)a3 )
  {
    if ( !(_DWORD)a4 )
    {
LABEL_14:
      v12 = 1;
      *(_BYTE *)(a5 + 16) |= a7;
      goto LABEL_15;
    }
    if ( ListEntry && (_DWORD)a3 + (_DWORD)a4 == HIDWORD(ListEntry[1].Next) )
    {
      if ( !(unsigned __int8)TcpTcbReassemblyCheckQuota(a1, 0xFFFFFFFFLL, a3, (unsigned int)a4) )
        return 3221225626LL;
      goto LABEL_11;
    }
    if ( ReassemblySize + (unsigned __int64)(unsigned int)a4 > ReassemblyLimit )
      goto LABEL_67;
    if ( ReassemblySize >= (unsigned __int64)ReassemblyLimit >> 6 )
      v14 = ReassemblySize < (unsigned __int64)ReassemblyLimit >> 4 ? 24 : 6;
    else
      v14 = 48;
    v15 = *(_QWORD *)(a1 + 736);
    v16 = *(unsigned __int16 *)(v15 + 32);
    if ( v16 > v14 )
    {
      if ( (unsigned __int16)v16 > (unsigned __int8)TcpComputeLogarithm(*(_DWORD *)(a1 + 376)) )
        goto LABEL_72;
    }
    else if ( *(_DWORD *)(v15 + 28) + 1 <= v14 )
    {
LABEL_11:
      PoolWithTagPriority = (_SLIST_ENTRY *)ExAllocatePoolWithTagPriority(
                                              (POOL_TYPE)512,
                                              0x18uLL,
                                              0x48526354u,
                                              LowPoolPriority);
      if ( !PoolWithTagPriority )
        return 3221225495LL;
      v17 = (_SLIST_ENTRY *)ExAllocatePoolWithTagPriority((POOL_TYPE)512, v9, 0x42526354u, LowPoolPriority);
      PoolWithTagPriority[1].Next = v17;
      if ( !v17 )
        goto LABEL_77;
      RtlCopyMdlToBuffer(
        *(_QWORD *)(*(_QWORD *)(a2 + 8) + 8LL),
        *(unsigned int *)(*(_QWORD *)(a2 + 8) + 16LL),
        v17,
        v9,
        v43);
      *((_DWORD *)&PoolWithTagPriority->Next + 2) = v9;
      PoolWithTagPriority->Next = 0LL;
      **(_QWORD **)(a5 + 40) = PoolWithTagPriority;
      *(_DWORD *)(a5 + 24) += v9;
      *(_QWORD *)(a5 + 40) = PoolWithTagPriority;
      *(_DWORD *)(*(_QWORD *)(a1 + 736) + 24LL) += v9;
      _InterlockedExchangeAdd64(&ReassemblySize, v9);
      v10 = v46;
      ++*(_DWORD *)(*(_QWORD *)(a1 + 736) + 28LL);
      goto LABEL_14;
    }
    if ( *(_DWORD *)(v15 + 24) < 96 * (*(_DWORD *)(v15 + 28) + 2 * v16) + 224 && (int)v9 < 96 )
    {
LABEL_81:
      _InterlockedAdd((_DWORD *)&SecurityRod + 1, 1u);
      if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) != 1 || (byte_1C020AC91 & 0x10) == 0 )
        return 3221225626LL;
      goto LABEL_83;
    }
    goto LABEL_11;
  }
LABEL_15:
  if ( !ListEntry || (_DWORD)v9 + v10 != HIDWORD(ListEntry[1].Next) )
  {
    if ( v12 )
    {
      v18 = *(PSLIST_ENTRY *)(a1 + 736);
      v19 = 0LL;
      Next = v18[1].Next;
      v21 = Next;
      if ( Next )
      {
        do
        {
          if ( v21 == (_SLIST_ENTRY *)a5 )
            break;
          v19 = v21;
          v21 = (_SLIST_ENTRY *)*((_QWORD *)&v21->Next + 1);
        }
        while ( v21 );
        if ( v21 )
        {
          if ( v19 )
            *((_QWORD *)&v19->Next + 1) = *(_QWORD *)(a5 + 8);
          else
            v18[1].Next = (_SLIST_ENTRY *)*((_QWORD *)&Next->Next + 1);
        }
      }
      if ( *(_DWORD *)(a5 + 24) )
      {
        *(_QWORD *)(a5 + 8) = *(_QWORD *)(*(_QWORD *)(a1 + 736) + 16LL);
        *(_QWORD *)(*(_QWORD *)(a1 + 736) + 16LL) = a5;
      }
      goto LABEL_24;
    }
    if ( ReassemblySize + v9 <= ReassemblyLimit )
    {
      if ( ReassemblySize >= (unsigned __int64)ReassemblyLimit >> 6 )
        v13 = ReassemblySize < (unsigned __int64)ReassemblyLimit >> 4 ? 24 : 6;
      v23 = *(_QWORD *)(a1 + 736);
      v42 = v23;
      v47 = *(unsigned __int16 *)(v23 + 32);
      if ( v47 + 1 <= v13 )
      {
        if ( *(_DWORD *)(v23 + 28) + 1 <= v13 )
        {
LABEL_31:
          if ( !(_DWORD)v9 )
          {
LABEL_35:
            v25 = (unsigned int)(HIDWORD(KeGetPcr()[1].LockArray) + 1);
            v26 = *(_DWORD *)ReassemblyPool - 1;
            if ( (unsigned int)v25 < *(_DWORD *)ReassemblyPool )
              v26 = v25;
            v27 = v26;
            v28 = *((_QWORD *)ReassemblyPool + 4);
            v29 = *(_QWORD *)(v28 + 8 * v27);
            if ( !*(_BYTE *)(v29 + 112) )
              PplpLazyInitializeLookasideList(ReassemblyPool, *(_QWORD *)(v28 + 8 * v27), v25, a4);
            ++*(_DWORD *)(v29 + 20);
            v18 = ExpInterlockedPopEntrySList((PSLIST_HEADER)v29);
            if ( v18
              || (v30 = *(unsigned int *)(v29 + 44),
                  v31 = *(__int64 (__fastcall **)(__int64, __int64, __int64, __int64))(v29 + 48),
                  v32 = *(unsigned int *)(v29 + 40),
                  v33 = *(unsigned int *)(v29 + 36),
                  ++*(_DWORD *)(v29 + 24),
                  (v18 = (PSLIST_ENTRY)v31(v33, v30, v32, v29)) != 0LL) )
            {
              *((_QWORD *)&v18->Next + 1) = 0LL;
              LODWORD(v18[1].Next) = 0;
              *((_DWORD *)&v18[1].Next + 3) = 0;
              HIDWORD(v18[1].Next) = v46;
              LOBYTE(v18[1].Next) |= a7;
              *((_DWORD *)&v18[1].Next + 2) = v9;
              v18[2].Next = PoolWithTagPriority;
              *((_QWORD *)&v18[2].Next + 1) = PoolWithTagPriority;
              v18->Next = ListEntry;
              if ( a5 )
                *(_QWORD *)a5 = v18;
              else
                **(_QWORD **)(a1 + 736) = v18;
              *(_DWORD *)(*(_QWORD *)(a1 + 736) + 24LL) += v9;
              _InterlockedExchangeAdd64(&ReassemblySize, v9);
              if ( PoolWithTagPriority )
                ++*(_DWORD *)(*(_QWORD *)(a1 + 736) + 28LL);
              ++*(_WORD *)(*(_QWORD *)(a1 + 736) + 32LL);
              if ( *((_DWORD *)&v18[1].Next + 2) )
              {
                *((_QWORD *)&v18->Next + 1) = *(_QWORD *)(*(_QWORD *)(a1 + 736) + 16LL);
                *(_QWORD *)(*(_QWORD *)(a1 + 736) + 16LL) = v18;
              }
              if ( !ListEntry )
                *(_QWORD *)(*(_QWORD *)(a1 + 736) + 8LL) = v18;
              goto LABEL_24;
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
          v24 = (_SLIST_ENTRY *)ExAllocatePoolWithTagPriority((POOL_TYPE)512, v9, 0x42526354u, LowPoolPriority);
          PoolWithTagPriority[1].Next = v24;
          if ( v24 )
          {
            RtlCopyMdlToBuffer(
              *(_QWORD *)(*(_QWORD *)(a2 + 8) + 8LL),
              *(unsigned int *)(*(_QWORD *)(a2 + 8) + 16LL),
              v24,
              v9,
              v44);
            *((_DWORD *)&PoolWithTagPriority->Next + 2) = v9;
            PoolWithTagPriority->Next = 0LL;
            goto LABEL_35;
          }
LABEL_77:
          ExFreePoolWithTag(PoolWithTagPriority, 0x48526354u);
          return 3221225495LL;
        }
        v37 = *(unsigned __int16 *)(v23 + 32);
        goto LABEL_59;
      }
      v39 = TcpComputeLogarithm(*(_DWORD *)(a1 + 376));
      v37 = v47;
      if ( v47 + 1 <= (unsigned int)v39 )
      {
        v23 = v42;
LABEL_59:
        if ( *(_DWORD *)(v23 + 24) >= (unsigned int)(96 * (*(_DWORD *)(v23 + 28) + 2 * v37) + 224) || (int)v9 >= 288 )
          goto LABEL_31;
        goto LABEL_81;
      }
LABEL_72:
      _InterlockedAdd((_DWORD *)&SecurityRod + 1, 1u);
      if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) != 1 || (byte_1C020AC91 & 0x10) == 0 )
        return 3221225626LL;
LABEL_83:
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
LABEL_67:
    _InterlockedAdd((_DWORD *)&SecurityRod + 1, 1u);
    if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && (byte_1C020AC91 & 0x10) != 0 )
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
  if ( v12 )
  {
    v34 = *(_SLIST_ENTRY ***)(a5 + 40);
    *(_QWORD *)a5 = ListEntry->Next;
    *v34 = ListEntry[2].Next;
    *(_QWORD *)(a5 + 40) = *((_QWORD *)&ListEntry[2].Next + 1);
    *(_DWORD *)(a5 + 24) += *((_DWORD *)&ListEntry[1].Next + 2);
    *(_BYTE *)(a5 + 16) |= LOBYTE(ListEntry[1].Next);
    TcpTcbReassemblyRemoveSackBlock(a1, a5);
    TcpTcbReassemblyRemoveSackBlock(a1, ListEntry);
    TcpTcbReassemblyInsertSackBlock(a1);
    v36 = *(_QWORD *)(a1 + 736);
    if ( *(PSLIST_ENTRY *)(v36 + 8) == ListEntry )
      *(_QWORD *)(v36 + 8) = a5;
    *((_QWORD *)&ListEntry[2].Next + 1) = v35;
    ListEntry[2].Next = v35;
    TcpTcbReassemblyFreeHeader(ListEntry);
    --*(_WORD *)(*(_QWORD *)(a1 + 736) + 32LL);
    goto LABEL_24;
  }
  if ( !(unsigned __int8)TcpTcbReassemblyCheckQuota(a1, 0LL, a3, (unsigned int)v9) )
    return 3221225626LL;
  HeaderData = (_SLIST_ENTRY *)TcpTcbReassemblyAllocateHeaderData(a2, (unsigned int)v9);
  if ( !HeaderData )
    return 3221225495LL;
  HeaderData->Next = ListEntry[2].Next;
  *((_DWORD *)&ListEntry[1].Next + 2) += v9;
  ListEntry[2].Next = HeaderData;
  LOBYTE(ListEntry[1].Next) |= a7;
  HIDWORD(ListEntry[1].Next) = v10;
  *(_DWORD *)(*(_QWORD *)(a1 + 736) + 24LL) += v9;
  _InterlockedExchangeAdd64(&ReassemblySize, v9);
  ++*(_DWORD *)(*(_QWORD *)(a1 + 736) + 28LL);
  TcpTcbReassemblyRemoveSackBlock(a1, ListEntry);
  TcpTcbReassemblyInsertSackBlock(a1);
LABEL_24:
  LOBYTE(v18) = 1;
  TcpTcbSetReassembly(a1, v18);
  if ( (*(_BYTE *)(a1 + 616) & 0x20) != 0 )
  {
    v40 = TcpTcbTotalReassembly(a1);
    v41 = *(_QWORD *)(*(_QWORD *)(a1 + 728) + 40LL);
    if ( *(_DWORD *)(v41 + 32) < v40 )
      *(_DWORD *)(v41 + 32) = v40;
  }
  return 0LL;
}
