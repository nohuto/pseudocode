/*
 * XREFs of USBPORT_Core_AllocTransferEx @ 0x1C00166D0
 * Callers:
 *     USBPORT_SendCommand @ 0x1C000BE30 (USBPORT_SendCommand.c)
 *     USBPORT_ProcessURB @ 0x1C0015C30 (USBPORT_ProcessURB.c)
 *     USBPORT_SendCommandEx @ 0x1C003DF8C (USBPORT_SendCommandEx.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C0022A50 (_guard_dispatch_icall_nop.c)
 *     memmove @ 0x1C0022A80 (memmove.c)
 *     memset @ 0x1C0022DC0 (memset.c)
 *     USBPORT_NtStatus_TO_UsbdStatus @ 0x1C0041EBC (USBPORT_NtStatus_TO_UsbdStatus.c)
 *     UsbFreeToLookaside @ 0x1C0043F7C (UsbFreeToLookaside.c)
 */

__int64 __fastcall USBPORT_Core_AllocTransferEx(
        __int64 a1,
        __int64 a2,
        _SLIST_ENTRY *a3,
        _SLIST_ENTRY *a4,
        _SLIST_ENTRY *a5,
        int a6,
        _SLIST_ENTRY *a7,
        __int64 a8)
{
  char v9; // cl
  _SLIST_ENTRY *v11; // r14
  ULONG_PTR v12; // r13
  PSLIST_ENTRY v13; // rsi
  void *v14; // r9
  PMDL v15; // rdx
  ULONG_PTR v16; // rax
  ULONG_PTR v17; // r8
  ULONG_PTR v18; // r8
  __int64 v19; // r10
  PSLIST_ENTRY v20; // r11
  __int64 v21; // rcx
  unsigned int v22; // r9d
  char *v23; // r11
  unsigned int v24; // edx
  unsigned int v25; // ecx
  int v26; // eax
  unsigned int v27; // r11d
  char *v28; // rax
  int v29; // edx
  int v30; // r10d
  bool v31; // zf
  unsigned int v32; // r9d
  int v33; // edx
  int v34; // eax
  unsigned int v35; // r8d
  __int64 v36; // rcx
  __int64 v37; // rdx
  __int64 v38; // rcx
  unsigned int v39; // ecx
  __int64 v40; // rax
  ULONG_PTR v41; // r9
  unsigned int v42; // ecx
  unsigned int v43; // ecx
  __int64 v44; // rax
  __int64 v45; // rdx
  __int64 v46; // rcx
  _SLIST_ENTRY *v47; // rdx
  ULONG_PTR v48; // rax
  KIRQL v49; // dl
  _DWORD *v50; // r8
  _QWORD *v51; // rax
  _QWORD *v52; // r8
  ULONG_PTR v53; // rdx
  int v54; // ecx
  __int64 v55; // rdx
  signed __int32 v56; // eax
  __int64 v57; // rcx
  _QWORD *v58; // rcx
  unsigned int v59; // edi
  __int64 v60; // rcx
  _SLIST_ENTRY *v61; // rcx
  _SLIST_ENTRY *v62; // r8
  __int64 v63; // rcx
  char *v64; // rcx
  __int64 v65; // rax
  int v66; // ecx
  unsigned int v67; // eax
  __int16 Next_high; // ax
  struct _MDL *v69; // r12
  unsigned int v70; // r14d
  _QWORD *v71; // rdi
  _SLIST_ENTRY *v72; // rax
  __int64 v73; // rbx
  ULONG_PTR v75; // r9
  ULONG_PTR v76; // r9
  __int64 v77; // rcx
  void *v78; // rcx
  PVOID v79; // rax
  __int64 v80; // rdx
  __int64 v81; // rcx
  PVOID PoolWithTag; // rax
  __int64 v83; // rdx
  struct _MDL *v84; // rax
  __int64 v85; // rdx
  __int64 v86; // rcx
  __int64 v87; // rdx
  __int64 v88; // rcx
  void *v89; // rax
  unsigned int v90; // r9d
  __int64 v91; // rcx
  int v92; // eax
  unsigned int v93; // eax
  unsigned int v94; // ecx
  bool v95; // r9
  __int64 v96; // rdx
  char v97; // r10
  int *v98; // r8
  int v99; // ecx
  int v100; // ecx
  char v101; // cl
  unsigned int v102; // eax
  bool v103; // cc
  ULONG v104; // eax
  KSPIN_LOCK *v105; // rcx
  __int64 v106; // rax
  KIRQL v107; // r8
  _QWORD *v108; // rax
  _QWORD *v109; // rdx
  size_t v110; // r8
  const void *v111; // rdx
  void *v112; // rcx
  char *v113; // rax
  PVOID ContiguousNodeMemory; // rax
  struct _MDL *v115; // rax
  _QWORD *v116; // rdx
  _SLIST_ENTRY ***v117; // rcx
  struct _MDL *v118; // rcx
  void *v119; // rcx
  _SLIST_ENTRY *v120; // rax
  __int64 v121; // rcx
  __int64 v122; // rax
  _SLIST_ENTRY *v123; // rax
  __int64 v124; // rdx
  __int64 v125; // rcx
  signed __int32 v126; // eax
  __int64 v127; // rcx
  unsigned int v128; // eax
  __int64 v129; // rax
  __int64 v130; // rax
  _SLIST_ENTRY *Next; // rdx
  _SLIST_ENTRY **v132; // rcx
  struct _MDL *v133; // rcx
  void *v134; // rcx
  unsigned int Size; // [rsp+48h] [rbp-B9h]
  unsigned int Sizea; // [rsp+48h] [rbp-B9h]
  unsigned int Sizeb; // [rsp+48h] [rbp-B9h]
  ULONG Sizec; // [rsp+48h] [rbp-B9h]
  ULONG_PTR v139; // [rsp+50h] [rbp-B1h]
  unsigned int v140; // [rsp+58h] [rbp-A9h]
  int v141; // [rsp+58h] [rbp-A9h]
  int v142; // [rsp+58h] [rbp-A9h]
  KIRQL v143; // [rsp+5Ch] [rbp-A5h]
  unsigned int v144; // [rsp+60h] [rbp-A1h]
  int NumberOfBytes; // [rsp+68h] [rbp-99h]
  unsigned int NumberOfBytesa; // [rsp+68h] [rbp-99h]
  char NumberOfBytesb; // [rsp+68h] [rbp-99h]
  ULONG NumberOfBytesc; // [rsp+68h] [rbp-99h]
  SIZE_T NumberOfBytesd; // [rsp+68h] [rbp-99h]
  char *v150; // [rsp+70h] [rbp-91h]
  PVOID v151; // [rsp+78h] [rbp-89h]
  __int64 v152; // [rsp+80h] [rbp-81h]
  __int64 v153; // [rsp+80h] [rbp-81h]
  __int64 v154; // [rsp+80h] [rbp-81h]
  KSPIN_LOCK *v155; // [rsp+80h] [rbp-81h]
  void *v156; // [rsp+80h] [rbp-81h]
  PMDL Mdl; // [rsp+88h] [rbp-79h]
  unsigned int v158; // [rsp+90h] [rbp-71h]
  int v159; // [rsp+94h] [rbp-6Dh]
  int v160; // [rsp+98h] [rbp-69h]
  unsigned int v161; // [rsp+9Ch] [rbp-65h]
  unsigned int v162; // [rsp+9Ch] [rbp-65h]
  char *P; // [rsp+A0h] [rbp-61h]
  char v164; // [rsp+A8h] [rbp-59h]
  unsigned int v165; // [rsp+ACh] [rbp-55h]
  int v166; // [rsp+B0h] [rbp-51h]
  _SLIST_ENTRY *v167; // [rsp+B8h] [rbp-49h]
  __int64 v168; // [rsp+C0h] [rbp-41h]
  _SLIST_ENTRY *v169; // [rsp+C8h] [rbp-39h] BYREF
  _SLIST_ENTRY ***v170; // [rsp+D0h] [rbp-31h]
  unsigned int v171; // [rsp+D8h] [rbp-29h]
  unsigned int v172; // [rsp+DCh] [rbp-25h]
  void *Src; // [rsp+E0h] [rbp-21h]
  ULONG_PTR v174; // [rsp+E8h] [rbp-19h]
  int v175; // [rsp+F0h] [rbp-11h] BYREF
  _QWORD *v176; // [rsp+F8h] [rbp-9h]
  char v177; // [rsp+148h] [rbp+47h]

  v9 = 0;
  Src = 0LL;
  v177 = 0;
  v11 = a3;
  v151 = 0LL;
  v12 = *(_QWORD *)(a1 + 64);
  v13 = 0LL;
  v14 = 0LL;
  Mdl = 0LL;
  v15 = 0LL;
  v140 = 0;
  v159 = 0;
  if ( *(_DWORD *)v12 != 1329874504 )
    KeBugCheckEx(0xFEu, 6uLL, v12, 0x4F444648uLL, 0LL);
  v16 = *(_QWORD *)(a2 + 24);
  if ( *(_DWORD *)v16 != 1215326544 )
    KeBugCheckEx(0xFEu, 6uLL, v16, 0x48706950uLL, 0LL);
  v17 = *(_QWORD *)(v16 + 24);
  if ( *(_DWORD *)(v17 + 16) != 1718767685 )
    KeBugCheckEx(0xFEu, 6uLL, v17, 0x66725045uLL, 0LL);
  v18 = *(_QWORD *)(v17 + 24);
  v139 = v18;
  if ( *(_DWORD *)(v18 + 16) != 1346724712 )
    KeBugCheckEx(0xFEu, 6uLL, v18, 0x50456368uLL, 0LL);
  v19 = *(_QWORD *)(v12 + 2144);
  v20 = 0LL;
  v168 = v19;
  v167 = 0LL;
  v160 = 0;
  v174 = *(_QWORD *)(*(_QWORD *)(v19 + 8) + 104LL);
  v170 = (_SLIST_ENTRY ***)&v169;
  v169 = (_SLIST_ENTRY *)&v169;
  if ( *(_QWORD *)(v12 + 40) )
  {
    v21 = *(_QWORD *)(v12 + 40)
        + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v12 + 24)) & *(_DWORD *)(v12 + 32));
    *(_DWORD *)v21 = 1768059509;
    *(_QWORD *)(v21 + 8) = *(_QWORD *)(a2 + 40);
    *(_QWORD *)(v21 + 16) = *(unsigned int *)(a2 + 36);
    *(_QWORD *)(v21 + 24) = *(unsigned int *)(a2 + 32);
    v9 = 0;
  }
  if ( *(_BYTE *)(v12 + 5776) && *(_DWORD *)(a2 + 36) )
  {
    v77 = *(_QWORD *)(a2 + 48);
    if ( (*(_BYTE *)(v77 + 10) & 5) != 0 )
    {
      v78 = *(void **)(v77 + 24);
      Src = v78;
    }
    else
    {
      v79 = MmMapLockedPagesSpecifyCache((PMDL)v77, 0, MmCached, 0LL, 0, ExDefaultMdlProtection | 0x40000010u);
      v18 = v139;
      v20 = 0LL;
      v19 = v168;
      v78 = v79;
      Src = v79;
      v14 = 0LL;
      v15 = 0LL;
    }
    if ( !v78 )
    {
      v80 = *(_QWORD *)(a1 + 64);
      if ( !*(_QWORD *)(v80 + 40) )
      {
LABEL_103:
        v70 = -1073737728;
        v69 = 0LL;
        goto LABEL_78;
      }
      v81 = *(_QWORD *)(v80 + 40)
          + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v80 + 24)) & *(_DWORD *)(v80 + 32));
      *(_DWORD *)v81 = 828602484;
LABEL_102:
      *(_QWORD *)(v81 + 8) = a2;
      *(_QWORD *)(v81 + 16) = *(unsigned int *)(a2 + 36);
      *(_QWORD *)(v81 + 24) = 0LL;
      goto LABEL_103;
    }
    if ( ((unsigned __int8)v78 & 0x1F) == 0 || (*(_DWORD *)(v18 + 32) & 2) != 0 || !*(_DWORD *)(v18 + 444) )
      goto LABEL_110;
    if ( (((((unsigned __int16)*(_DWORD *)(a2 + 36) - 1) & 0xFFF) + ((unsigned __int16)v78 & 0xFFFu)) >> 12)
       + ((unsigned int)(*(_DWORD *)(a2 + 36) - 1) >> 12)
       + 1 < 2
      && ((unsigned __int8)Src & 7) == 0 )
    {
      v15 = 0LL;
LABEL_110:
      v9 = 0;
      goto LABEL_8;
    }
    PoolWithTag = ExAllocatePoolWithTag(NonPagedPoolNx, *(unsigned int *)(a2 + 36), 0x70627375u);
    v151 = PoolWithTag;
    v14 = PoolWithTag;
    if ( !PoolWithTag )
    {
      v83 = *(_QWORD *)(a1 + 64);
      if ( !*(_QWORD *)(v83 + 40) )
        goto LABEL_103;
      v81 = *(_QWORD *)(v83 + 40)
          + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v83 + 24)) & *(_DWORD *)(v83 + 32));
      *(_DWORD *)v81 = 845379700;
      goto LABEL_102;
    }
    v84 = IoAllocateMdl(PoolWithTag, *(_DWORD *)(a2 + 36), 0, 0, 0LL);
    Mdl = v84;
    if ( !v84 )
    {
      v85 = *(_QWORD *)(a1 + 64);
      if ( *(_QWORD *)(v85 + 40) )
      {
        v86 = *(_QWORD *)(v85 + 40)
            + 32LL
            * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v85 + 24)) & *(_DWORD *)(v85 + 32));
        *(_DWORD *)v86 = 862156916;
        *(_QWORD *)(v86 + 8) = a2;
        *(_QWORD *)(v86 + 16) = *(unsigned int *)(a2 + 36);
        *(_QWORD *)(v86 + 24) = 0LL;
      }
      goto LABEL_117;
    }
    MmBuildMdlForNonPagedPool(v84);
    v18 = v139;
    if ( *(_DWORD *)(v139 + 448) == 1 || *(_DWORD *)(v139 + 444) == 1 )
    {
      v87 = *(_QWORD *)(a1 + 64);
      if ( *(_QWORD *)(v87 + 40) )
      {
        v88 = *(_QWORD *)(v87 + 40)
            + 32LL
            * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v87 + 24)) & *(_DWORD *)(v87 + 32));
        *(_DWORD *)v88 = 878934132;
        *(_QWORD *)(v88 + 8) = a2;
        *(_QWORD *)(v88 + 16) = *(unsigned int *)(a2 + 36);
        v89 = Src;
        *(_QWORD *)(v88 + 24) = Src;
      }
      else
      {
        v89 = Src;
      }
      memmove(v151, v89, *(unsigned int *)(a2 + 36));
      v18 = v139;
    }
    v19 = v168;
    v9 = 1;
    v15 = Mdl;
    v20 = 0LL;
    v177 = 1;
  }
LABEL_8:
  v22 = *(_DWORD *)(a2 + 36);
  v161 = v22;
  if ( !v22 || !*(_DWORD *)(v12 + 2152) )
  {
    v32 = 0;
    v166 = 0;
    v29 = 0;
    v30 = 0;
LABEL_21:
    v33 = 152 * v29;
    v31 = *(_WORD *)(a2 + 2) == 10;
    v172 = 24 * v32 + 952;
    v171 = v33;
    if ( v31 )
      v34 = 56 * *(_DWORD *)(a2 + 132) + 72;
    else
      v34 = 0;
    v141 = v34;
    v35 = 24 * v32 + 952 + v34 + v33;
    v36 = *(_QWORD *)(a1 + 64);
    NumberOfBytesa = v35;
    if ( *(_QWORD *)(v36 + 40) )
    {
      v37 = *(_QWORD *)(v36 + 40)
          + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v36 + 24)) & *(_DWORD *)(v36 + 32));
      *(_DWORD *)v37 = 1935888980;
      v38 = *(unsigned int *)(*(_QWORD *)(v12 + 1096) + 80LL);
      *(_QWORD *)(v37 + 16) = v35;
      *(_QWORD *)(v37 + 24) = v32;
      *(_QWORD *)(v37 + 8) = v38;
    }
    if ( !v30 )
      goto LABEL_33;
    v39 = v30 + 16;
    Size = v30 + 16;
    if ( (unsigned int)(v30 + 16) < 0x1000 )
    {
      v152 = v39;
      v40 = g_LookasideEntries[(unsigned __int64)v39 >> 9];
      v168 = v40;
      if ( v40 )
      {
        ++*(_DWORD *)(v40 + 36);
        v174 = v40 + 16;
        v20 = ExpInterlockedPopEntrySList((PSLIST_HEADER)(v40 + 16));
        if ( v20
          || (v76 = v174,
              ++*(_DWORD *)(v174 + 24),
              (v20 = (PSLIST_ENTRY)(*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD, ULONG_PTR))(v76 + 48))(
                                     *(unsigned int *)(v76 + 36),
                                     *(unsigned int *)(v76 + 44),
                                     *(unsigned int *)(v76 + 40),
                                     v76)) != 0LL) )
        {
          _InterlockedIncrement((volatile signed __int32 *)(v168 + 4));
          v20->Next = (_SLIST_ENTRY *)v168;
          goto LABEL_30;
        }
        v39 = Size;
      }
    }
    v152 = v39;
    v120 = (_SLIST_ENTRY *)ExAllocatePoolWithTag(NonPagedPoolNx, v39, 0x70627375u);
    v167 = v120;
    v20 = v120;
    if ( !v120 )
      goto LABEL_31;
    v120->Next = 0LL;
LABEL_30:
    *((_DWORD *)&v20->Next + 2) = Size;
    v167 = (_SLIST_ENTRY *)((char *)&v20->Next + 12);
    memset((char *)&v20->Next + 12, 0, v152 - 16);
    v20 = v167;
LABEL_31:
    if ( v20 )
    {
      v35 = NumberOfBytesa;
LABEL_33:
      v41 = v139;
      goto LABEL_34;
    }
    if ( (*(_DWORD *)(a2 + 32) & 0x10) != 0 )
    {
      v41 = v139;
      v121 = *(_QWORD *)(v139 + 696);
      if ( !v121
        || *(_DWORD *)(a2 + 36) > *(_DWORD *)v121
        || _InterlockedCompareExchange((volatile signed __int32 *)(v121 + 48), 1, 0) )
      {
        v20 = 0LL;
      }
      else
      {
        *(_QWORD *)(*(_QWORD *)(v139 + 696) + 72LL) = KeGetCurrentThread();
        v122 = *(_QWORD *)(v139 + 696);
        v20 = *(PSLIST_ENTRY *)(v122 + 56);
        v160 = *(_DWORD *)(v122 + 64);
      }
      v167 = v20;
      if ( !v20 )
      {
        v70 = -1073737728;
        goto LABEL_240;
      }
      v35 = NumberOfBytesa;
LABEL_34:
      v42 = v35 + *(_DWORD *)(*(_QWORD *)(v12 + 1096) + 80LL);
      v162 = v42;
      if ( v42 < v35 )
      {
        v70 = -2147482880;
        goto LABEL_230;
      }
      if ( !v42 )
        goto LABEL_203;
      v43 = v42 + 16;
      Sizea = v43;
      if ( v43 < 0x1000 )
      {
        v153 = v43;
        v44 = g_LookasideEntries[(unsigned __int64)v43 >> 9];
        v168 = v44;
        if ( v44 )
        {
          ++*(_DWORD *)(v44 + 36);
          v174 = v44 + 16;
          v13 = ExpInterlockedPopEntrySList((PSLIST_HEADER)(v44 + 16));
          if ( v13
            || (v75 = v174,
                ++*(_DWORD *)(v174 + 24),
                (v13 = (PSLIST_ENTRY)(*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD, ULONG_PTR))(v75 + 48))(
                                       *(unsigned int *)(v75 + 36),
                                       *(unsigned int *)(v75 + 44),
                                       *(unsigned int *)(v75 + 40),
                                       v75)) != 0LL) )
          {
            _InterlockedIncrement((volatile signed __int32 *)(v168 + 4));
            v13->Next = (_SLIST_ENTRY *)v168;
            goto LABEL_40;
          }
          v43 = Sizea;
        }
      }
      v153 = v43;
      v123 = (_SLIST_ENTRY *)ExAllocatePoolWithTag(NonPagedPoolNx, v43, 0x70627375u);
      v13 = v123;
      if ( !v123 )
        goto LABEL_41;
      v123->Next = 0LL;
LABEL_40:
      *((_DWORD *)&v13->Next + 2) = Sizea;
      v13 = (PSLIST_ENTRY)((char *)v13 + 12);
      memset(v13, 0, v153 - 16);
LABEL_41:
      if ( v13 )
      {
        v41 = v139;
        goto LABEL_43;
      }
      v42 = v162;
LABEL_203:
      v41 = v139;
      if ( (*(_DWORD *)(a2 + 32) & 0x10) != 0
        && (v124 = *(_QWORD *)(v139 + 696)) != 0
        && v42 <= *(_DWORD *)(v124 + 28)
        && !_InterlockedCompareExchange((volatile signed __int32 *)(v124 + 24), 1, 0) )
      {
        *(_QWORD *)(*(_QWORD *)(v139 + 696) + 40LL) = KeGetCurrentThread();
        memset(*(void **)(*(_QWORD *)(v139 + 696) + 32LL), 0, *(unsigned int *)(*(_QWORD *)(v139 + 696) + 28LL));
        v41 = v139;
        v13 = *(PSLIST_ENTRY *)(*(_QWORD *)(v139 + 696) + 32LL);
      }
      else
      {
        v13 = 0LL;
      }
LABEL_43:
      v45 = *(_QWORD *)(a1 + 64);
      if ( v13 )
      {
        if ( *(_QWORD *)(v45 + 40) )
        {
          v46 = *(_QWORD *)(v45 + 40)
              + 32LL
              * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v45 + 24)) & *(_DWORD *)(v45 + 32));
          v47 = a4;
          *(_DWORD *)v46 = 1381264481;
          *(_QWORD *)(v46 + 8) = v13;
          *(_QWORD *)(v46 + 16) = a2;
          *(_QWORD *)(v46 + 24) = a4;
        }
        else
        {
          v47 = a4;
        }
        HIDWORD(v13[8].Next) = a6;
        v13[14].Next = a5;
        LODWORD(v13[3].Next) = 1131967060;
        *(_SLIST_ENTRY **)((char *)&v13[6].Next + 12) = 0LL;
        v13[13].Next = v47;
        *((_QWORD *)&v13[14].Next + 1) = a2;
        v13[16].Next = v11;
        v13[27].Next = v13;
        *((_DWORD *)&v13[12].Next + 2) = -1;
        *((_QWORD *)&v13[18].Next + 1) = 0LL;
        v13[19].Next = 0LL;
        *((_QWORD *)&v13[16].Next + 1) = 0LL;
        v13[17].Next = 0LL;
        *((_QWORD *)&v13[17].Next + 1) = 0LL;
        v13[18].Next = 0LL;
        v13[30].Next = 0LL;
        *((_QWORD *)&v13[30].Next + 1) = 0LL;
        v13[31].Next = 0LL;
        *((_QWORD *)&v13[31].Next + 1) = 0LL;
        v13->Next = 0LL;
        *((_QWORD *)&v13->Next + 1) = 0LL;
        *((_QWORD *)&v13[20].Next + 1) = 0LL;
        v13[21].Next = 0LL;
        v13[1].Next = 0LL;
        *((_QWORD *)&v13[1].Next + 1) = 0LL;
        v13[2].Next = 0LL;
        *((_QWORD *)&v13[2].Next + 1) = 0LL;
        *((_QWORD *)&v13[19].Next + 1) = 0LL;
        v13[20].Next = 0LL;
        v48 = *(_QWORD *)(a1 + 64);
        v174 = v48;
        if ( *(_DWORD *)v48 != 1329874504 )
          KeBugCheckEx(0xFEu, 6uLL, v48, 0x4F444648uLL, 0LL);
        v49 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v48 + 4608));
        v143 = v49;
        *(_DWORD *)(v174 + 4616) = 1;
        v50 = *(_DWORD **)(a1 + 64);
        if ( *v50 != 1329874504 )
          KeBugCheckEx(0xFEu, 6uLL, (ULONG_PTR)v50, 0x4F444648uLL, 0LL);
        if ( v13 == (PSLIST_ENTRY)-440LL )
        {
          v59 = -1073741811;
        }
        else
        {
          *((_QWORD *)&v13[27].Next + 1) = 0LL;
          if ( v139 )
          {
            v51 = ExAllocatePoolWithTag(NonPagedPoolNx, 0x38uLL, 0x70627375u);
            v52 = v51;
            if ( v51 )
            {
              *v51 = 0LL;
              v51[1] = 0LL;
              v51[2] = 0LL;
              v51[3] = 0LL;
              v51[4] = 0LL;
              v51[5] = 0LL;
              v51[6] = 0LL;
            }
            else
            {
              v52 = (_QWORD *)(v139 + 640);
            }
            v53 = *(_QWORD *)(a1 + 64);
            v176 = v52;
            if ( *(_DWORD *)v53 != 1329874504 )
              KeBugCheckEx(0xFEu, 6uLL, v53, 0x4F444648uLL, 0LL);
            v54 = *(_DWORD *)(v139 + 96);
            if ( ((v54 - 2) & 0xFFFFFFFA) != 0 || v54 == 6 )
            {
              if ( v52 == (_QWORD *)(v139 + 640) )
              {
                if ( *(_QWORD *)(v53 + 40) )
                {
                  v126 = _InterlockedDecrement((volatile signed __int32 *)(v53 + 24));
                  v52 = v176;
                  v127 = *(_QWORD *)(v53 + 40) + 32LL * ((unsigned int)v126 & *(_DWORD *)(v53 + 32));
                  *(_DWORD *)v127 = 726823013;
                  *(_QWORD *)(v127 + 8) = v139;
                  *(_QWORD *)(v127 + 16) = 0LL;
                  *(_QWORD *)(v127 + 24) = v13;
                }
                ++*(_DWORD *)(v139 + 552);
              }
              else
              {
                v52[3] = v139;
                *((_DWORD *)v52 + 4) = 1718767685;
                v52[4] = v13;
                *((_DWORD *)v52 + 10) = 1920225349;
                v52 = v176;
                v176[6] = KeGetCurrentThread();
                v55 = *(_QWORD *)(a1 + 64);
                if ( *(_QWORD *)(v55 + 40) )
                {
                  v56 = _InterlockedDecrement((volatile signed __int32 *)(v55 + 24));
                  v52 = v176;
                  v57 = *(_QWORD *)(v55 + 40) + 32LL * ((unsigned int)v56 & *(_DWORD *)(v55 + 32));
                  *(_DWORD *)v57 = 728920165;
                  *(_QWORD *)(v57 + 8) = v139;
                  *(_QWORD *)(v57 + 16) = v52;
                  *(_QWORD *)(v57 + 24) = v13;
                }
                v58 = *(_QWORD **)(v139 + 520);
                if ( *v58 != v139 + 512 )
LABEL_251:
                  __fastfail(3u);
                *v52 = v139 + 512;
                v52[1] = v58;
                *v58 = v52;
                *(_QWORD *)(v139 + 520) = v52;
              }
              v59 = 0;
              *((_QWORD *)&v13[27].Next + 1) = v52;
            }
            else
            {
              v59 = -1073741810;
              if ( v52 != (_QWORD *)(v139 + 640) )
                ExFreePoolWithTag(v52, 0x70627375u);
            }
            v49 = v143;
          }
          else
          {
            v59 = -1073741811;
          }
        }
        v60 = *(_QWORD *)(a1 + 64);
        if ( *(_DWORD *)v60 != 1329874504 )
          KeBugCheckEx(0xFEu, 6uLL, *(_QWORD *)(a1 + 64), 0x4F444648uLL, 0LL);
        *(_DWORD *)(v60 + 4616) = 0;
        KeReleaseSpinLock((PKSPIN_LOCK)(v60 + 4608), v49);
        if ( (v59 & 0xC0000000) != 0xC0000000 )
        {
          v61 = v13 + 26;
          *((_DWORD *)&v13[7].Next + 2) = NumberOfBytesa;
          v13[28].Next = (PSLIST_ENTRY)((char *)v13 + NumberOfBytesa);
          *((_QWORD *)&v13[25].Next + 1) = v13 + 25;
          v13[25].Next = v13 + 25;
          *((_QWORD *)&v13[26].Next + 1) = v13 + 26;
          v13[26].Next = v13 + 26;
          v62 = v169;
          if ( v169 == (_SLIST_ENTRY *)&v169 )
          {
            *((_QWORD *)&v13[26].Next + 1) = v13 + 26;
            v61->Next = v61;
          }
          else
          {
            v61->Next = v169;
            *((_QWORD *)&v13[26].Next + 1) = v170;
            *((_QWORD *)&v62->Next + 1) = v61;
            **((_QWORD **)&v13[26].Next + 1) = v13 + 26;
            v170 = (_SLIST_ENTRY ***)&v169;
            v169 = (_SLIST_ENTRY *)&v169;
          }
          v63 = v172;
          LODWORD(v13[35].Next) = v166;
          v64 = (char *)v13 + v63;
          HIDWORD(v13[35].Next) = v166;
          v65 = v171;
          if ( v171 )
            *((_QWORD *)&v13[35].Next + 1) = v64;
          if ( v141 )
          {
            v13[32].Next = (_SLIST_ENTRY *)&v64[v65];
            v66 = *(unsigned __int8 *)(v139 + 430);
          }
          else
          {
            v13[32].Next = 0LL;
            v66 = 0;
          }
          *((_DWORD *)&v13[32].Next + 2) = v66;
          v67 = NumberOfBytesa + *(_DWORD *)(*(_QWORD *)(v12 + 1096) + 80LL);
          *((_DWORD *)&v13[57].Next + 2) = 0;
          HIDWORD(v13[7].Next) = v67;
          LODWORD(v13[8].Next) = 0;
          if ( v11 )
          {
            *((_WORD *)&v13[32].Next + 6) = *((_WORD *)&v11[8].Next + 6);
            *((_WORD *)&v13[32].Next + 7) = *((_WORD *)&v11[8].Next + 7);
            LOWORD(v13[33].Next) = *((_WORD *)&v11[15].Next + 4);
            WORD1(v13[33].Next) = *((_WORD *)&v11[15].Next + 5);
            WORD2(v13[33].Next) = *((_WORD *)&v11[15].Next + 6);
            HIWORD(v13[33].Next) = *((_WORD *)&v11[15].Next + 7);
            *((_WORD *)&v13[33].Next + 4) = v11[16].Next;
            *((_WORD *)&v13[33].Next + 5) = WORD1(v11[16].Next);
            *((_WORD *)&v13[33].Next + 6) = WORD2(v11[16].Next);
            *((_WORD *)&v13[33].Next + 7) = HIWORD(v11[16].Next);
            LOWORD(v13[34].Next) = *((_WORD *)&v11[16].Next + 4);
            WORD1(v13[34].Next) = *((_WORD *)&v11[16].Next + 5);
            WORD2(v13[34].Next) = *((_WORD *)&v11[16].Next + 6);
            HIWORD(v13[34].Next) = *((_WORD *)&v11[16].Next + 7);
            *((_WORD *)&v13[34].Next + 4) = v11[17].Next;
            *((_WORD *)&v13[34].Next + 5) = WORD1(v11[17].Next);
            *((_WORD *)&v13[34].Next + 6) = WORD2(v11[17].Next);
            Next_high = HIWORD(v11[17].Next);
          }
          else
          {
            *((_DWORD *)&v13[32].Next + 3) = -1;
            Next_high = 63;
            LODWORD(v13[33].Next) = 4128831;
            HIDWORD(v13[33].Next) = 4128831;
            *((_DWORD *)&v13[33].Next + 2) = 4128831;
            *((_DWORD *)&v13[33].Next + 3) = 4128831;
            LODWORD(v13[34].Next) = 4128831;
            HIDWORD(v13[34].Next) = 4128831;
            *((_DWORD *)&v13[34].Next + 2) = 4128831;
            *((_WORD *)&v13[34].Next + 6) = 63;
          }
          *((_WORD *)&v13[34].Next + 7) = Next_high;
          if ( v141 )
            _InterlockedOr((volatile signed __int32 *)&v13[6].Next + 3, 0x20u);
          if ( a7 )
          {
            _InterlockedOr((volatile signed __int32 *)&v13[6].Next + 3, 0x4000u);
            v13[15].Next = a7;
            *((_QWORD *)&v13[15].Next + 1) = a8;
          }
          _InterlockedOr((volatile signed __int32 *)(a2 + 16), 0x20u);
          if ( v177 )
          {
            v14 = 0LL;
            v13[6].Next = (_SLIST_ENTRY *)Src;
            v69 = 0LL;
            *((_QWORD *)&v13[4].Next + 1) = v151;
            v13[5].Next = (_SLIST_ENTRY *)Mdl;
            BYTE5(v13[4].Next) = 1;
            v151 = 0LL;
          }
          else
          {
            v14 = v151;
            v69 = Mdl;
          }
          v70 = 0;
          v13[55].Next = v167;
          *((_DWORD *)&v13[55].Next + 2) = v160;
          *(_QWORD *)(a2 + 72) = 0xDEADF00DDEADF00DuLL;
          *(_QWORD *)(a2 + 64) = v13;
          goto LABEL_78;
        }
        v128 = USBPORT_NtStatus_TO_UsbdStatus(v59);
        v41 = v139;
        v70 = v128;
        v20 = v167;
      }
      else
      {
        v70 = -1073737728;
        v20 = v167;
        if ( *(_QWORD *)(v45 + 40) )
        {
          v125 = *(_QWORD *)(v45 + 40)
               + 32LL
               * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v45 + 24)) & *(_DWORD *)(v45 + 32));
          *(_DWORD *)v125 = 1381265262;
          *(_QWORD *)(v125 + 8) = v162;
          *(_QWORD *)(v125 + 16) = *(_QWORD *)(v41 + 696);
          *(_QWORD *)(v125 + 24) = 0LL;
        }
      }
LABEL_230:
      if ( v20 )
      {
        v129 = *(_QWORD *)(v41 + 696);
        if ( v129 && *(PSLIST_ENTRY *)(v129 + 56) == v20 )
        {
          *(_DWORD *)(v129 + 48) = 0;
        }
        else
        {
          UsbFreeToLookaside(v20);
          v41 = v139;
        }
      }
      if ( v13 )
      {
        v130 = *(_QWORD *)(v41 + 696);
        if ( v130 && *(PSLIST_ENTRY *)(v130 + 32) == v13 )
          *(_DWORD *)(v130 + 24) = 0;
        else
          UsbFreeToLookaside(v13);
      }
      goto LABEL_240;
    }
LABEL_117:
    v70 = -1073737728;
    goto LABEL_240;
  }
  if ( v9 )
    v23 = (char *)v15->StartVa + v15->ByteOffset;
  else
    v23 = (char *)(*(_QWORD *)(*(_QWORD *)(a2 + 48) + 32LL) + *(unsigned int *)(*(_QWORD *)(a2 + 48) + 44LL));
  v150 = v23;
  v166 = 0;
  v24 = (((((_WORD)v22 - 1) & 0xFFF) + ((unsigned __int16)v23 & 0xFFFu)) >> 12) + ((v22 - 1) >> 12) + 1;
  v144 = v24;
  if ( !*(_BYTE *)(v12 + 5776) || *(_DWORD *)(v18 + 444) )
  {
    v25 = 0;
  }
  else
  {
    v24 = 0;
    LOWORD(v23) = (_WORD)Src;
    v150 = (char *)Src;
    v144 = 0;
    if ( *(_DWORD *)(v18 + 432) == 2 )
    {
      v24 = 0;
      v25 = 7u / *(unsigned __int8 *)(v18 + 430) + 1;
      v159 = v25;
    }
    else
    {
      v25 = 1;
      v159 = 1;
    }
  }
  while ( 1 )
  {
    v26 = (unsigned __int16)v23 & 0xFFF;
    v27 = (*(_DWORD *)(v12 + 2152) << 12) - v26;
    NumberOfBytes = v26;
    v158 = v27;
    if ( v27 > v22 )
    {
      v27 = v22;
      v158 = v22;
    }
    if ( !*(_BYTE *)(v12 + 5776) || *(_DWORD *)(v18 + 444) )
    {
      v28 = v150;
      goto LABEL_18;
    }
    v90 = v140;
    v91 = v140 + v25;
    v165 = v91;
    if ( (unsigned int)v91 < *(_DWORD *)(a2 + 132) )
    {
      _mm_lfence();
      v92 = *(_DWORD *)(a2 + 12 * v91 + 140);
    }
    else
    {
      v165 = *(_DWORD *)(a2 + 132);
      v92 = *(_DWORD *)(a2 + 36);
    }
    v154 = 12LL * v140;
    v93 = v92 - *(_DWORD *)(v154 + a2 + 140);
    if ( v93 >= v27 )
      v93 = v27;
    v27 = v93;
    v158 = v93;
    v172 = (v93 - 1) >> 12;
    v142 = ((_WORD)v93 - 1) & 0xFFF;
    v94 = ((unsigned int)(v142 + NumberOfBytes) >> 12) + v172;
    Sizeb = v94;
    if ( v94 )
    {
      LOBYTE(v171) = 0;
      if ( v90 >= v165 )
        goto LABEL_177;
      v96 = v165 - v90;
      v95 = v171;
      v97 = 0;
      v98 = (int *)(v154 + a2 + 140);
      do
      {
        v99 = *v98;
        v98 += 3;
        v100 = v99 - *(_DWORD *)(a2 + v154 + 140);
        if ( (((_BYTE)v100 + (_BYTE)v150) & 0x1F) != 0 )
          v95 = 1;
        if ( (v100 & 0x1F) != 0 )
          v97 = 1;
        --v96;
      }
      while ( v96 );
      v11 = a3;
      v18 = v139;
      v24 = v144;
      v27 = v93;
      NumberOfBytesb = v97;
      v19 = v168;
      if ( !v95 )
      {
        v94 = Sizeb;
LABEL_177:
        v28 = v150;
        goto LABEL_178;
      }
      v101 = 0;
      if ( v93 > 0x1000 )
        v101 = NumberOfBytesb;
      v28 = v150;
      v164 = v101;
      v94 = Sizeb;
    }
    else
    {
      v28 = v150;
      v95 = ((unsigned __int8)v150 & 3) != 0 && *(_DWORD *)(v18 + 448) != 1;
      v164 = 0;
    }
    if ( v95 )
      break;
LABEL_178:
    v140 = v165;
    v144 = v94 + v24 + 1;
LABEL_18:
    if ( ((int (__fastcall *)(__int64, _QWORD, char *, _QWORD, int *, _QWORD))v174)(v19, 0LL, v28, v27, &v175, 0LL) < 0 )
    {
      v70 = -2147482880;
      goto LABEL_240;
    }
    v29 = v166 + 1;
    v30 = v175 + v160;
    LOWORD(v23) = v158 + (_WORD)v150;
    v31 = v161 == v158;
    v22 = v161 - v158;
    v160 += v175;
    v161 -= v158;
    ++v166;
    v150 += v158;
    if ( v31 )
    {
      v32 = v144;
      v20 = 0LL;
      goto LABEL_21;
    }
    v18 = v139;
    v24 = v144;
    v19 = v168;
    v25 = v159;
  }
  P = 0LL;
  if ( *(_DWORD *)(v18 + 432) == 2 )
    v102 = 7u / *(unsigned __int8 *)(v18 + 430) + 1;
  else
    v102 = 1;
  v103 = v27 <= v102 * *(unsigned __int16 *)(v18 + 428);
  NumberOfBytesc = v102 * *(unsigned __int16 *)(v18 + 428);
  v104 = NumberOfBytesc;
  v105 = *(KSPIN_LOCK **)(v18 + 24);
  if ( v103 )
    v104 = v27;
  Sizec = v104;
  v106 = 1LL;
  if ( !v164 )
    v106 = 3LL;
  v155 = &v105[v106];
  v107 = KeAcquireSpinLockRaiseToDpc(v105);
  v108 = (_QWORD *)*v155;
  if ( (KSPIN_LOCK *)*v155 != v155 )
  {
    if ( (KSPIN_LOCK *)v108[1] != v155 )
      goto LABEL_251;
    v109 = (_QWORD *)*v108;
    if ( *(_QWORD **)(*v108 + 8LL) != v108 )
      goto LABEL_251;
    *v155 = (KSPIN_LOCK)v109;
    P = (char *)(v108 - 1);
    v109[1] = v155;
  }
  KeReleaseSpinLock(*(PKSPIN_LOCK *)(v139 + 24), v107);
  if ( P )
  {
    v110 = Sizec;
    *((_DWORD *)P + 8) = Sizec;
    v111 = v150;
    *((_QWORD *)P + 3) = v150;
    v112 = (void *)*((_QWORD *)P + 5);
LABEL_174:
    memmove(v112, v111, v110);
    v116 = v170;
    v117 = (_SLIST_ENTRY ***)(P + 8);
    if ( *v170 != &v169 )
      goto LABEL_251;
    v19 = v168;
    v27 = v158;
    *((_QWORD *)P + 2) = v170;
    *v117 = &v169;
    *v116 = v117;
    v24 = v144;
    v170 = (_SLIST_ENTRY ***)(P + 8);
    v94 = v172 + ((v142 + (*((_DWORD *)P + 10) & 0xFFFu)) >> 12);
    goto LABEL_177;
  }
  v113 = (char *)ExAllocatePoolWithTag(NonPagedPoolNx, 0x40uLL, 0x70627375u);
  P = v113;
  if ( !v113 )
    goto LABEL_117;
  memset(v113, 0, 0x40uLL);
  *(_DWORD *)P = 1919378772;
  if ( v164 )
    ContiguousNodeMemory = (PVOID)MmAllocateContiguousNodeMemory(NumberOfBytesc, 0LL, -1LL, 0LL, 4, 0x80000000);
  else
    ContiguousNodeMemory = ExAllocatePoolWithTag(NonPagedPoolNx, NumberOfBytesc, 0x70627375u);
  v156 = ContiguousNodeMemory;
  if ( ContiguousNodeMemory )
  {
    memset(ContiguousNodeMemory, 0, NumberOfBytesc);
    *((_DWORD *)P + 8) = Sizec;
    *((_QWORD *)P + 3) = v150;
    P[48] = v164;
    *((_QWORD *)P + 5) = v156;
    *((_DWORD *)P + 9) = NumberOfBytesc;
    v115 = IoAllocateMdl(v156, NumberOfBytesc, 0, 0, 0LL);
    NumberOfBytesd = (SIZE_T)v115;
    if ( v115 )
    {
      MmBuildMdlForNonPagedPool(v115);
      v110 = Sizec;
      v111 = v150;
      *((_QWORD *)P + 7) = NumberOfBytesd;
      v112 = v156;
      goto LABEL_174;
    }
  }
  v118 = (struct _MDL *)*((_QWORD *)P + 7);
  if ( v118 )
    IoFreeMdl(v118);
  v119 = (void *)*((_QWORD *)P + 5);
  if ( v119 )
  {
    if ( P[48] )
      MmFreeContiguousMemory(v119);
    else
      ExFreePoolWithTag(v119, 0);
  }
  ExFreePoolWithTag(P, 0);
  v70 = -1073737728;
LABEL_240:
  v14 = v151;
  v69 = Mdl;
LABEL_78:
  v71 = &v169[-1].Next + 1;
  v72 = v169;
  v73 = (__int64)(&v169->Next[-1].Next + 1);
  if ( &v169 != (_SLIST_ENTRY **)v169 )
  {
    do
    {
      Next = v72->Next;
      if ( *(&v72->Next->Next + 1) != v72 )
        goto LABEL_251;
      v132 = (_SLIST_ENTRY **)*((_QWORD *)&v72->Next + 1);
      if ( *v132 != v72 )
        goto LABEL_251;
      *v132 = Next;
      *((_QWORD *)&Next->Next + 1) = v132;
      v133 = (struct _MDL *)v71[7];
      if ( v133 )
        IoFreeMdl(v133);
      v134 = (void *)v71[5];
      if ( v134 )
      {
        if ( *((_BYTE *)v71 + 48) )
          MmFreeContiguousMemory(v134);
        else
          ExFreePoolWithTag(v134, 0);
      }
      ExFreePoolWithTag(v71, 0);
      v71 = (_QWORD *)v73;
      v73 = *(_QWORD *)(v73 + 8) - 8LL;
      v72 = (_SLIST_ENTRY *)(v71 + 1);
    }
    while ( &v169 != v71 + 1 );
    v14 = v151;
  }
  if ( v69 )
  {
    IoFreeMdl(v69);
    v14 = v151;
  }
  if ( v14 )
    ExFreePoolWithTag(v14, 0x70627375u);
  return v70;
}
