/*
 * XREFs of TcpTcbReassemblyRetrieveSegments @ 0x1C003E15C
 * Callers:
 *     TcpTcbCarefulDatagram @ 0x1C0046D30 (TcpTcbCarefulDatagram.c)
 *     TcpCanonicalizeUrgentTcbDatagram @ 0x1C014AA30 (TcpCanonicalizeUrgentTcbDatagram.c)
 * Callees:
 *     TcpTcbReassemblySetDsack @ 0x1C003E614 (TcpTcbReassemblySetDsack.c)
 *     TcpTcbSetReassembly @ 0x1C003EEDC (TcpTcbSetReassembly.c)
 *     PplpLazyInitializeLookasideList @ 0x1C0083584 (PplpLazyInitializeLookasideList.c)
 *     TcpTcbReassemblyCleanupHeader @ 0x1C00C5F20 (TcpTcbReassemblyCleanupHeader.c)
 *     TcpTcbReassemblyFreeHeaderData @ 0x1C00C6188 (TcpTcbReassemblyFreeHeaderData.c)
 *     _guard_dispatch_icall_nop @ 0x1C00D7140 (_guard_dispatch_icall_nop.c)
 *     TcpTcbReassemblyAdvanceHeader @ 0x1C014A5EC (TcpTcbReassemblyAdvanceHeader.c)
 *     TcpTcbReassemblyFreeMdlChain @ 0x1C014A77C (TcpTcbReassemblyFreeMdlChain.c)
 *     TcpFindUrgentBoundary @ 0x1C014ACE0 (TcpFindUrgentBoundary.c)
 */

__int64 __fastcall TcpTcbReassemblyRetrieveSegments(__int64 a1, __int64 a2, _QWORD **a3, int a4, int a5, char *a6)
{
  __int64 v7; // r13
  __int64 v10; // r8
  __int64 *v11; // rdi
  unsigned int v12; // r14d
  unsigned int v13; // ebx
  unsigned int v14; // ebp
  int v15; // ebp
  PMDL *p_Mdl; // r15
  ULONG v17; // ebp
  __int64 *v18; // r14
  ULONG v19; // edx
  struct _MDL *v20; // rax
  PMDL v21; // rbp
  __int64 v22; // rax
  __int64 v23; // r8
  int v24; // edx
  unsigned int v25; // r15d
  int v26; // eax
  unsigned int v27; // edx
  bool v28; // zf
  char v29; // dl
  char v30; // cl
  char v31; // dl
  __int64 *v32; // rcx
  __int64 v33; // rdx
  __int64 *v34; // r8
  __int64 *v35; // rax
  __int64 **v36; // rcx
  __int64 *v37; // rdx
  __int64 *v38; // rax
  __int64 v39; // rcx
  int v40; // eax
  _QWORD *v41; // rcx
  int v42; // ebp
  _QWORD *v43; // rbx
  unsigned int v44; // r8d
  unsigned int v45; // eax
  __int64 v46; // rdx
  __int64 v47; // rax
  __int64 v48; // rbx
  __int64 v49; // rbx
  _QWORD *v50; // rax
  int v51; // ecx
  _DWORD *v52; // r15
  unsigned int v53; // r10d
  unsigned int v54; // ebx
  __int64 v55; // rdx
  int v56; // r14d
  int v57; // r8d
  unsigned int v58; // eax
  __int64 v59; // rdx
  int v60; // ecx
  unsigned int v61; // eax
  __int64 v62; // rax
  int v63; // edx
  __int64 *v64; // rbx
  int UrgentBoundary; // ebx
  struct _MDL *v66; // rcx
  PMDL Mdl; // [rsp+30h] [rbp-58h] BYREF
  __int64 v68; // [rsp+38h] [rbp-50h]
  _BYTE v69[72]; // [rsp+40h] [rbp-48h] BYREF
  unsigned int v70; // [rsp+90h] [rbp+8h]

  v7 = a2;
  v70 = 0;
  if ( (*(_BYTE *)(a1 + 120) & 0x10) == 0 )
    return 0LL;
  LOBYTE(a2) = 1;
  TcpTcbSetReassembly(a1, a2);
  v11 = **(__int64 ***)(a1 + 736);
  if ( !v11 || *((_DWORD *)v11 + 5) - a5 > 0 )
    return 0LL;
  while ( 1 )
  {
    v12 = *((_DWORD *)v11 + 5);
    if ( (int)(v12 - a5) >= 0 )
    {
      if ( *((_DWORD *)v11 + 5) - a5 > 0 )
        return 0LL;
      if ( *(char *)(a1 + 120) < 0 )
      {
        if ( (*(_DWORD *)(a1 + 116) & 0x4000000) != 0 )
        {
          if ( *(_DWORD *)(a1 + 368) == v12 )
            return 0LL;
        }
        else if ( *(_DWORD *)(a1 + 364) == v12 )
        {
          return 0LL;
        }
        v14 = *((_DWORD *)v11 + 6);
        UrgentBoundary = TcpFindUrgentBoundary(a1, v12, v14);
        if ( UrgentBoundary == v12 )
          v13 = v14;
        else
          v13 = UrgentBoundary - v12;
      }
      else
      {
        v13 = *((_DWORD *)v11 + 6);
        v14 = v13;
      }
      v68 = *v11;
      if ( v13 )
      {
        v15 = *((_DWORD *)v11 + 7);
        p_Mdl = &Mdl;
        Mdl = 0LL;
        v17 = v13 + v15;
        v18 = (__int64 *)v11[4];
        if ( !v18 )
        {
LABEL_84:
          LOBYTE(v10) = 1;
          TcpTcbReassemblyCleanupHeader(a1, v11, v10);
LABEL_49:
          v49 = v68;
          goto LABEL_50;
        }
        while ( v17 )
        {
          v19 = v17;
          if ( v17 >= *((_DWORD *)v18 + 2) )
            v19 = *((_DWORD *)v18 + 2);
          v17 -= v19;
          v20 = IoAllocateMdl((PVOID)v18[2], v19, 0, 0, 0LL);
          *p_Mdl = v20;
          if ( !v20 )
          {
            v66 = Mdl;
LABEL_83:
            TcpTcbReassemblyFreeMdlChain(v66);
            goto LABEL_84;
          }
          MmBuildMdlForNonPagedPool(v20);
          v18 = (__int64 *)*v18;
          p_Mdl = (PMDL *)*p_Mdl;
          if ( !v18 )
            break;
        }
        v21 = Mdl;
        if ( !Mdl )
          goto LABEL_84;
        v22 = NetioAllocateAndReferenceNetBufferAndNetBufferList(
                TcpTcbReassemblyFreeNetBufferList,
                0LL,
                Mdl,
                *((unsigned int *)v11 + 7),
                v13,
                1);
        v23 = v22;
        if ( !v22 )
        {
          v66 = v21;
          goto LABEL_83;
        }
        v24 = *(_DWORD *)(v22 + 136);
        v25 = v13;
        v26 = v24 & 0x7FFFFFFF;
        v70 = v13;
        v27 = v24 | 0x80000000;
        if ( (v11[2] & 8) == 0 )
          v27 = v26;
        v28 = *(_QWORD *)v7 == 0LL;
        *(_DWORD *)(v23 + 136) = v27;
        if ( v28 )
          *(_QWORD *)v7 = v23;
        if ( *a3 )
          **a3 = v23;
        v14 = *((_DWORD *)v11 + 6);
        *a3 = (_QWORD *)v23;
      }
      else
      {
        v25 = 0;
      }
      v29 = *a6;
      v30 = *((_BYTE *)v11 + 16);
      if ( v13 < v14 )
      {
        *a6 = v29 | v30 & 0xFE;
        TcpTcbReassemblyAdvanceHeader(a1, v11, v13);
        return v25;
      }
      v31 = v30 | v29;
      v32 = 0LL;
      *a6 = v31;
      v33 = *(_QWORD *)(a1 + 736);
      v34 = *(__int64 **)(v33 + 16);
      v35 = v34;
      if ( v34 )
      {
        do
        {
          if ( v35 == v11 )
            break;
          v32 = v35;
          v35 = (__int64 *)v35[1];
        }
        while ( v35 );
        if ( v35 )
        {
          if ( v32 )
            v32[1] = v11[1];
          else
            *(_QWORD *)(v33 + 16) = v34[1];
        }
      }
      v36 = *(__int64 ***)(a1 + 736);
      v37 = 0LL;
      v38 = *v36;
      if ( !*v36 )
        goto LABEL_34;
      do
      {
        if ( v38 == v11 )
          break;
        v37 = v38;
        v38 = (__int64 *)*v38;
      }
      while ( v38 );
      if ( v37 )
        *v37 = *v11;
      else
LABEL_34:
        *v36 = (__int64 *)**v36;
      v39 = *(_QWORD *)(a1 + 736);
      if ( *(__int64 **)(v39 + 8) == v11 )
      {
        *(_QWORD *)(v39 + 8) = v37;
        v39 = *(_QWORD *)(a1 + 736);
      }
      if ( !*(_QWORD *)v39 )
      {
        *(_QWORD *)(v39 + 8) = 0LL;
        v39 = *(_QWORD *)(a1 + 736);
        if ( !*(_DWORD *)(v39 + 48) )
        {
          TcpTcbSetReassembly(a1, 0LL);
          v39 = *(_QWORD *)(a1 + 736);
        }
      }
      v40 = *((_DWORD *)v11 + 6) + *((_DWORD *)v11 + 7);
      *(_DWORD *)(v39 + 24) -= v40;
      _InterlockedExchangeAdd64(&ReassemblySize, -v40);
      v41 = (_QWORD *)v11[4];
      v42 = 0;
      if ( v41 )
      {
        do
        {
          v43 = (_QWORD *)*v41;
          ExFreePoolWithTag(v41, 0x48526354u);
          ++v42;
          v41 = v43;
        }
        while ( v43 );
      }
      v44 = HIDWORD(KeGetPcr()[1].LockArray) + 1;
      v45 = *(_DWORD *)ReassemblyPool - 1;
      if ( v44 < *(_DWORD *)ReassemblyPool )
        v45 = v44;
      v46 = v45;
      v47 = *((_QWORD *)ReassemblyPool + 4);
      v48 = *(_QWORD *)(v47 + 8 * v46);
      if ( !*(_BYTE *)(v48 + 112) )
        PplpLazyInitializeLookasideList(ReassemblyPool, *(_QWORD *)(v47 + 8 * v46));
      ++*(_DWORD *)(v48 + 28);
      if ( ExQueryDepthSList((PSLIST_HEADER)v48) < *(_WORD *)(v48 + 16) )
      {
        ExpInterlockedPushEntrySList((PSLIST_HEADER)v48, (PSLIST_ENTRY)v11);
      }
      else
      {
        ++*(_DWORD *)(v48 + 32);
        (*(void (__fastcall **)(__int64 *, __int64))(v48 + 56))(v11, v48);
      }
      *(_DWORD *)(*(_QWORD *)(a1 + 736) + 28LL) -= v42;
      --*(_WORD *)(*(_QWORD *)(a1 + 736) + 32LL);
      goto LABEL_49;
    }
    v51 = *((_DWORD *)v11 + 6);
    v52 = (_DWORD *)v11[4];
    if ( !v51 )
      goto LABEL_69;
    v53 = *((_DWORD *)v11 + 7);
    v54 = v52[2] - v53;
    if ( *(_QWORD *)v7 )
    {
      v55 = *(_QWORD *)(*(_QWORD *)v7 + 8LL);
      v56 = v12 - a4;
      v57 = *(_DWORD *)(v55 + 16);
      v58 = *(_DWORD *)(v55 + 24) - v56;
      v59 = *(_QWORD *)(v55 + 8);
      if ( v54 >= v58 )
        v54 = v58;
      RtlCopyBufferToMdl(*((_QWORD *)v52 + 2) + v53, v59, (unsigned int)(v56 + v57), v54, v69);
      TcpTcbReassemblySetDsack(a1, *((unsigned int *)v11 + 5), v54);
      v51 = *((_DWORD *)v11 + 6);
      v53 = *((_DWORD *)v11 + 7);
      v12 = *((_DWORD *)v11 + 5);
    }
    else if ( v54 >= a4 - v12 )
    {
      v54 = a4 - v12;
    }
    v60 = v51 - v54;
    *((_DWORD *)v11 + 5) = v12 + v54;
    v61 = v53 + v54;
    *((_DWORD *)v11 + 6) = v60;
    if ( v53 + v54 < v53 )
      break;
    *((_DWORD *)v11 + 7) = v61;
    if ( v60 )
    {
      if ( v52[2] == v61 )
      {
        v62 = *(_QWORD *)v52;
        *((_DWORD *)v11 + 7) = 0;
        v11[4] = v62;
        v63 = v52[2];
        *(_DWORD *)(*(_QWORD *)(a1 + 736) + 24LL) -= v63;
        _InterlockedExchangeAdd64(&ReassemblySize, -v63);
        TcpTcbReassemblyFreeHeaderData(v52);
        --*(_DWORD *)(*(_QWORD *)(a1 + 736) + 28LL);
      }
      goto LABEL_67;
    }
LABEL_69:
    LOBYTE(v10) = 1;
    *a6 |= *((_BYTE *)v11 + 16);
    v64 = (__int64 *)*v11;
    TcpTcbReassemblyCleanupHeader(a1, v11, v10);
    v11 = v64;
LABEL_67:
    if ( !v11 )
      return 0LL;
  }
  v49 = *v11;
  LOBYTE(v10) = 1;
  TcpTcbReassemblyCleanupHeader(a1, v11, v10);
LABEL_50:
  **(_QWORD **)(a1 + 736) = v49;
  v50 = *(_QWORD **)(a1 + 736);
  if ( !*v50 )
  {
    v50[1] = 0LL;
    if ( !*(_DWORD *)(*(_QWORD *)(a1 + 736) + 48LL) )
      TcpTcbSetReassembly(a1, 0LL);
  }
  return v70;
}
