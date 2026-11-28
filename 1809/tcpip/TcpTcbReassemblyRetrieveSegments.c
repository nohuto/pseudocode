/*
 * XREFs of TcpTcbReassemblyRetrieveSegments @ 0x1C00393FC
 * Callers:
 *     TcpTcbCarefulDatagram @ 0x1C0026150 (TcpTcbCarefulDatagram.c)
 *     TcpCanonicalizeUrgentTcbDatagram @ 0x1C01495CC (TcpCanonicalizeUrgentTcbDatagram.c)
 * Callees:
 *     TcpTcbSetReassembly @ 0x1C0039AF8 (TcpTcbSetReassembly.c)
 *     PplpLazyInitializeLookasideList @ 0x1C0045F00 (PplpLazyInitializeLookasideList.c)
 *     TcpTcbReassemblyAllocateState @ 0x1C009AF08 (TcpTcbReassemblyAllocateState.c)
 *     _guard_dispatch_icall_nop @ 0x1C00E5800 (_guard_dispatch_icall_nop.c)
 *     TcpTcbReassemblyAdvanceHeader @ 0x1C0148F9C (TcpTcbReassemblyAdvanceHeader.c)
 *     TcpTcbReassemblyCleanupHeader @ 0x1C01490EC (TcpTcbReassemblyCleanupHeader.c)
 *     TcpTcbReassemblyFreeMdlChain @ 0x1C0149220 (TcpTcbReassemblyFreeMdlChain.c)
 *     TcpFindUrgentBoundary @ 0x1C0149874 (TcpFindUrgentBoundary.c)
 */

__int64 __fastcall TcpTcbReassemblyRetrieveSegments(__int64 a1, __int64 *a2, _QWORD **a3, int a4, int a5, char *a6)
{
  int v6; // ebp
  __int64 *v7; // rbx
  __int64 v9; // r8
  __int64 *v10; // rdi
  int v11; // edx
  unsigned int v13; // r14d
  unsigned int v14; // ebx
  unsigned int v15; // ebp
  __int64 v16; // r12
  int v17; // ebp
  PMDL *p_Mdl; // r15
  ULONG v19; // ebp
  __int64 *v20; // r14
  ULONG v21; // edx
  struct _MDL *v22; // rax
  PMDL v23; // rbp
  __int64 v24; // rax
  unsigned int v25; // r15d
  unsigned int v26; // r8d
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
  unsigned int v42; // r8d
  unsigned int v43; // eax
  __int64 v44; // rdx
  __int64 v45; // rax
  __int64 v46; // rbx
  _QWORD *v47; // rax
  _DWORD *v48; // r15
  __int64 v49; // rdx
  __int64 v50; // rcx
  unsigned int v51; // ebx
  __int64 v52; // rdx
  int v53; // r14d
  int v54; // r8d
  unsigned int v55; // eax
  __int64 v56; // rdx
  int v57; // ebp
  __int64 v58; // r8
  int v59; // ecx
  int v60; // eax
  int v61; // r9d
  __int64 v62; // rdx
  unsigned int v63; // eax
  int v64; // ecx
  int v65; // ecx
  unsigned int v66; // edx
  __int64 v67; // rax
  int v68; // edx
  void *v69; // rcx
  __int64 v70; // rax
  __int64 *v71; // rcx
  __int64 v72; // rdx
  __int64 *v73; // r15
  __int64 *v74; // r8
  __int64 *v75; // rax
  __int64 **v76; // rdx
  __int64 *v77; // rcx
  __int64 *v78; // rax
  __int64 v79; // r8
  int v80; // edx
  _QWORD *v81; // rbx
  int v82; // r14d
  void *v83; // rcx
  _QWORD *v84; // rbp
  unsigned int v85; // r8d
  unsigned int v86; // eax
  __int64 v87; // rdx
  __int64 v88; // rax
  __int64 v89; // rbx
  struct _MDL *v90; // rcx
  int UrgentBoundary; // ebx
  PMDL Mdl; // [rsp+30h] [rbp-58h] BYREF
  char v93[80]; // [rsp+38h] [rbp-50h] BYREF
  unsigned int v94; // [rsp+90h] [rbp+8h]
  __int64 *v95; // [rsp+98h] [rbp+10h]

  v95 = a2;
  v6 = a4;
  v7 = a2;
  v94 = 0;
  if ( (*(_BYTE *)(a1 + 120) & 0x10) == 0 )
    return 0LL;
  LOBYTE(a2) = 1;
  TcpTcbSetReassembly(a1, a2);
  v10 = **(__int64 ***)(a1 + 776);
  if ( !v10 )
    return 0LL;
  v11 = a5;
  if ( *((_DWORD *)v10 + 5) - a5 > 0 )
    return 0LL;
  while ( 1 )
  {
    v13 = *((_DWORD *)v10 + 5);
    if ( (int)(v13 - v11) >= 0 )
      break;
    v48 = (_DWORD *)v10[4];
    if ( !*((_DWORD *)v10 + 6) )
      goto LABEL_75;
    v49 = *v7;
    v50 = *((unsigned int *)v10 + 7);
    v51 = v48[2] - v50;
    if ( v49 )
    {
      v52 = *(_QWORD *)(v49 + 8);
      v53 = v13 - v6;
      v54 = *(_DWORD *)(v52 + 16);
      v55 = *(_DWORD *)(v52 + 24) - v53;
      v56 = *(_QWORD *)(v52 + 8);
      if ( v51 >= v55 )
        v51 = v55;
      RtlCopyBufferToMdl(*((_QWORD *)v48 + 2) + v50, v56, (unsigned int)(v53 + v54), v51, v93);
      v57 = *((_DWORD *)v10 + 5);
      if ( (*(_BYTE *)(a1 + 681) & 1) != 0
        && (*(_QWORD *)(a1 + 776) || !(unsigned int)TcpTcbReassemblyAllocateState(a1)) )
      {
        v58 = *(_QWORD *)(a1 + 776);
        v59 = v51 + v57;
        v60 = *(_DWORD *)(v58 + 48);
        v61 = *(_DWORD *)(v58 + 44);
        v62 = (unsigned int)(v60 + v61);
        if ( v60 )
        {
          if ( v57 - v61 >= 0 )
          {
            if ( v57 - (int)v62 <= 0 && v59 - (int)v62 > 0 )
              *(_DWORD *)(v58 + 48) = v59 - v61;
            goto LABEL_64;
          }
          if ( v59 - v61 >= 0 )
          {
            *(_DWORD *)(v58 + 44) = v57;
            v70 = *(_QWORD *)(a1 + 776);
            if ( v59 - (int)v62 <= 0 )
            {
              v62 = (unsigned int)(v62 - v57);
              *(_DWORD *)(v70 + 48) = v62;
              goto LABEL_64;
            }
LABEL_74:
            *(_DWORD *)(v70 + 48) = v51;
          }
LABEL_64:
          LOBYTE(v62) = 1;
          TcpTcbSetReassembly(a1, v62);
          goto LABEL_65;
        }
        *(_DWORD *)(v58 + 44) = v57;
        v70 = *(_QWORD *)(a1 + 776);
        goto LABEL_74;
      }
    }
    else if ( v51 >= v6 - v13 )
    {
      v51 = v6 - v13;
    }
LABEL_65:
    v63 = *((_DWORD *)v10 + 7);
    v64 = *((_DWORD *)v10 + 6);
    *((_DWORD *)v10 + 5) += v51;
    v65 = v64 - v51;
    *((_DWORD *)v10 + 6) = v65;
    v66 = v63 + v51;
    if ( v63 + v51 < v63 )
    {
      v16 = *v10;
      goto LABEL_122;
    }
    *((_DWORD *)v10 + 7) = v66;
    if ( v65 )
    {
      if ( v48[2] == v66 )
      {
        v67 = *(_QWORD *)v48;
        *((_DWORD *)v10 + 7) = 0;
        v10[4] = v67;
        v68 = v48[2];
        *(_DWORD *)(*(_QWORD *)(a1 + 776) + 24LL) -= v68;
        _InterlockedExchangeAdd64(&ReassemblySize, -v68);
        v69 = (void *)*((_QWORD *)v48 + 2);
        if ( v69 )
          ExFreePoolWithTag(v69, 0x42526354u);
        ExFreePoolWithTag(v48, 0x48526354u);
        --*(_DWORD *)(*(_QWORD *)(a1 + 776) + 28LL);
      }
      goto LABEL_71;
    }
LABEL_75:
    v71 = 0LL;
    *a6 |= *((_BYTE *)v10 + 16);
    v72 = *(_QWORD *)(a1 + 776);
    v73 = (__int64 *)*v10;
    v74 = *(__int64 **)(v72 + 16);
    v75 = v74;
    if ( v74 )
    {
      do
      {
        if ( v75 == v10 )
          break;
        v71 = v75;
        v75 = (__int64 *)v75[1];
      }
      while ( v75 );
      if ( v75 )
      {
        if ( v71 )
          v71[1] = v10[1];
        else
          *(_QWORD *)(v72 + 16) = v74[1];
      }
    }
    v76 = *(__int64 ***)(a1 + 776);
    v77 = 0LL;
    v78 = *v76;
    if ( !*v76 )
      goto LABEL_83;
    do
    {
      if ( v78 == v10 )
        break;
      v77 = v78;
      v78 = (__int64 *)*v78;
    }
    while ( v78 );
    if ( v77 )
      *v77 = *v10;
    else
LABEL_83:
      *v76 = (__int64 *)**v76;
    v79 = *(_QWORD *)(a1 + 776);
    if ( *(__int64 **)(v79 + 8) == v10 )
    {
      *(_QWORD *)(v79 + 8) = v77;
      v79 = *(_QWORD *)(a1 + 776);
    }
    if ( !*(_QWORD *)v79 )
    {
      *(_QWORD *)(v79 + 8) = 0LL;
      v79 = *(_QWORD *)(a1 + 776);
      if ( !*(_DWORD *)(v79 + 48) )
      {
        TcpTcbSetReassembly(a1, 0LL);
        v79 = *(_QWORD *)(a1 + 776);
      }
    }
    v80 = *((_DWORD *)v10 + 6) + *((_DWORD *)v10 + 7);
    *(_DWORD *)(v79 + 24) -= v80;
    _InterlockedExchangeAdd64(&ReassemblySize, -v80);
    v81 = (_QWORD *)v10[4];
    v82 = 0;
    if ( v81 )
    {
      do
      {
        v83 = (void *)v81[2];
        v84 = (_QWORD *)*v81;
        if ( v83 )
          ExFreePoolWithTag(v83, 0x42526354u);
        ExFreePoolWithTag(v81, 0x48526354u);
        ++v82;
        v81 = v84;
      }
      while ( v84 );
    }
    v85 = HIDWORD(KeGetPcr()[1].LockArray) + 1;
    v86 = *(_DWORD *)ReassemblyPool - 1;
    if ( v85 < *(_DWORD *)ReassemblyPool )
      v86 = v85;
    v87 = v86;
    v88 = *((_QWORD *)ReassemblyPool + 4);
    v89 = *(_QWORD *)(v88 + 8 * v87);
    if ( !*(_BYTE *)(v89 + 112) )
      PplpLazyInitializeLookasideList(ReassemblyPool, *(_QWORD *)(v88 + 8 * v87));
    ++*(_DWORD *)(v89 + 28);
    if ( ExQueryDepthSList((PSLIST_HEADER)v89) >= *(_WORD *)(v89 + 16) )
    {
      ++*(_DWORD *)(v89 + 32);
      (*(void (__fastcall **)(__int64 *, __int64))(v89 + 56))(v10, v89);
    }
    else
    {
      ExpInterlockedPushEntrySList((PSLIST_HEADER)v89, (PSLIST_ENTRY)v10);
    }
    v10 = v73;
    *(_DWORD *)(*(_QWORD *)(a1 + 776) + 28LL) -= v82;
    --*(_WORD *)(*(_QWORD *)(a1 + 776) + 32LL);
LABEL_71:
    if ( !v10 )
      return 0LL;
    v11 = a5;
    v7 = v95;
    v6 = a4;
  }
  if ( *((_DWORD *)v10 + 5) - v11 > 0 )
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
    v15 = *((_DWORD *)v10 + 6);
    UrgentBoundary = TcpFindUrgentBoundary(a1, v13, v15);
    if ( UrgentBoundary == v13 )
      v14 = v15;
    else
      v14 = UrgentBoundary - v13;
  }
  else
  {
    v14 = *((_DWORD *)v10 + 6);
    v15 = v14;
  }
  v16 = *v10;
  if ( v14 )
  {
    v17 = *((_DWORD *)v10 + 7);
    p_Mdl = &Mdl;
    Mdl = 0LL;
    v19 = v14 + v17;
    v20 = (__int64 *)v10[4];
    if ( !v20 )
    {
LABEL_122:
      LOBYTE(v9) = 1;
      TcpTcbReassemblyCleanupHeader(a1, v10, v9);
      goto LABEL_49;
    }
    while ( v19 )
    {
      v21 = v19;
      if ( v19 >= *((_DWORD *)v20 + 2) )
        v21 = *((_DWORD *)v20 + 2);
      v19 -= v21;
      v22 = IoAllocateMdl((PVOID)v20[2], v21, 0, 0, 0LL);
      *p_Mdl = v22;
      if ( !v22 )
      {
        v90 = Mdl;
        goto LABEL_121;
      }
      MmBuildMdlForNonPagedPool(v22);
      v20 = (__int64 *)*v20;
      p_Mdl = (PMDL *)*p_Mdl;
      if ( !v20 )
        break;
    }
    v23 = Mdl;
    if ( !Mdl )
      goto LABEL_122;
    v24 = NetioAllocateAndReferenceNetBufferAndNetBufferList(
            TcpTcbReassemblyFreeNetBufferList,
            0LL,
            Mdl,
            *((unsigned int *)v10 + 7),
            v14,
            1);
    if ( !v24 )
    {
      v90 = v23;
LABEL_121:
      TcpTcbReassemblyFreeMdlChain(v90);
      goto LABEL_122;
    }
    v25 = v14;
    v94 = v14;
    v26 = *(_DWORD *)(v24 + 136) | 0x80000000;
    if ( (v10[2] & 8) == 0 )
      v26 = *(_DWORD *)(v24 + 136) & 0x7FFFFFFF;
    *(_DWORD *)(v24 + 136) = v26;
    if ( !*v95 )
      *v95 = v24;
    if ( *a3 )
      **a3 = v24;
    v15 = *((_DWORD *)v10 + 6);
    *a3 = (_QWORD *)v24;
  }
  else
  {
    v25 = 0;
  }
  v27 = *a6;
  v28 = *((_BYTE *)v10 + 16);
  if ( v14 < v15 )
  {
    *a6 = v27 | v28 & 0xFE;
    TcpTcbReassemblyAdvanceHeader(a1, v10, v14);
    return v25;
  }
  v29 = v28 | v27;
  v30 = 0LL;
  *a6 = v29;
  v31 = *(_QWORD *)(a1 + 776);
  v32 = *(__int64 **)(v31 + 16);
  v33 = v32;
  if ( v32 )
  {
    do
    {
      if ( v33 == v10 )
        break;
      v30 = v33;
      v33 = (__int64 *)v33[1];
    }
    while ( v33 );
    if ( v33 )
    {
      if ( v30 )
        v30[1] = v10[1];
      else
        *(_QWORD *)(v31 + 16) = v32[1];
    }
  }
  v34 = *(__int64 ***)(a1 + 776);
  v35 = 0LL;
  v36 = *v34;
  if ( !*v34 )
    goto LABEL_34;
  do
  {
    if ( v36 == v10 )
      break;
    v35 = v36;
    v36 = (__int64 *)*v36;
  }
  while ( v36 );
  if ( v35 )
    *v35 = *v10;
  else
LABEL_34:
    *v34 = (__int64 *)**v34;
  v37 = *(_QWORD *)(a1 + 776);
  if ( *(__int64 **)(v37 + 8) == v10 )
  {
    *(_QWORD *)(v37 + 8) = v35;
    v37 = *(_QWORD *)(a1 + 776);
  }
  if ( !*(_QWORD *)v37 )
  {
    *(_QWORD *)(v37 + 8) = 0LL;
    v37 = *(_QWORD *)(a1 + 776);
    if ( !*(_DWORD *)(v37 + 48) )
    {
      TcpTcbSetReassembly(a1, 0LL);
      v37 = *(_QWORD *)(a1 + 776);
    }
  }
  v38 = *((_DWORD *)v10 + 6) + *((_DWORD *)v10 + 7);
  *(_DWORD *)(v37 + 24) -= v38;
  _InterlockedExchangeAdd64(&ReassemblySize, -v38);
  v39 = (_QWORD *)v10[4];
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
  v42 = HIDWORD(KeGetPcr()[1].LockArray) + 1;
  v43 = *(_DWORD *)ReassemblyPool - 1;
  if ( v42 < *(_DWORD *)ReassemblyPool )
    v43 = v42;
  v44 = v43;
  v45 = *((_QWORD *)ReassemblyPool + 4);
  v46 = *(_QWORD *)(v45 + 8 * v44);
  if ( !*(_BYTE *)(v46 + 112) )
    PplpLazyInitializeLookasideList(ReassemblyPool, *(_QWORD *)(v45 + 8 * v44));
  ++*(_DWORD *)(v46 + 28);
  if ( ExQueryDepthSList((PSLIST_HEADER)v46) >= *(_WORD *)(v46 + 16) )
  {
    ++*(_DWORD *)(v46 + 32);
    (*(void (__fastcall **)(__int64 *, __int64))(v46 + 56))(v10, v46);
  }
  else
  {
    ExpInterlockedPushEntrySList((PSLIST_HEADER)v46, (PSLIST_ENTRY)v10);
  }
  *(_DWORD *)(*(_QWORD *)(a1 + 776) + 28LL) -= v40;
  --*(_WORD *)(*(_QWORD *)(a1 + 776) + 32LL);
LABEL_49:
  **(_QWORD **)(a1 + 776) = v16;
  v47 = *(_QWORD **)(a1 + 776);
  if ( !*v47 )
  {
    v47[1] = 0LL;
    if ( !*(_DWORD *)(*(_QWORD *)(a1 + 776) + 48LL) )
      TcpTcbSetReassembly(a1, 0LL);
  }
  return v94;
}
