/*
 * XREFs of TcpTcbReassemblyRetrieveSegments @ 0x1C0057930
 * Callers:
 *     TcpTcbCarefulDatagram @ 0x1C005FE40 (TcpTcbCarefulDatagram.c)
 *     TcpCanonicalizeUrgentTcbDatagram @ 0x1C014B084 (TcpCanonicalizeUrgentTcbDatagram.c)
 * Callees:
 *     TcpTcbReassemblySetDsack @ 0x1C0057DE8 (TcpTcbReassemblySetDsack.c)
 *     TcpTcbSetReassembly @ 0x1C00586B0 (TcpTcbSetReassembly.c)
 *     PplpLazyInitializeLookasideList @ 0x1C0082594 (PplpLazyInitializeLookasideList.c)
 *     TcpTcbReassemblyCleanupHeader @ 0x1C00C3FE0 (TcpTcbReassemblyCleanupHeader.c)
 *     TcpTcbReassemblyFreeHeaderData @ 0x1C00C4248 (TcpTcbReassemblyFreeHeaderData.c)
 *     _guard_dispatch_icall_nop @ 0x1C00D4740 (_guard_dispatch_icall_nop.c)
 *     TcpTcbReassemblyAdvanceHeader @ 0x1C014AC5C (TcpTcbReassemblyAdvanceHeader.c)
 *     TcpTcbReassemblyFreeMdlChain @ 0x1C014ADEC (TcpTcbReassemblyFreeMdlChain.c)
 *     TcpFindUrgentBoundary @ 0x1C014B334 (TcpFindUrgentBoundary.c)
 */

__int64 __fastcall TcpTcbReassemblyRetrieveSegments(__int64 a1, __int64 a2, _QWORD **a3, int a4, int a5, char *a6)
{
  __int64 v7; // r13
  __int64 v10; // r8
  __int64 v11; // r9
  __int64 *v12; // rdi
  unsigned int v13; // r11d
  unsigned int v14; // ebx
  __int64 v15; // r8
  __int64 *v16; // r14
  ULONG v17; // ebp
  PMDL *p_Mdl; // r12
  ULONG v19; // edx
  struct _MDL *v20; // rax
  struct _MDL *v21; // rbp
  __int64 v22; // rax
  int v23; // edx
  unsigned int v24; // r14d
  int v25; // eax
  unsigned int v26; // edx
  char v27; // dl
  char v28; // cl
  char v29; // dl
  __int64 *v30; // rcx
  __int64 v31; // rdx
  __int64 *v32; // r8
  __int64 *v33; // rax
  __int64 **v34; // rcx
  __int64 *v35; // rdx
  __int64 *v36; // rax
  __int64 v37; // rcx
  int v38; // eax
  _QWORD *v39; // rcx
  int v40; // ebp
  _QWORD *v41; // rbx
  __int64 v42; // r8
  unsigned int v43; // eax
  __int64 v44; // rdx
  __int64 v45; // rax
  __int64 v46; // rbx
  __int64 v47; // rbx
  _QWORD *v48; // rax
  int v49; // ecx
  _DWORD *v50; // r14
  unsigned int v51; // r10d
  unsigned int v52; // ebx
  __int64 v53; // rdx
  int v54; // r11d
  int v55; // r8d
  unsigned int v56; // eax
  __int64 v57; // rdx
  int v58; // ecx
  unsigned int v59; // eax
  int v60; // edx
  __int64 *v61; // rbx
  int UrgentBoundary; // ebx
  int v63; // r11d
  PMDL Mdl; // [rsp+30h] [rbp-58h] BYREF
  __int64 v65; // [rsp+38h] [rbp-50h]
  _BYTE v66[72]; // [rsp+40h] [rbp-48h] BYREF
  unsigned int v67; // [rsp+90h] [rbp+8h]

  v7 = a2;
  v67 = 0;
  if ( (*(_BYTE *)(a1 + 120) & 0x10) == 0 )
    return 0LL;
  LOBYTE(a2) = 1;
  TcpTcbSetReassembly(a1, a2);
  v12 = **(__int64 ***)(a1 + 736);
  if ( !v12 || *((_DWORD *)v12 + 5) - a5 > 0 )
    return 0LL;
  while ( 1 )
  {
    v13 = *((_DWORD *)v12 + 5);
    if ( (int)(v13 - a5) >= 0 )
    {
      if ( *((_DWORD *)v12 + 5) - a5 > 0 )
        return 0LL;
      if ( *(char *)(a1 + 120) < 0 )
      {
        if ( (*(_DWORD *)(a1 + 116) & 0x4000000) != 0 )
        {
          if ( *(_DWORD *)(a1 + 368) == v13 )
            return 0LL;
        }
        else if ( *(_DWORD *)(a1 + 364) == v13 )
        {
          return 0LL;
        }
        UrgentBoundary = TcpFindUrgentBoundary(a1, v13, *((unsigned int *)v12 + 6));
        if ( UrgentBoundary == v63 )
          v14 = v15;
        else
          v14 = UrgentBoundary - v63;
      }
      else
      {
        v14 = *((_DWORD *)v12 + 6);
        v15 = v14;
      }
      v65 = *v12;
      if ( v14 )
      {
        v16 = (__int64 *)v12[4];
        v17 = v14 + *((_DWORD *)v12 + 7);
        Mdl = 0LL;
        p_Mdl = &Mdl;
        if ( v16 )
        {
          do
          {
            if ( !v17 )
              break;
            v19 = v17;
            if ( v17 >= *((_DWORD *)v16 + 2) )
              v19 = *((_DWORD *)v16 + 2);
            v17 -= v19;
            v20 = IoAllocateMdl((PVOID)v16[2], v19, 0, 0, 0LL);
            *p_Mdl = v20;
            if ( !v20 )
            {
              TcpTcbReassemblyFreeMdlChain(Mdl);
              goto LABEL_82;
            }
            MmBuildMdlForNonPagedPool(v20);
            v16 = (__int64 *)*v16;
            p_Mdl = (PMDL *)*p_Mdl;
          }
          while ( v16 );
          v21 = Mdl;
          if ( !Mdl )
            goto LABEL_82;
          v22 = NetioAllocateAndReferenceNetBufferAndNetBufferList(
                  TcpTcbReassemblyFreeNetBufferList,
                  0LL,
                  Mdl,
                  *((unsigned int *)v12 + 7),
                  v14,
                  1);
          v15 = v22;
          if ( v22 )
          {
            v23 = *(_DWORD *)(v22 + 136);
            v24 = v14;
            v25 = v23 & 0x7FFFFFFF;
            v67 = v14;
            v26 = v23 | 0x80000000;
            if ( (v12[2] & 8) == 0 )
              v26 = v25;
            *(_DWORD *)(v15 + 136) = v26;
            if ( !*(_QWORD *)v7 )
              *(_QWORD *)v7 = v15;
            if ( *a3 )
              **a3 = v15;
            *a3 = (_QWORD *)v15;
            LODWORD(v15) = *((_DWORD *)v12 + 6);
            goto LABEL_25;
          }
          TcpTcbReassemblyFreeMdlChain(v21);
        }
LABEL_82:
        LOBYTE(v15) = 1;
        TcpTcbReassemblyCleanupHeader(a1, v12, v15);
LABEL_49:
        v47 = v65;
        goto LABEL_50;
      }
      v24 = 0;
LABEL_25:
      v27 = *a6;
      v28 = *((_BYTE *)v12 + 16);
      if ( v14 < (unsigned int)v15 )
      {
        *a6 = v27 | v28 & 0xFE;
        TcpTcbReassemblyAdvanceHeader(a1, v12, v14);
        return v24;
      }
      v29 = v28 | v27;
      v30 = 0LL;
      *a6 = v29;
      v31 = *(_QWORD *)(a1 + 736);
      v32 = *(__int64 **)(v31 + 16);
      v33 = v32;
      if ( v32 )
      {
        do
        {
          if ( v33 == v12 )
            break;
          v30 = v33;
          v33 = (__int64 *)v33[1];
        }
        while ( v33 );
        if ( v33 )
        {
          if ( v30 )
            v30[1] = v12[1];
          else
            *(_QWORD *)(v31 + 16) = v32[1];
        }
      }
      v34 = *(__int64 ***)(a1 + 736);
      v35 = 0LL;
      v36 = *v34;
      if ( !*v34 )
        goto LABEL_34;
      do
      {
        if ( v36 == v12 )
          break;
        v35 = v36;
        v36 = (__int64 *)*v36;
      }
      while ( v36 );
      if ( v35 )
        *v35 = *v12;
      else
LABEL_34:
        *v34 = (__int64 *)**v34;
      v37 = *(_QWORD *)(a1 + 736);
      if ( *(__int64 **)(v37 + 8) == v12 )
      {
        *(_QWORD *)(v37 + 8) = v35;
        v37 = *(_QWORD *)(a1 + 736);
      }
      if ( !*(_QWORD *)v37 )
      {
        *(_QWORD *)(v37 + 8) = 0LL;
        v37 = *(_QWORD *)(a1 + 736);
        if ( !*(_DWORD *)(v37 + 48) )
        {
          TcpTcbSetReassembly(a1, 0LL);
          v37 = *(_QWORD *)(a1 + 736);
        }
      }
      v38 = *((_DWORD *)v12 + 6) + *((_DWORD *)v12 + 7);
      *(_DWORD *)(v37 + 24) -= v38;
      _InterlockedExchangeAdd64(&ReassemblySize, -v38);
      v39 = (_QWORD *)v12[4];
      v40 = 0;
      if ( v39 )
      {
        do
        {
          v41 = (_QWORD *)*v39;
          ExFreePoolWithTag(v39, 0x48526354u);
          ++v40;
          v39 = v41;
        }
        while ( v41 );
      }
      v42 = (unsigned int)(HIDWORD(KeGetPcr()[1].LockArray) + 1);
      v43 = *(_DWORD *)ReassemblyPool - 1;
      if ( (unsigned int)v42 < *(_DWORD *)ReassemblyPool )
        v43 = v42;
      v44 = v43;
      v45 = *((_QWORD *)ReassemblyPool + 4);
      v46 = *(_QWORD *)(v45 + 8 * v44);
      if ( !*(_BYTE *)(v46 + 112) )
        PplpLazyInitializeLookasideList(ReassemblyPool, *(_QWORD *)(v45 + 8 * v44), v42, v11);
      ++*(_DWORD *)(v46 + 28);
      if ( ExQueryDepthSList((PSLIST_HEADER)v46) < *(_WORD *)(v46 + 16) )
      {
        ExpInterlockedPushEntrySList((PSLIST_HEADER)v46, (PSLIST_ENTRY)v12);
      }
      else
      {
        ++*(_DWORD *)(v46 + 32);
        (*(void (__fastcall **)(__int64 *, __int64))(v46 + 56))(v12, v46);
      }
      *(_DWORD *)(*(_QWORD *)(a1 + 736) + 28LL) -= v40;
      --*(_WORD *)(*(_QWORD *)(a1 + 736) + 32LL);
      goto LABEL_49;
    }
    v49 = *((_DWORD *)v12 + 6);
    v50 = (_DWORD *)v12[4];
    if ( !v49 )
      goto LABEL_69;
    v51 = *((_DWORD *)v12 + 7);
    v52 = v50[2] - v51;
    if ( *(_QWORD *)v7 )
    {
      v53 = *(_QWORD *)(*(_QWORD *)v7 + 8LL);
      v54 = v13 - a4;
      v55 = *(_DWORD *)(v53 + 16);
      v56 = *(_DWORD *)(v53 + 24) - v54;
      v57 = *(_QWORD *)(v53 + 8);
      if ( v52 >= v56 )
        v52 = v56;
      RtlCopyBufferToMdl(*((_QWORD *)v50 + 2) + v51, v57, (unsigned int)(v54 + v55), v52, v66);
      TcpTcbReassemblySetDsack(a1, *((unsigned int *)v12 + 5), v52);
      v13 = *((_DWORD *)v12 + 5);
      v49 = *((_DWORD *)v12 + 6);
      v51 = *((_DWORD *)v12 + 7);
    }
    else if ( v52 >= a4 - v13 )
    {
      v52 = a4 - v13;
    }
    v58 = v49 - v52;
    *((_DWORD *)v12 + 5) = v13 + v52;
    v59 = v51 + v52;
    *((_DWORD *)v12 + 6) = v58;
    if ( v51 + v52 < v51 )
      break;
    *((_DWORD *)v12 + 7) = v59;
    if ( v58 )
    {
      if ( v50[2] == v59 )
      {
        v12[4] = *(_QWORD *)v50;
        *((_DWORD *)v12 + 7) = 0;
        v60 = v50[2];
        *(_DWORD *)(*(_QWORD *)(a1 + 736) + 24LL) -= v60;
        _InterlockedExchangeAdd64(&ReassemblySize, -v60);
        TcpTcbReassemblyFreeHeaderData(v50);
        --*(_DWORD *)(*(_QWORD *)(a1 + 736) + 28LL);
      }
      goto LABEL_67;
    }
LABEL_69:
    LOBYTE(v10) = 1;
    *a6 |= *((_BYTE *)v12 + 16);
    v61 = (__int64 *)*v12;
    TcpTcbReassemblyCleanupHeader(a1, v12, v10);
    v12 = v61;
LABEL_67:
    if ( !v12 )
      return 0LL;
  }
  v47 = *v12;
  LOBYTE(v10) = 1;
  TcpTcbReassemblyCleanupHeader(a1, v12, v10);
LABEL_50:
  **(_QWORD **)(a1 + 736) = v47;
  v48 = *(_QWORD **)(a1 + 736);
  if ( !*v48 )
  {
    v48[1] = 0LL;
    if ( !*(_DWORD *)(*(_QWORD *)(a1 + 736) + 48LL) )
      TcpTcbSetReassembly(a1, 0LL);
  }
  return v67;
}
