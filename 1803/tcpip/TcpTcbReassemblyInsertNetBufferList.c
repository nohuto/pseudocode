/*
 * XREFs of TcpTcbReassemblyInsertNetBufferList @ 0x1C0008C40
 * Callers:
 *     TcpTcbReassemblyInsertSegment @ 0x1C00089B0 (TcpTcbReassemblyInsertSegment.c)
 * Callees:
 *     TcpTcbSetReassembly @ 0x1C000945C (TcpTcbSetReassembly.c)
 *     PplpLazyInitializeLookasideList @ 0x1C00095E8 (PplpLazyInitializeLookasideList.c)
 *     TcpComputeLogarithm @ 0x1C006DAB0 (TcpComputeLogarithm.c)
 *     TcpTcbReassemblyCheckQuota @ 0x1C00914A0 (TcpTcbReassemblyCheckQuota.c)
 *     _guard_dispatch_icall_nop @ 0x1C00950D0 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C0095440 (memset.c)
 *     TcpTcbTotalReassembly @ 0x1C00ED7EC (TcpTcbTotalReassembly.c)
 *     McTemplateK0qqqqqq @ 0x1C00F21B4 (McTemplateK0qqqqqq.c)
 *     TcpTcbReassemblyFreeHeaderData @ 0x1C010AD1C (TcpTcbReassemblyFreeHeaderData.c)
 */

__int64 __fastcall TcpTcbReassemblyInsertNetBufferList(
        __int64 a1,
        __int64 a2,
        int a3,
        unsigned int a4,
        __int64 a5,
        PSLIST_ENTRY ListEntry,
        char a7)
{
  __int64 v8; // r15
  char v10; // cl
  SIZE_T v11; // rbp
  int v12; // r12d
  _SLIST_ENTRY *PoolWithTagPriority; // rsi
  unsigned int v14; // r8d
  SIZE_T v15; // r14
  __int64 v16; // rsi
  unsigned int v17; // r12d
  _SLIST_ENTRY *v18; // rax
  char v19; // r14
  __int64 v20; // rcx
  __int64 v21; // rdx
  __int64 v22; // rax
  __int64 v24; // r14
  _SLIST_ENTRY *v25; // rax
  __int64 v26; // rax
  __int64 v27; // r15
  PSLIST_ENTRY v28; // r14
  _SLIST_ENTRY **v29; // rcx
  __int64 v30; // rcx
  __int64 v31; // rdx
  __int64 v32; // r8
  __int64 v33; // rax
  __int64 v34; // rcx
  __int64 v35; // r8
  __int64 v36; // rdx
  __int64 v37; // rax
  __int64 v38; // rax
  _QWORD *v39; // rcx
  __int64 v40; // rax
  __int64 v41; // rbx
  __int64 v42; // rsi
  int v43; // r12d
  _SLIST_ENTRY *v44; // rbx
  _SLIST_ENTRY *v45; // rax
  __int64 v46; // rcx
  __int64 v47; // rax
  __int64 v48; // rdx
  __int64 (__fastcall *v49)(__int64, __int64, __int64, __int64); // rax
  __int64 v50; // r8
  __int64 v51; // rcx
  int v52; // ecx
  unsigned __int8 v53; // al
  unsigned int v54; // eax
  __int64 v55; // rdx
  char v56[8]; // [rsp+50h] [rbp-58h] BYREF
  char v57[8]; // [rsp+58h] [rbp-50h] BYREF
  char v58[72]; // [rsp+60h] [rbp-48h] BYREF
  int v61; // [rsp+D0h] [rbp+28h]

  v8 = 0LL;
  v10 = 0;
  v11 = a4;
  v12 = a3;
  PoolWithTagPriority = 0LL;
  v14 = 6;
  if ( !a5 || *(_DWORD *)(a5 + 24) + *(_DWORD *)(a5 + 20) != v12 )
  {
    v19 = a7;
    goto LABEL_14;
  }
  if ( a4 )
  {
    if ( ListEntry && v12 + a4 == HIDWORD(ListEntry[1].Next) )
    {
      v15 = a4;
      if ( ReassemblySize + (unsigned __int64)a4 > ReassemblyLimit )
        goto LABEL_110;
      if ( ReassemblySize >= (unsigned __int64)ReassemblyLimit >> 6 )
      {
        if ( ReassemblySize < (unsigned __int64)ReassemblyLimit >> 4 )
          v14 = 24;
      }
      else
      {
        v14 = 48;
      }
      v42 = *(_QWORD *)(a1 + 712);
      v43 = *(unsigned __int16 *)(v42 + 32);
      if ( v43 - 1 > v14 )
      {
        if ( v43 - 1 > (unsigned __int8)TcpComputeLogarithm(*(unsigned int *)(a1 + 360)) )
          goto LABEL_145;
        goto LABEL_80;
      }
      if ( *(_DWORD *)(v42 + 28) + 1 > v14 )
      {
LABEL_80:
        if ( *(_DWORD *)(v42 + 24) < (unsigned int)(96 * (*(_DWORD *)(v42 + 28) + 2 * v43) + 224) && (int)v11 < -96 )
        {
LABEL_119:
          _InterlockedIncrement((_DWORD *)&SecurityRod + 1);
          if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) != 1
            || (Microsoft_Windows_TCPIPEnableBits & 0x1000) == 0 )
          {
            return 3221225626LL;
          }
          goto LABEL_121;
        }
      }
LABEL_10:
      PoolWithTagPriority = (_SLIST_ENTRY *)ExAllocatePoolWithTagPriority(
                                              (POOL_TYPE)512,
                                              0x18uLL,
                                              0x48526354u,
                                              LowPoolPriority);
      if ( !PoolWithTagPriority )
        return 3221225495LL;
      v18 = (_SLIST_ENTRY *)ExAllocatePoolWithTagPriority((POOL_TYPE)512, v15, 0x42526354u, LowPoolPriority);
      PoolWithTagPriority[1].Next = v18;
      if ( !v18 )
        goto LABEL_139;
      RtlCopyMdlToBuffer(
        *(_QWORD *)(*(_QWORD *)(a2 + 8) + 8LL),
        *(unsigned int *)(*(_QWORD *)(a2 + 8) + 16LL),
        v18,
        v15,
        v56);
      PoolWithTagPriority->Next = 0LL;
      *((_DWORD *)&PoolWithTagPriority->Next + 2) = v11;
      **(_QWORD **)(a5 + 40) = PoolWithTagPriority;
      *(_DWORD *)(a5 + 24) += v11;
      *(_QWORD *)(a5 + 40) = PoolWithTagPriority;
      *(_DWORD *)(*(_QWORD *)(a1 + 712) + 24LL) += v11;
      _InterlockedExchangeAdd64(&ReassemblySize, v15);
      v14 = 6;
      v12 = a3;
      ++*(_DWORD *)(*(_QWORD *)(a1 + 712) + 28LL);
      goto LABEL_13;
    }
    v15 = a4;
    if ( ReassemblySize + (unsigned __int64)a4 > ReassemblyLimit )
    {
      _InterlockedIncrement((_DWORD *)&SecurityRod + 1);
      if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) != 1 || (Microsoft_Windows_TCPIPEnableBits & 0x1000) == 0 )
        return 3221225626LL;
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
    if ( ReassemblySize >= (unsigned __int64)ReassemblyLimit >> 6 )
    {
      if ( ReassemblySize < (unsigned __int64)ReassemblyLimit >> 4 )
        v14 = 24;
    }
    else
    {
      v14 = 48;
    }
    v16 = *(_QWORD *)(a1 + 712);
    v17 = *(unsigned __int16 *)(v16 + 32);
    if ( v17 > v14 )
    {
      if ( (unsigned __int16)v17 > (unsigned __int8)TcpComputeLogarithm(*(unsigned int *)(a1 + 360)) )
      {
        _InterlockedIncrement((_DWORD *)&SecurityRod + 1);
        if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) != 1
          || (Microsoft_Windows_TCPIPEnableBits & 0x1000) == 0 )
        {
          return 3221225626LL;
        }
LABEL_137:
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
    }
    else if ( *(_DWORD *)(v16 + 28) + 1 <= v14 )
    {
      goto LABEL_10;
    }
    if ( *(_DWORD *)(v16 + 24) >= 96 * (*(_DWORD *)(v16 + 28) + 2 * v17) + 224 || (int)v11 >= 96 )
      goto LABEL_10;
    _InterlockedIncrement((_DWORD *)&SecurityRod + 1);
    if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) != 1 || (Microsoft_Windows_TCPIPEnableBits & 0x1000) == 0 )
      return 3221225626LL;
    goto LABEL_137;
  }
LABEL_13:
  v19 = a7;
  v10 = 1;
  *(_BYTE *)(a5 + 16) |= a7;
LABEL_14:
  if ( ListEntry && v12 + (_DWORD)v11 == HIDWORD(ListEntry[1].Next) )
  {
    if ( v10 )
    {
      v29 = *(_SLIST_ENTRY ***)(a5 + 40);
      *(_QWORD *)a5 = ListEntry->Next;
      *v29 = ListEntry[2].Next;
      v30 = 0LL;
      *(_QWORD *)(a5 + 40) = *((_QWORD *)&ListEntry[2].Next + 1);
      *(_DWORD *)(a5 + 24) += *((_DWORD *)&ListEntry[1].Next + 2);
      *(_BYTE *)(a5 + 16) |= LOBYTE(ListEntry[1].Next);
      v31 = *(_QWORD *)(a1 + 712);
      v32 = *(_QWORD *)(v31 + 16);
      v33 = v32;
      if ( v32 )
      {
        while ( v33 != a5 )
        {
          v30 = v33;
          v33 = *(_QWORD *)(v33 + 8);
          if ( !v33 )
            goto LABEL_57;
        }
        if ( v33 )
        {
          if ( v30 )
            *(_QWORD *)(v30 + 8) = *(_QWORD *)(a5 + 8);
          else
            *(_QWORD *)(v31 + 16) = *(_QWORD *)(v32 + 8);
        }
      }
LABEL_57:
      v34 = *(_QWORD *)(a1 + 712);
      v35 = 0LL;
      v36 = *(_QWORD *)(v34 + 16);
      v37 = v36;
      if ( v36 )
      {
        while ( (PSLIST_ENTRY)v37 != ListEntry )
        {
          v35 = v37;
          v37 = *(_QWORD *)(v37 + 8);
          if ( !v37 )
            goto LABEL_62;
        }
        if ( v37 )
        {
          if ( v35 )
            *(_QWORD *)(v35 + 8) = *((_QWORD *)&ListEntry->Next + 1);
          else
            *(_QWORD *)(v34 + 16) = *(_QWORD *)(v36 + 8);
        }
      }
LABEL_62:
      if ( *(_DWORD *)(a5 + 24) )
      {
        *(_QWORD *)(a5 + 8) = *(_QWORD *)(*(_QWORD *)(a1 + 712) + 16LL);
        *(_QWORD *)(*(_QWORD *)(a1 + 712) + 16LL) = a5;
      }
      v38 = *(_QWORD *)(a1 + 712);
      if ( *(PSLIST_ENTRY *)(v38 + 8) == ListEntry )
        *(_QWORD *)(v38 + 8) = a5;
      v39 = ReassemblyPool;
      *((_QWORD *)&ListEntry[2].Next + 1) = 0LL;
      ListEntry[2].Next = 0LL;
      v40 = (unsigned int)(HIDWORD(KeGetPcr()[1].LockArray) + 1);
      if ( (unsigned int)v40 >= *(_DWORD *)v39 )
        v40 = (unsigned int)(*(_DWORD *)v39 - 1);
      v41 = *(_QWORD *)(v39[4] + 8 * v40);
      if ( !*(_BYTE *)(v41 + 112) )
        PplpLazyInitializeLookasideList(v39, *(_QWORD *)(v39[4] + 8 * v40));
      ++*(_DWORD *)(v41 + 28);
      if ( ExQueryDepthSList((PSLIST_HEADER)v41) >= *(_WORD *)(v41 + 16) )
      {
        ++*(_DWORD *)(v41 + 32);
        (*(void (__fastcall **)(PSLIST_ENTRY, __int64))(v41 + 56))(ListEntry, v41);
      }
      else
      {
        ExpInterlockedPushEntrySList((PSLIST_HEADER)v41, ListEntry);
      }
      --*(_WORD *)(*(_QWORD *)(a1 + 712) + 32LL);
      goto LABEL_23;
    }
    if ( !(unsigned __int8)TcpTcbReassemblyCheckQuota(a1, 0LL, 6LL, (unsigned int)v11) )
      return 3221225626LL;
    v44 = (_SLIST_ENTRY *)ExAllocatePoolWithTagPriority((POOL_TYPE)512, 0x18uLL, 0x48526354u, LowPoolPriority);
    if ( v44 )
    {
      v45 = (_SLIST_ENTRY *)ExAllocatePoolWithTagPriority((POOL_TYPE)512, v11, 0x42526354u, LowPoolPriority);
      v44[1].Next = v45;
      if ( v45 )
      {
        RtlCopyMdlToBuffer(
          *(_QWORD *)(*(_QWORD *)(a2 + 8) + 8LL),
          *(unsigned int *)(*(_QWORD *)(a2 + 8) + 16LL),
          v45,
          v11,
          v57);
        v44->Next = 0LL;
        *((_DWORD *)&v44->Next + 2) = v11;
        v44->Next = ListEntry[2].Next;
        *((_DWORD *)&ListEntry[1].Next + 2) += v11;
        LOBYTE(ListEntry[1].Next) |= v19;
        ListEntry[2].Next = v44;
        HIDWORD(ListEntry[1].Next) = v12;
        *(_DWORD *)(*(_QWORD *)(a1 + 712) + 24LL) += v11;
        _InterlockedExchangeAdd64(&ReassemblySize, v11);
        ++*(_DWORD *)(*(_QWORD *)(a1 + 712) + 28LL);
        v46 = *(_QWORD *)(a1 + 712);
        v21 = *(_QWORD *)(v46 + 16);
        v47 = v21;
        if ( v21 )
        {
          while ( (PSLIST_ENTRY)v47 != ListEntry )
          {
            v8 = v47;
            v47 = *(_QWORD *)(v47 + 8);
            if ( !v47 )
              goto LABEL_96;
          }
          if ( v47 )
          {
            if ( v8 )
              *(_QWORD *)(v8 + 8) = *((_QWORD *)&ListEntry->Next + 1);
            else
              *(_QWORD *)(v46 + 16) = *(_QWORD *)(v21 + 8);
          }
        }
LABEL_96:
        if ( *((_DWORD *)&ListEntry[1].Next + 2) )
        {
          *((_QWORD *)&ListEntry->Next + 1) = *(_QWORD *)(*(_QWORD *)(a1 + 712) + 16LL);
          *(_QWORD *)(*(_QWORD *)(a1 + 712) + 16LL) = ListEntry;
        }
        goto LABEL_23;
      }
      ExFreePoolWithTag(v44, 0x48526354u);
    }
    return 3221225495LL;
  }
  if ( v10 )
  {
    v20 = *(_QWORD *)(a1 + 712);
    v21 = *(_QWORD *)(v20 + 16);
    v22 = v21;
    if ( v21 )
    {
      while ( v22 != a5 )
      {
        v8 = v22;
        v22 = *(_QWORD *)(v22 + 8);
        if ( !v22 )
          goto LABEL_21;
      }
      if ( v22 )
      {
        if ( v8 )
          *(_QWORD *)(v8 + 8) = *(_QWORD *)(a5 + 8);
        else
          *(_QWORD *)(v20 + 16) = *(_QWORD *)(v21 + 8);
      }
    }
LABEL_21:
    if ( *(_DWORD *)(a5 + 24) )
    {
      *(_QWORD *)(a5 + 8) = *(_QWORD *)(*(_QWORD *)(a1 + 712) + 16LL);
      *(_QWORD *)(*(_QWORD *)(a1 + 712) + 16LL) = a5;
    }
    goto LABEL_23;
  }
  if ( ReassemblySize + v11 > ReassemblyLimit )
  {
LABEL_110:
    _InterlockedIncrement((_DWORD *)&SecurityRod + 1);
    if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && (Microsoft_Windows_TCPIPEnableBits & 0x1000) != 0 )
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
  if ( ReassemblySize >= (unsigned __int64)ReassemblyLimit >> 6 )
  {
    if ( ReassemblySize < (unsigned __int64)ReassemblyLimit >> 4 )
      v14 = 24;
  }
  else
  {
    v14 = 48;
  }
  v24 = *(_QWORD *)(a1 + 712);
  v61 = *(unsigned __int16 *)(v24 + 32);
  if ( v61 + 1 > v14 )
  {
    v53 = TcpComputeLogarithm(*(unsigned int *)(a1 + 360));
    v52 = v61;
    if ( v61 + 1 <= (unsigned int)v53 )
      goto LABEL_101;
LABEL_145:
    _InterlockedIncrement((_DWORD *)&SecurityRod + 1);
    if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) != 1 || (Microsoft_Windows_TCPIPEnableBits & 0x1000) == 0 )
      return 3221225626LL;
LABEL_121:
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
  if ( *(_DWORD *)(v24 + 28) + 1 <= v14 )
    goto LABEL_31;
  v52 = *(unsigned __int16 *)(v24 + 32);
LABEL_101:
  if ( *(_DWORD *)(v24 + 24) < (unsigned int)(96 * (*(_DWORD *)(v24 + 28) + 2 * v52) + 224) && (int)v11 < 288 )
    goto LABEL_119;
LABEL_31:
  if ( !(_DWORD)v11 )
    goto LABEL_35;
  PoolWithTagPriority = (_SLIST_ENTRY *)ExAllocatePoolWithTagPriority(
                                          (POOL_TYPE)512,
                                          0x18uLL,
                                          0x48526354u,
                                          LowPoolPriority);
  if ( !PoolWithTagPriority )
    return 3221225495LL;
  v25 = (_SLIST_ENTRY *)ExAllocatePoolWithTagPriority((POOL_TYPE)512, v11, 0x42526354u, LowPoolPriority);
  PoolWithTagPriority[1].Next = v25;
  if ( !v25 )
  {
LABEL_139:
    ExFreePoolWithTag(PoolWithTagPriority, 0x48526354u);
    return 3221225495LL;
  }
  RtlCopyMdlToBuffer(
    *(_QWORD *)(*(_QWORD *)(a2 + 8) + 8LL),
    *(unsigned int *)(*(_QWORD *)(a2 + 8) + 16LL),
    v25,
    v11,
    v58);
  PoolWithTagPriority->Next = 0LL;
  *((_DWORD *)&PoolWithTagPriority->Next + 2) = v11;
LABEL_35:
  v26 = (unsigned int)(HIDWORD(KeGetPcr()[1].LockArray) + 1);
  if ( (unsigned int)v26 >= *(_DWORD *)ReassemblyPool )
    v26 = (unsigned int)(*(_DWORD *)ReassemblyPool - 1);
  v27 = *(_QWORD *)(*((_QWORD *)ReassemblyPool + 4) + 8 * v26);
  if ( !*(_BYTE *)(v27 + 112) )
    PplpLazyInitializeLookasideList(ReassemblyPool, *(_QWORD *)(*((_QWORD *)ReassemblyPool + 4) + 8 * v26));
  ++*(_DWORD *)(v27 + 20);
  v28 = ExpInterlockedPopEntrySList((PSLIST_HEADER)v27);
  if ( !v28 )
  {
    v48 = *(unsigned int *)(v27 + 44);
    v49 = *(__int64 (__fastcall **)(__int64, __int64, __int64, __int64))(v27 + 48);
    v50 = *(unsigned int *)(v27 + 40);
    v51 = *(unsigned int *)(v27 + 36);
    ++*(_DWORD *)(v27 + 24);
    v28 = (PSLIST_ENTRY)v49(v51, v48, v50, v27);
    if ( !v28 )
    {
      if ( PoolWithTagPriority )
        TcpTcbReassemblyFreeHeaderData(PoolWithTagPriority);
      return 3221225495LL;
    }
  }
  memset(v28, 0, 0x30uLL);
  HIDWORD(v28[1].Next) = a3;
  LOBYTE(v28[1].Next) |= a7;
  *((_DWORD *)&v28[1].Next + 2) = v11;
  v28[2].Next = PoolWithTagPriority;
  *((_QWORD *)&v28[2].Next + 1) = PoolWithTagPriority;
  v28->Next = ListEntry;
  if ( a5 )
    *(_QWORD *)a5 = v28;
  else
    **(_QWORD **)(a1 + 712) = v28;
  *(_DWORD *)(*(_QWORD *)(a1 + 712) + 24LL) += v11;
  _InterlockedExchangeAdd64(&ReassemblySize, v11);
  if ( PoolWithTagPriority )
    ++*(_DWORD *)(*(_QWORD *)(a1 + 712) + 28LL);
  ++*(_WORD *)(*(_QWORD *)(a1 + 712) + 32LL);
  if ( *((_DWORD *)&v28[1].Next + 2) )
  {
    *((_QWORD *)&v28->Next + 1) = *(_QWORD *)(*(_QWORD *)(a1 + 712) + 16LL);
    *(_QWORD *)(*(_QWORD *)(a1 + 712) + 16LL) = v28;
  }
  if ( !ListEntry )
    *(_QWORD *)(*(_QWORD *)(a1 + 712) + 8LL) = v28;
LABEL_23:
  LOBYTE(v21) = 1;
  TcpTcbSetReassembly(a1, v21);
  if ( (*(_BYTE *)(a1 + 592) & 0x20) != 0 )
  {
    v54 = TcpTcbTotalReassembly(a1);
    v55 = *(_QWORD *)(*(_QWORD *)(a1 + 696) + 40LL);
    if ( *(_DWORD *)(v55 + 32) < v54 )
      *(_DWORD *)(v55 + 32) = v54;
  }
  return 0LL;
}
