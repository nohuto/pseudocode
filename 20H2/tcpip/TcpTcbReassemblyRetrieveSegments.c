/*
 * XREFs of TcpTcbReassemblyRetrieveSegments @ 0x1C004FD68
 * Callers:
 *     TcpTcbCarefulDatagram @ 0x1C005E080 (TcpTcbCarefulDatagram.c)
 *     TcpCanonicalizeUrgentTcbDatagram @ 0x1C0114C74 (TcpCanonicalizeUrgentTcbDatagram.c)
 * Callees:
 *     TcpTcbReassemblyAllocateMdlChain @ 0x1C004F538 (TcpTcbReassemblyAllocateMdlChain.c)
 *     TcpTcbReassemblyRemoveSackBlock @ 0x1C004F5CC (TcpTcbReassemblyRemoveSackBlock.c)
 *     TcpTcbReassemblySetDsack @ 0x1C004F790 (TcpTcbReassemblySetDsack.c)
 *     TcpTcbSetReassembly @ 0x1C0051E78 (TcpTcbSetReassembly.c)
 *     PplpLazyInitializeLookasideList @ 0x1C0074760 (PplpLazyInitializeLookasideList.c)
 *     TcpTcbReassemblyFreeHeaderData @ 0x1C00A3768 (TcpTcbReassemblyFreeHeaderData.c)
 *     _guard_dispatch_icall_nop @ 0x1C00A83F0 (_guard_dispatch_icall_nop.c)
 *     TcpFindUrgentBoundary @ 0x1C011516C (TcpFindUrgentBoundary.c)
 *     TcpTcbReassemblyAdvanceHeader @ 0x1C01176FC (TcpTcbReassemblyAdvanceHeader.c)
 *     TcpTcbReassemblyCleanupHeader @ 0x1C011784C (TcpTcbReassemblyCleanupHeader.c)
 *     TcpTcbReassemblyFreeMdlChain @ 0x1C0117A34 (TcpTcbReassemblyFreeMdlChain.c)
 */

__int64 __fastcall TcpTcbReassemblyRetrieveSegments(__int64 a1, __int64 a2, _QWORD **a3, int a4, int a5, char *a6)
{
  __int64 v6; // r13
  bool v7; // zf
  unsigned int v9; // ebp
  __int64 v11; // r8
  __int64 v12; // rdi
  unsigned int v13; // r14d
  unsigned int v14; // ebx
  unsigned int v15; // ebp
  __int64 v16; // r14
  PMDL MdlChain; // rax
  __int64 v18; // r8
  struct _MDL *v19; // rbp
  __int64 v20; // rax
  __int64 v21; // r8
  int v22; // edx
  int v23; // eax
  unsigned int v24; // edx
  char v25; // dl
  char v26; // cl
  _QWORD **v27; // rcx
  _QWORD *v28; // rdx
  _QWORD *v29; // rax
  __int64 v30; // rcx
  int v31; // eax
  _QWORD *v32; // rcx
  int v33; // ebp
  _QWORD *v34; // rbx
  unsigned int v35; // r8d
  unsigned int v36; // eax
  __int64 v37; // rdx
  __int64 v38; // rax
  __int64 v39; // rbx
  _QWORD *v40; // rax
  int v41; // ecx
  _DWORD *v42; // r15
  unsigned int v43; // r10d
  unsigned int v44; // ebx
  __int64 v45; // rdx
  int v46; // r14d
  int v47; // r8d
  unsigned int v48; // eax
  __int64 v49; // rdx
  int v50; // ecx
  unsigned int v51; // eax
  __int64 v52; // rax
  int v53; // edx
  __int64 v54; // rbx
  int UrgentBoundary; // ebx
  __int64 v56[9]; // [rsp+30h] [rbp-48h] BYREF
  unsigned int v57; // [rsp+80h] [rbp+8h]

  v6 = a2;
  v7 = (*(_BYTE *)(a1 + 120) & 0x10) == 0;
  v56[0] = 0LL;
  v9 = 0;
  v57 = 0;
  if ( v7 )
    return 0LL;
  LOBYTE(a2) = 1;
  TcpTcbSetReassembly(a1, a2);
  v12 = **(_QWORD **)(a1 + 792);
  if ( !v12 || *(_DWORD *)(v12 + 20) - a5 > 0 )
    return 0LL;
  while ( 1 )
  {
    v13 = *(_DWORD *)(v12 + 20);
    if ( (int)(v13 - a5) >= 0 )
    {
      if ( *(_DWORD *)(v12 + 20) - a5 > 0 )
        return 0LL;
      if ( *(char *)(a1 + 120) < 0 )
      {
        if ( (*(_DWORD *)(a1 + 116) & 0x4000000) != 0 )
        {
          if ( *(_DWORD *)(a1 + 416) == v13 )
            return 0LL;
        }
        else if ( *(_DWORD *)(a1 + 412) == v13 )
        {
          return 0LL;
        }
        v15 = *(_DWORD *)(v12 + 24);
        UrgentBoundary = TcpFindUrgentBoundary(a1, v13, v15);
        if ( UrgentBoundary == v13 )
          v14 = v15;
        else
          v14 = UrgentBoundary - v13;
      }
      else
      {
        v14 = *(_DWORD *)(v12 + 24);
        v15 = v14;
      }
      v16 = *(_QWORD *)v12;
      if ( !v14 )
        goto LABEL_19;
      MdlChain = TcpTcbReassemblyAllocateMdlChain(v12, v14);
      v19 = MdlChain;
      if ( MdlChain )
      {
        v20 = NetioAllocateAndReferenceNetBufferAndNetBufferList(
                TcpTcbReassemblyFreeNetBufferList,
                0LL,
                MdlChain,
                *(unsigned int *)(v12 + 28),
                v14,
                1,
                v56[0]);
        v21 = v20;
        if ( v20 )
        {
          v22 = *(_DWORD *)(v20 + 136);
          v23 = v22 & 0x7FFFFFFF;
          v24 = v22 | 0x80000000;
          v57 = v14;
          if ( (*(_BYTE *)(v12 + 16) & 8) == 0 )
            v24 = v23;
          *(_DWORD *)(v21 + 136) = v24;
          if ( !*(_QWORD *)v6 )
            *(_QWORD *)v6 = v21;
          if ( *a3 )
            **a3 = v21;
          v15 = *(_DWORD *)(v12 + 24);
          *a3 = (_QWORD *)v21;
LABEL_19:
          v25 = *a6;
          v26 = *(_BYTE *)(v12 + 16);
          if ( v14 < v15 )
          {
            *a6 = v25 | v26 & 0xFE;
            TcpTcbReassemblyAdvanceHeader(a1, v12, v14);
            return v57;
          }
          *a6 = v26 | v25;
          TcpTcbReassemblyRemoveSackBlock(a1, v12);
          v27 = *(_QWORD ***)(a1 + 792);
          v28 = 0LL;
          v29 = *v27;
          if ( !*v27 )
            goto LABEL_23;
          do
          {
            if ( v29 == (_QWORD *)v12 )
              break;
            v28 = v29;
            v29 = (_QWORD *)*v29;
          }
          while ( v29 );
          if ( v28 )
            *v28 = *(_QWORD *)v12;
          else
LABEL_23:
            *v27 = (_QWORD *)**v27;
          v30 = *(_QWORD *)(a1 + 792);
          if ( *(_QWORD *)(v30 + 8) == v12 )
          {
            *(_QWORD *)(v30 + 8) = v28;
            v30 = *(_QWORD *)(a1 + 792);
          }
          if ( !*(_QWORD *)v30 )
          {
            *(_QWORD *)(v30 + 8) = 0LL;
            v30 = *(_QWORD *)(a1 + 792);
            if ( !*(_DWORD *)(v30 + 48) )
            {
              TcpTcbSetReassembly(a1, 0LL);
              v30 = *(_QWORD *)(a1 + 792);
            }
          }
          v31 = *(_DWORD *)(v12 + 24) + *(_DWORD *)(v12 + 28);
          *(_DWORD *)(v30 + 24) -= v31;
          _InterlockedExchangeAdd64(&ReassemblySize, -v31);
          v32 = *(_QWORD **)(v12 + 32);
          v33 = 0;
          if ( v32 )
          {
            do
            {
              v34 = (_QWORD *)*v32;
              ExFreePoolWithTag(v32, 0x48526354u);
              ++v33;
              v32 = v34;
            }
            while ( v34 );
          }
          v35 = HIDWORD(KeGetPcr()[1].LockArray) + 1;
          v36 = *(_DWORD *)ReassemblyPool - 1;
          if ( v35 < *(_DWORD *)ReassemblyPool )
            v36 = v35;
          v37 = v36;
          v38 = *((_QWORD *)ReassemblyPool + 4);
          v39 = *(_QWORD *)(v38 + 8 * v37);
          if ( !*(_BYTE *)(v39 + 112) )
            PplpLazyInitializeLookasideList(ReassemblyPool, *(_QWORD *)(v38 + 8 * v37));
          ++*(_DWORD *)(v39 + 28);
          if ( ExQueryDepthSList((PSLIST_HEADER)v39) < *(_WORD *)(v39 + 16) )
          {
            ExpInterlockedPushEntrySList((PSLIST_HEADER)v39, (PSLIST_ENTRY)v12);
          }
          else
          {
            ++*(_DWORD *)(v39 + 32);
            (*(void (__fastcall **)(__int64, __int64))(v39 + 56))(v12, v39);
          }
          *(_DWORD *)(*(_QWORD *)(a1 + 792) + 28LL) -= v33;
          --*(_WORD *)(*(_QWORD *)(a1 + 792) + 32LL);
          goto LABEL_38;
        }
        TcpTcbReassemblyFreeMdlChain(v19);
      }
      LOBYTE(v18) = 1;
      TcpTcbReassemblyCleanupHeader(a1, v12, v18);
LABEL_38:
      v9 = v57;
      goto LABEL_39;
    }
    v41 = *(_DWORD *)(v12 + 24);
    v42 = *(_DWORD **)(v12 + 32);
    if ( !v41 )
      goto LABEL_58;
    v43 = *(_DWORD *)(v12 + 28);
    v44 = v42[2] - v43;
    if ( *(_QWORD *)v6 )
    {
      v45 = *(_QWORD *)(*(_QWORD *)v6 + 8LL);
      v46 = v13 - a4;
      v47 = *(_DWORD *)(v45 + 16);
      v48 = *(_DWORD *)(v45 + 24) - v46;
      v49 = *(_QWORD *)(v45 + 8);
      if ( v44 >= v48 )
        v44 = v48;
      RtlCopyBufferToMdl(*((_QWORD *)v42 + 2) + v43, v49, (unsigned int)(v46 + v47), v44, v56);
      TcpTcbReassemblySetDsack(a1, *(_DWORD *)(v12 + 20), v44);
      v41 = *(_DWORD *)(v12 + 24);
      v43 = *(_DWORD *)(v12 + 28);
      v13 = *(_DWORD *)(v12 + 20);
    }
    else if ( v44 >= a4 - v13 )
    {
      v44 = a4 - v13;
    }
    v50 = v41 - v44;
    *(_DWORD *)(v12 + 20) = v13 + v44;
    v51 = v43 + v44;
    *(_DWORD *)(v12 + 24) = v50;
    if ( v43 + v44 < v43 )
      break;
    *(_DWORD *)(v12 + 28) = v51;
    if ( v50 )
    {
      if ( v42[2] == v51 )
      {
        v52 = *(_QWORD *)v42;
        *(_DWORD *)(v12 + 28) = 0;
        *(_QWORD *)(v12 + 32) = v52;
        v53 = v42[2];
        *(_DWORD *)(*(_QWORD *)(a1 + 792) + 24LL) -= v53;
        _InterlockedExchangeAdd64(&ReassemblySize, -v53);
        TcpTcbReassemblyFreeHeaderData(v42);
        --*(_DWORD *)(*(_QWORD *)(a1 + 792) + 28LL);
      }
      goto LABEL_53;
    }
LABEL_58:
    LOBYTE(v11) = 1;
    *a6 |= *(_BYTE *)(v12 + 16);
    v54 = *(_QWORD *)v12;
    TcpTcbReassemblyCleanupHeader(a1, v12, v11);
    v12 = v54;
LABEL_53:
    if ( !v12 )
      return 0LL;
  }
  v16 = *(_QWORD *)v12;
  LOBYTE(v11) = 1;
  TcpTcbReassemblyCleanupHeader(a1, v12, v11);
LABEL_39:
  **(_QWORD **)(a1 + 792) = v16;
  v40 = *(_QWORD **)(a1 + 792);
  if ( !*v40 )
  {
    v40[1] = 0LL;
    if ( !*(_DWORD *)(*(_QWORD *)(a1 + 792) + 48LL) )
      TcpTcbSetReassembly(a1, 0LL);
  }
  return v9;
}
