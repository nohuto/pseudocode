/*
 * XREFs of TcpTcbReassemblyRetrieveSegments @ 0x1C0008280
 * Callers:
 *     TcpTcbCarefulDatagram @ 0x1C0029260 (TcpTcbCarefulDatagram.c)
 *     TcpCanonicalizeUrgentTcbDatagram @ 0x1C010E998 (TcpCanonicalizeUrgentTcbDatagram.c)
 * Callees:
 *     TcpTcbSetReassembly @ 0x1C000945C (TcpTcbSetReassembly.c)
 *     TcpTcbReassemblyAllocateState @ 0x1C0009598 (TcpTcbReassemblyAllocateState.c)
 *     PplpLazyInitializeLookasideList @ 0x1C00095E8 (PplpLazyInitializeLookasideList.c)
 *     _guard_dispatch_icall_nop @ 0x1C00950D0 (_guard_dispatch_icall_nop.c)
 *     TcpTcbReassemblyAdvanceHeader @ 0x1C010AA9C (TcpTcbReassemblyAdvanceHeader.c)
 *     TcpTcbReassemblyCleanupHeader @ 0x1C010ABE8 (TcpTcbReassemblyCleanupHeader.c)
 *     TcpTcbReassemblyFreeMdlChain @ 0x1C010AD58 (TcpTcbReassemblyFreeMdlChain.c)
 *     TcpFindUrgentBoundary @ 0x1C010F020 (TcpFindUrgentBoundary.c)
 */

__int64 __fastcall TcpTcbReassemblyRetrieveSegments(__int64 a1, __int64 a2, _QWORD **a3, int a4, int a5, char *a6)
{
  __int64 *v9; // r14
  unsigned int v11; // esi
  char *v12; // r8
  unsigned int v13; // r15d
  unsigned int v14; // ebx
  PMDL *p_Mdl; // rsi
  __int64 *v16; // rbx
  ULONG v17; // edi
  ULONG v18; // edx
  struct _MDL *v19; // rax
  PMDL v20; // rbx
  __int64 v21; // rax
  unsigned int v22; // esi
  unsigned int v23; // r8d
  bool v24; // zf
  char v25; // cl
  char v26; // dl
  __int64 *v27; // r8
  __int64 v28; // rcx
  __int64 *v29; // rdx
  __int64 *v30; // rax
  __int64 **v31; // rcx
  __int64 *v32; // rdx
  __int64 *v33; // rax
  __int64 v34; // rcx
  int v35; // eax
  _QWORD *v36; // rcx
  int v37; // edi
  _QWORD *v38; // rbx
  __int64 v39; // rax
  __int64 v40; // rbx
  __int64 *v41; // rbx
  _QWORD *v42; // rax
  _DWORD *v43; // r12
  __int64 v44; // rcx
  __int64 *v45; // r15
  __int64 v46; // rdx
  int v47; // esi
  int v48; // r8d
  unsigned int v49; // eax
  __int64 v50; // rdx
  __int64 v51; // rcx
  int v52; // esi
  __int64 v53; // rdx
  int v54; // eax
  int v55; // r8d
  int v56; // ecx
  int v57; // r9d
  unsigned int v58; // eax
  int v59; // ecx
  int v60; // ecx
  unsigned int v61; // edx
  int v62; // edx
  void *v63; // rcx
  __int64 v64; // rax
  __int64 *v65; // r8
  __int64 v66; // rcx
  __int64 *v67; // r12
  __int64 *v68; // rdx
  __int64 *v69; // rax
  __int64 **v70; // rcx
  __int64 *v71; // r9
  __int64 *v72; // rax
  __int64 v73; // r8
  int v74; // edx
  _QWORD *v75; // rsi
  int v76; // r15d
  void *v77; // rcx
  _QWORD *v78; // r12
  __int64 v79; // rax
  __int64 v80; // rsi
  int UrgentBoundary; // eax
  struct _MDL *v82; // rcx
  PMDL Mdl; // [rsp+30h] [rbp-58h] BYREF
  __int64 *v84; // [rsp+38h] [rbp-50h]
  _BYTE v85[16]; // [rsp+40h] [rbp-48h] BYREF
  __int64 v86; // [rsp+98h] [rbp+10h]

  v86 = a2;
  if ( (*(_BYTE *)(a1 + 120) & 0x10) == 0 )
    return 0LL;
  LOBYTE(a2) = 1;
  TcpTcbSetReassembly(a1, a2);
  v9 = **(__int64 ***)(a1 + 712);
  if ( !v9 || *((_DWORD *)v9 + 5) - a5 > 0 )
    return 0LL;
  while ( 1 )
  {
    v11 = *((_DWORD *)v9 + 5);
    v12 = a6;
    if ( (int)(v11 - a5) >= 0 )
      break;
    v43 = (_DWORD *)v9[4];
    if ( !*((_DWORD *)v9 + 6) )
      goto LABEL_81;
    v44 = *((unsigned int *)v9 + 7);
    v45 = (__int64 *)(unsigned int)(v43[2] - v44);
    if ( *(_QWORD *)v86 )
    {
      v46 = *(_QWORD *)(*(_QWORD *)v86 + 8LL);
      v47 = v11 - a4;
      v48 = *(_DWORD *)(v46 + 16);
      v49 = *(_DWORD *)(v46 + 24) - v47;
      v50 = *(_QWORD *)(v46 + 8);
      if ( (unsigned int)v45 >= v49 )
        v45 = (__int64 *)v49;
      v51 = *((_QWORD *)v43 + 2) + v44;
      v84 = v45;
      RtlCopyBufferToMdl(v51, v50, (unsigned int)(v47 + v48), (unsigned int)v45, v85);
      v52 = *((_DWORD *)v9 + 5);
      if ( (*(_BYTE *)(a1 + 609) & 4) == 0 )
        goto LABEL_67;
      if ( !*(_QWORD *)(a1 + 712) )
      {
        LODWORD(v45) = (_DWORD)v84;
        if ( (unsigned int)TcpTcbReassemblyAllocateState(a1) )
          goto LABEL_67;
      }
      v53 = *(_QWORD *)(a1 + 712);
      LODWORD(v45) = (_DWORD)v84;
      v54 = *(_DWORD *)(v53 + 48);
      v55 = *(_DWORD *)(v53 + 44);
      v56 = (_DWORD)v84 + v52;
      v57 = v54 + v55;
      if ( v54 )
      {
        if ( v52 - v55 >= 0 )
        {
          if ( v52 - v57 <= 0 && v56 - v57 > 0 )
            *(_DWORD *)(v53 + 48) = v56 - v55;
LABEL_66:
          LOBYTE(v53) = 1;
          TcpTcbSetReassembly(a1, v53);
LABEL_67:
          v12 = a6;
          goto LABEL_68;
        }
        if ( v56 - v55 < 0 )
          goto LABEL_66;
        *(_DWORD *)(v53 + 44) = v52;
        v64 = *(_QWORD *)(a1 + 712);
        if ( v56 - v57 <= 0 )
        {
          *(_DWORD *)(v64 + 48) = v57 - v52;
          goto LABEL_66;
        }
      }
      else
      {
        *(_DWORD *)(v53 + 44) = v52;
        v64 = *(_QWORD *)(a1 + 712);
      }
      *(_DWORD *)(v64 + 48) = (_DWORD)v45;
      goto LABEL_66;
    }
    if ( (unsigned int)v45 >= a4 - v11 )
      LODWORD(v45) = a4 - v11;
LABEL_68:
    v58 = *((_DWORD *)v9 + 7);
    v59 = *((_DWORD *)v9 + 6);
    *((_DWORD *)v9 + 5) += (_DWORD)v45;
    v60 = v59 - (_DWORD)v45;
    *((_DWORD *)v9 + 6) = v60;
    v61 = v58 + (_DWORD)v45;
    if ( v58 + (unsigned int)v45 < v58 )
    {
      v41 = (__int64 *)*v9;
      LOBYTE(v12) = 1;
      TcpTcbReassemblyCleanupHeader(a1, v9, v12);
      v22 = 0;
      goto LABEL_50;
    }
    *((_DWORD *)v9 + 7) = v61;
    if ( !v60 )
    {
LABEL_81:
      *v12 |= *((_BYTE *)v9 + 16);
      v65 = 0LL;
      v66 = *(_QWORD *)(a1 + 712);
      v67 = (__int64 *)*v9;
      v84 = (__int64 *)*v9;
      v68 = *(__int64 **)(v66 + 16);
      v69 = v68;
      if ( v68 )
      {
        while ( v69 != v9 )
        {
          v65 = v69;
          v69 = (__int64 *)v69[1];
          if ( !v69 )
            goto LABEL_86;
        }
        if ( v69 )
        {
          if ( v65 )
            v65[1] = v9[1];
          else
            *(_QWORD *)(v66 + 16) = v68[1];
        }
      }
LABEL_86:
      v70 = *(__int64 ***)(a1 + 712);
      v71 = 0LL;
      v72 = *v70;
      if ( !*v70 )
        goto LABEL_89;
      do
      {
        if ( v72 == v9 )
          break;
        v71 = v72;
        v72 = (__int64 *)*v72;
      }
      while ( v72 );
      if ( v71 )
        *v71 = *v9;
      else
LABEL_89:
        *v70 = (__int64 *)**v70;
      v73 = *(_QWORD *)(a1 + 712);
      if ( *(__int64 **)(v73 + 8) == v9 )
      {
        *(_QWORD *)(v73 + 8) = v71;
        v73 = *(_QWORD *)(a1 + 712);
      }
      if ( !*(_QWORD *)v73 )
      {
        *(_QWORD *)(v73 + 8) = 0LL;
        v73 = *(_QWORD *)(a1 + 712);
        if ( !*(_DWORD *)(v73 + 48) )
        {
          TcpTcbSetReassembly(a1, 0LL);
          v73 = *(_QWORD *)(a1 + 712);
        }
      }
      v74 = *((_DWORD *)v9 + 6) + *((_DWORD *)v9 + 7);
      *(_DWORD *)(v73 + 24) -= v74;
      _InterlockedExchangeAdd64(&ReassemblySize, -v74);
      v75 = (_QWORD *)v9[4];
      v76 = 0;
      if ( v75 )
      {
        do
        {
          v77 = (void *)v75[2];
          v78 = (_QWORD *)*v75;
          if ( v77 )
            ExFreePoolWithTag(v77, 0x42526354u);
          ExFreePoolWithTag(v75, 0x48526354u);
          ++v76;
          v75 = v78;
        }
        while ( v78 );
        v67 = v84;
      }
      v79 = (unsigned int)(HIDWORD(KeGetPcr()[1].LockArray) + 1);
      if ( (unsigned int)v79 >= *(_DWORD *)ReassemblyPool )
        v79 = (unsigned int)(*(_DWORD *)ReassemblyPool - 1);
      v80 = *(_QWORD *)(*((_QWORD *)ReassemblyPool + 4) + 8 * v79);
      if ( !*(_BYTE *)(v80 + 112) )
        PplpLazyInitializeLookasideList(ReassemblyPool, *(_QWORD *)(*((_QWORD *)ReassemblyPool + 4) + 8 * v79));
      ++*(_DWORD *)(v80 + 28);
      if ( ExQueryDepthSList((PSLIST_HEADER)v80) >= *(_WORD *)(v80 + 16) )
      {
        ++*(_DWORD *)(v80 + 32);
        (*(void (__fastcall **)(__int64 *, __int64))(v80 + 56))(v9, v80);
      }
      else
      {
        ExpInterlockedPushEntrySList((PSLIST_HEADER)v80, (PSLIST_ENTRY)v9);
      }
      v9 = v67;
      *(_DWORD *)(*(_QWORD *)(a1 + 712) + 28LL) -= v76;
      --*(_WORD *)(*(_QWORD *)(a1 + 712) + 32LL);
      goto LABEL_74;
    }
    if ( v43[2] == v61 )
    {
      v9[4] = *(_QWORD *)v43;
      *((_DWORD *)v9 + 7) = 0;
      v62 = v43[2];
      *(_DWORD *)(*(_QWORD *)(a1 + 712) + 24LL) -= v62;
      _InterlockedExchangeAdd64(&ReassemblySize, -v62);
      v63 = (void *)*((_QWORD *)v43 + 2);
      if ( v63 )
        ExFreePoolWithTag(v63, 0x42526354u);
      ExFreePoolWithTag(v43, 0x48526354u);
      --*(_DWORD *)(*(_QWORD *)(a1 + 712) + 28LL);
    }
LABEL_74:
    if ( !v9 )
      return 0LL;
  }
  if ( *((_DWORD *)v9 + 5) - a5 > 0 )
    return 0LL;
  if ( (*(_WORD *)(a1 + 120) & 0x100) == 0 )
  {
    v13 = *((_DWORD *)v9 + 6);
    v14 = v13;
    goto LABEL_9;
  }
  if ( (*(_DWORD *)(a1 + 116) & 0x10000000) != 0 )
  {
    if ( *(_DWORD *)(a1 + 352) == v11 )
      return 0LL;
LABEL_129:
    v14 = *((_DWORD *)v9 + 6);
    UrgentBoundary = TcpFindUrgentBoundary(a1, v11, v14);
    v12 = a6;
    if ( UrgentBoundary == v11 )
      v13 = v14;
    else
      v13 = UrgentBoundary - v11;
LABEL_9:
    v84 = (__int64 *)*v9;
    if ( v13 )
    {
      p_Mdl = &Mdl;
      v16 = (__int64 *)v9[4];
      v17 = v13 + *((_DWORD *)v9 + 7);
      Mdl = 0LL;
      if ( !v16 )
      {
LABEL_135:
        LOBYTE(v12) = 1;
        TcpTcbReassemblyCleanupHeader(a1, v9, v12);
        v22 = 0;
        goto LABEL_49;
      }
      while ( v17 )
      {
        v18 = *((_DWORD *)v16 + 2);
        if ( v17 < v18 )
          v18 = v17;
        v17 -= v18;
        v19 = IoAllocateMdl((PVOID)v16[2], v18, 0, 0, 0LL);
        *p_Mdl = v19;
        if ( !v19 )
        {
          v82 = Mdl;
LABEL_134:
          TcpTcbReassemblyFreeMdlChain(v82);
          goto LABEL_135;
        }
        MmBuildMdlForNonPagedPool(v19);
        v16 = (__int64 *)*v16;
        p_Mdl = (PMDL *)*p_Mdl;
        if ( !v16 )
          break;
      }
      v20 = Mdl;
      if ( !Mdl )
        goto LABEL_135;
      v21 = NetioAllocateAndReferenceNetBufferAndNetBufferList(
              TcpTcbReassemblyFreeNetBufferList,
              0LL,
              Mdl,
              *((unsigned int *)v9 + 7),
              v13,
              1);
      if ( !v21 )
      {
        v82 = v20;
        goto LABEL_134;
      }
      v22 = v13;
      v23 = *(_DWORD *)(v21 + 136) & 0x7FFFFFFF;
      if ( (v9[2] & 8) != 0 )
        v23 = *(_DWORD *)(v21 + 136) | 0x80000000;
      v24 = *(_QWORD *)v86 == 0LL;
      *(_DWORD *)(v21 + 136) = v23;
      if ( v24 )
        *(_QWORD *)v86 = v21;
      if ( *a3 )
        **a3 = v21;
      v14 = *((_DWORD *)v9 + 6);
      v12 = a6;
      *a3 = (_QWORD *)v21;
    }
    else
    {
      v22 = 0;
    }
    v25 = *v12;
    v26 = *((_BYTE *)v9 + 16);
    if ( v13 < v14 )
    {
      *v12 = v25 | v26 & 0xFE;
      TcpTcbReassemblyAdvanceHeader(a1, v9, v13);
      return v22;
    }
    *v12 = v26 | v25;
    v27 = 0LL;
    v28 = *(_QWORD *)(a1 + 712);
    v29 = *(__int64 **)(v28 + 16);
    v30 = v29;
    if ( v29 )
    {
      while ( v30 != v9 )
      {
        v27 = v30;
        v30 = (__int64 *)v30[1];
        if ( !v30 )
          goto LABEL_31;
      }
      if ( v30 )
      {
        if ( v27 )
          v27[1] = v9[1];
        else
          *(_QWORD *)(v28 + 16) = v29[1];
      }
    }
LABEL_31:
    v31 = *(__int64 ***)(a1 + 712);
    v32 = 0LL;
    v33 = *v31;
    if ( !*v31 )
      goto LABEL_34;
    do
    {
      if ( v33 == v9 )
        break;
      v32 = v33;
      v33 = (__int64 *)*v33;
    }
    while ( v33 );
    if ( v32 )
      *v32 = *v9;
    else
LABEL_34:
      *v31 = (__int64 *)**v31;
    v34 = *(_QWORD *)(a1 + 712);
    if ( *(__int64 **)(v34 + 8) == v9 )
    {
      *(_QWORD *)(v34 + 8) = v32;
      v34 = *(_QWORD *)(a1 + 712);
    }
    if ( !*(_QWORD *)v34 )
    {
      *(_QWORD *)(v34 + 8) = 0LL;
      v34 = *(_QWORD *)(a1 + 712);
      if ( !*(_DWORD *)(v34 + 48) )
      {
        TcpTcbSetReassembly(a1, 0LL);
        v34 = *(_QWORD *)(a1 + 712);
      }
    }
    v35 = *((_DWORD *)v9 + 6) + *((_DWORD *)v9 + 7);
    *(_DWORD *)(v34 + 24) -= v35;
    _InterlockedExchangeAdd64(&ReassemblySize, -v35);
    v36 = (_QWORD *)v9[4];
    v37 = 0;
    if ( v36 )
    {
      do
      {
        v38 = (_QWORD *)*v36;
        ExFreePoolWithTag(v36, 0x48526354u);
        ++v37;
        v36 = v38;
      }
      while ( v38 );
    }
    v39 = (unsigned int)(HIDWORD(KeGetPcr()[1].LockArray) + 1);
    if ( (unsigned int)v39 >= *(_DWORD *)ReassemblyPool )
      v39 = (unsigned int)(*(_DWORD *)ReassemblyPool - 1);
    v40 = *(_QWORD *)(*((_QWORD *)ReassemblyPool + 4) + 8 * v39);
    if ( !*(_BYTE *)(v40 + 112) )
      PplpLazyInitializeLookasideList(ReassemblyPool, *(_QWORD *)(*((_QWORD *)ReassemblyPool + 4) + 8 * v39));
    ++*(_DWORD *)(v40 + 28);
    if ( ExQueryDepthSList((PSLIST_HEADER)v40) >= *(_WORD *)(v40 + 16) )
    {
      ++*(_DWORD *)(v40 + 32);
      (*(void (__fastcall **)(__int64 *, __int64))(v40 + 56))(v9, v40);
    }
    else
    {
      ExpInterlockedPushEntrySList((PSLIST_HEADER)v40, (PSLIST_ENTRY)v9);
    }
    *(_DWORD *)(*(_QWORD *)(a1 + 712) + 28LL) -= v37;
    --*(_WORD *)(*(_QWORD *)(a1 + 712) + 32LL);
LABEL_49:
    v41 = v84;
LABEL_50:
    **(_QWORD **)(a1 + 712) = v41;
    v42 = *(_QWORD **)(a1 + 712);
    if ( !*v42 )
    {
      v42[1] = 0LL;
      if ( !*(_DWORD *)(*(_QWORD *)(a1 + 712) + 48LL) )
        TcpTcbSetReassembly(a1, 0LL);
    }
    return v22;
  }
  if ( *(_DWORD *)(a1 + 348) != v11 )
    goto LABEL_129;
  return 0LL;
}
