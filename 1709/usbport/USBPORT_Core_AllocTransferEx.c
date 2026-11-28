/*
 * XREFs of USBPORT_Core_AllocTransferEx @ 0x1C0022A60
 * Callers:
 *     USBPORT_ProcessURB @ 0x1C000D550 (USBPORT_ProcessURB.c)
 *     USBPORT_SendCommand @ 0x1C000F950 (USBPORT_SendCommand.c)
 *     USBPORT_SendCommandEx @ 0x1C003B3E4 (USBPORT_SendCommandEx.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C0027690 (_guard_dispatch_icall_nop.c)
 *     memmove @ 0x1C00276C0 (memmove.c)
 *     memset @ 0x1C0027A00 (memset.c)
 *     USBPORT_NtStatus_TO_UsbdStatus @ 0x1C003F010 (USBPORT_NtStatus_TO_UsbdStatus.c)
 *     UsbFreeToLookaside @ 0x1C0040F44 (UsbFreeToLookaside.c)
 */

__int64 __fastcall USBPORT_Core_AllocTransferEx(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        _SLIST_ENTRY *a4,
        _SLIST_ENTRY *a5,
        int a6,
        _SLIST_ENTRY *a7,
        __int64 a8)
{
  ULONG_PTR v8; // r13
  char v9; // r11
  __int64 v10; // r14
  __int64 v11; // rdx
  bool v12; // zf
  PSLIST_ENTRY v13; // rsi
  struct _MDL *v14; // r10
  unsigned int v15; // r12d
  ULONG_PTR v16; // rax
  ULONG_PTR v17; // r15
  ULONG_PTR v18; // r15
  __int64 v19; // rcx
  __int64 v20; // rcx
  void *v21; // r10
  PVOID v22; // rax
  __int64 v23; // rdx
  __int64 v24; // rcx
  unsigned int v25; // r14d
  struct _MDL *v26; // r15
  PVOID PoolWithTag; // rax
  __int64 v28; // rdx
  struct _MDL *Mdl; // rax
  __int64 v30; // rdx
  __int64 v31; // rcx
  __int64 v32; // rdx
  __int64 v33; // rcx
  void *v34; // rax
  unsigned int v35; // r9d
  char *v36; // r11
  int v37; // r8d
  unsigned int v38; // r13d
  __int64 v39; // rcx
  int v40; // edx
  __int64 v41; // r9
  int v42; // r10d
  int *v43; // r9
  unsigned int v44; // edx
  unsigned int v45; // r14d
  char v46; // dl
  unsigned __int8 v47; // r8
  char v48; // r11
  __int64 v49; // r10
  int v50; // ecx
  char v51; // cl
  char *v52; // r14
  unsigned int v53; // eax
  KSPIN_LOCK *v54; // rcx
  ULONG v55; // r13d
  _QWORD **v56; // r12
  unsigned int v57; // eax
  KIRQL v58; // al
  _QWORD *v59; // rcx
  _QWORD *v60; // rdx
  const void *v61; // rdx
  size_t v62; // r8
  void *v63; // rcx
  PVOID ContiguousNodeMemory; // rax
  void *v65; // r12
  struct _MDL *v66; // rax
  struct _MDL *v67; // r13
  _QWORD *v68; // rcx
  _SLIST_ENTRY ***v69; // rax
  unsigned int v70; // eax
  int v71; // ecx
  unsigned int v72; // r10d
  struct _MDL *v73; // rcx
  void *v74; // rcx
  int v75; // ecx
  int v76; // edx
  int v77; // eax
  unsigned int v78; // r8d
  __int64 v79; // rcx
  __int64 v80; // rdx
  __int64 v81; // rcx
  unsigned int v82; // r12d
  __int64 v83; // r13
  PSLIST_ENTRY v84; // r9
  __int64 v85; // rdx
  __int64 (__fastcall *v86)(__int64, __int64, __int64, __int64); // rax
  __int64 v87; // r8
  __int64 v88; // rcx
  _SLIST_ENTRY *v89; // rax
  __int64 v90; // rcx
  __int64 v91; // rax
  _SLIST_ENTRY *v92; // r9
  unsigned int v93; // r13d
  unsigned int v94; // eax
  unsigned int v95; // r12d
  __int64 v96; // r13
  __int64 v97; // rdx
  __int64 (__fastcall *v98)(__int64, __int64, __int64, __int64); // rax
  __int64 v99; // r8
  __int64 v100; // rcx
  _SLIST_ENTRY *v101; // rax
  __int64 v102; // r14
  __int64 v103; // rcx
  __int64 v104; // rdx
  __int64 v105; // rcx
  _SLIST_ENTRY *v106; // rdx
  _QWORD *v107; // r12
  ULONG_PTR v108; // r14
  KIRQL v109; // r13
  _DWORD *v110; // r8
  unsigned int v111; // edi
  _QWORD *v112; // r8
  ULONG_PTR v113; // rdx
  int v114; // ecx
  __int64 v115; // rdx
  signed __int32 v116; // eax
  __int64 v117; // rcx
  _QWORD *v118; // rcx
  signed __int32 v119; // eax
  __int64 v120; // rcx
  __int64 v121; // rcx
  _SLIST_ENTRY *v122; // rcx
  _SLIST_ENTRY *v123; // rdx
  char *v124; // rcx
  unsigned int v125; // eax
  _SLIST_ENTRY *v126; // rdi
  __int64 i; // rcx
  _SLIST_ENTRY *v128; // rcx
  __int64 v129; // rdx
  PVOID v130; // rcx
  __int64 v131; // rdx
  __int64 v132; // rcx
  __int64 v133; // rax
  __int64 v134; // rax
  _QWORD *v135; // rdi
  _SLIST_ENTRY **p_Next; // rax
  __int64 v137; // rbx
  _SLIST_ENTRY *v138; // rdx
  _SLIST_ENTRY *v139; // rcx
  struct _MDL *v140; // rcx
  void *v141; // rcx
  char v143; // [rsp+40h] [rbp-99h]
  unsigned int v144; // [rsp+44h] [rbp-95h]
  unsigned int v145; // [rsp+44h] [rbp-95h]
  char *v146; // [rsp+48h] [rbp-91h]
  unsigned __int64 v147; // [rsp+48h] [rbp-91h]
  unsigned __int64 v148; // [rsp+48h] [rbp-91h]
  struct _MDL *v149; // [rsp+50h] [rbp-89h]
  int v150; // [rsp+58h] [rbp-81h]
  unsigned int Size; // [rsp+5Ch] [rbp-7Dh]
  unsigned int Sizea; // [rsp+5Ch] [rbp-7Dh]
  unsigned int Size_4; // [rsp+60h] [rbp-79h]
  int Size_4a; // [rsp+60h] [rbp-79h]
  unsigned int v155; // [rsp+64h] [rbp-75h]
  int v156; // [rsp+68h] [rbp-71h]
  unsigned int v157; // [rsp+6Ch] [rbp-6Dh]
  unsigned int v158; // [rsp+6Ch] [rbp-6Dh]
  _SLIST_ENTRY *v159; // [rsp+70h] [rbp-69h] BYREF
  _SLIST_ENTRY ***v160; // [rsp+78h] [rbp-61h]
  unsigned int v161; // [rsp+80h] [rbp-59h]
  int v162; // [rsp+84h] [rbp-55h]
  unsigned int v163; // [rsp+88h] [rbp-51h]
  _SLIST_ENTRY *v164; // [rsp+90h] [rbp-49h]
  void *Src; // [rsp+98h] [rbp-41h]
  ULONG_PTR v166; // [rsp+A0h] [rbp-39h]
  PVOID P; // [rsp+A8h] [rbp-31h]
  _QWORD *v168; // [rsp+B0h] [rbp-29h]
  int v169; // [rsp+B8h] [rbp-21h] BYREF
  __int64 v170; // [rsp+C0h] [rbp-19h]
  int (__fastcall *v171)(__int64, _QWORD, char *, _QWORD, int *, _QWORD); // [rsp+C8h] [rbp-11h]

  v8 = *(_QWORD *)(a1 + 64);
  v9 = 0;
  Src = 0LL;
  v10 = a2;
  v143 = 0;
  v11 = a1;
  P = 0LL;
  v12 = *(_DWORD *)v8 == 1329874504;
  v13 = 0LL;
  v14 = 0LL;
  v149 = 0LL;
  v15 = 0;
  v161 = 0;
  v166 = v8;
  if ( !v12 )
    KeBugCheckEx(0xFEu, 6uLL, v8, 0x4F444648uLL, 0LL);
  v16 = *(_QWORD *)(v10 + 24);
  if ( *(_DWORD *)v16 != 1215326544 )
    KeBugCheckEx(0xFEu, 6uLL, v16, 0x48706950uLL, 0LL);
  v17 = *(_QWORD *)(v16 + 24);
  if ( *(_DWORD *)(v17 + 16) != 1718767685 )
    KeBugCheckEx(0xFEu, 6uLL, v17, 0x66725045uLL, 0LL);
  v18 = *(_QWORD *)(v17 + 24);
  if ( *(_DWORD *)(v18 + 16) != 1346724712 )
    KeBugCheckEx(0xFEu, 6uLL, v18, 0x50456368uLL, 0LL);
  v170 = *(_QWORD *)(v8 + 2144);
  v164 = 0LL;
  v150 = 0;
  v171 = *(int (__fastcall **)(__int64, _QWORD, char *, _QWORD, int *, _QWORD))(*(_QWORD *)(v170 + 8) + 104LL);
  v160 = (_SLIST_ENTRY ***)&v159;
  v159 = (_SLIST_ENTRY *)&v159;
  if ( *(_QWORD *)(v8 + 40) )
  {
    v19 = *(_QWORD *)(v8 + 40)
        + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v8 + 24)) & *(_DWORD *)(v8 + 32));
    *(_DWORD *)v19 = 1768059509;
    *(_QWORD *)(v19 + 8) = *(_QWORD *)(v10 + 40);
    *(_QWORD *)(v19 + 16) = *(unsigned int *)(v10 + 36);
    *(_QWORD *)(v19 + 24) = *(unsigned int *)(v10 + 32);
  }
  if ( *(_BYTE *)(v8 + 5776) && *(_DWORD *)(v10 + 36) )
  {
    v20 = *(_QWORD *)(v10 + 48);
    if ( (*(_BYTE *)(v20 + 10) & 5) != 0 )
    {
      v21 = *(void **)(v20 + 24);
      Src = v21;
    }
    else
    {
      v22 = MmMapLockedPagesSpecifyCache((PMDL)v20, 0, MmCached, 0LL, 0, ExDefaultMdlProtection | 0x40000010u);
      v11 = a1;
      v9 = 0;
      v21 = v22;
      Src = v22;
    }
    if ( !v21 )
    {
      v23 = *(_QWORD *)(v11 + 64);
      if ( !*(_QWORD *)(v23 + 40) )
      {
LABEL_20:
        v25 = -1073737728;
        v26 = 0LL;
        goto LABEL_231;
      }
      v24 = *(_QWORD *)(v23 + 40)
          + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v23 + 24)) & *(_DWORD *)(v23 + 32));
      *(_DWORD *)v24 = 828602484;
LABEL_19:
      *(_QWORD *)(v24 + 8) = v10;
      *(_QWORD *)(v24 + 16) = *(unsigned int *)(v10 + 36);
      *(_QWORD *)(v24 + 24) = 0LL;
      goto LABEL_20;
    }
    if ( ((unsigned __int8)v21 & 0x1F) != 0
      && (*(_DWORD *)(v18 + 32) & 2) == 0
      && *(_DWORD *)(v18 + 444)
      && ((((((unsigned __int16)*(_DWORD *)(v10 + 36) - 1) & 0xFFF) + ((unsigned __int16)v21 & 0xFFFu)) >> 12)
        + ((unsigned int)(*(_DWORD *)(v10 + 36) - 1) >> 12)
        + 1 >= 2
       || ((unsigned __int8)v21 & 7) != 0) )
    {
      PoolWithTag = ExAllocatePoolWithTag(NonPagedPoolNx, *(unsigned int *)(v10 + 36), 0x70627375u);
      P = PoolWithTag;
      if ( !PoolWithTag )
      {
        v28 = *(_QWORD *)(a1 + 64);
        if ( !*(_QWORD *)(v28 + 40) )
          goto LABEL_20;
        v24 = *(_QWORD *)(v28 + 40)
            + 32LL
            * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v28 + 24)) & *(_DWORD *)(v28 + 32));
        *(_DWORD *)v24 = 845379700;
        goto LABEL_19;
      }
      Mdl = IoAllocateMdl(PoolWithTag, *(_DWORD *)(v10 + 36), 0, 0, 0LL);
      v149 = Mdl;
      if ( !Mdl )
      {
        v30 = *(_QWORD *)(a1 + 64);
        if ( *(_QWORD *)(v30 + 40) )
        {
          v31 = *(_QWORD *)(v30 + 40)
              + 32LL
              * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v30 + 24)) & *(_DWORD *)(v30 + 32));
          *(_DWORD *)v31 = 862156916;
          *(_QWORD *)(v31 + 8) = v10;
          *(_QWORD *)(v31 + 16) = *(unsigned int *)(v10 + 36);
          *(_QWORD *)(v31 + 24) = 0LL;
        }
        goto LABEL_32;
      }
      MmBuildMdlForNonPagedPool(Mdl);
      if ( *(_DWORD *)(v18 + 448) == 1 || *(_DWORD *)(v18 + 444) == 1 )
      {
        v32 = *(_QWORD *)(a1 + 64);
        if ( *(_QWORD *)(v32 + 40) )
        {
          v33 = *(_QWORD *)(v32 + 40)
              + 32LL
              * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v32 + 24)) & *(_DWORD *)(v32 + 32));
          *(_DWORD *)v33 = 878934132;
          *(_QWORD *)(v33 + 8) = v10;
          *(_QWORD *)(v33 + 16) = *(unsigned int *)(v10 + 36);
          v34 = Src;
          *(_QWORD *)(v33 + 24) = Src;
        }
        else
        {
          v34 = Src;
        }
        memmove(P, v34, *(unsigned int *)(v10 + 36));
      }
      v14 = v149;
      v9 = 1;
      v143 = 1;
    }
    else
    {
      v14 = 0LL;
    }
  }
  v35 = *(_DWORD *)(v10 + 36);
  Size_4 = v35;
  if ( !v35 || !*(_DWORD *)(v8 + 2152) )
  {
    v72 = 0;
    v156 = 0;
    v71 = 0;
LABEL_113:
    v75 = 152 * v71;
    v76 = 24 * v72 + 952;
    v158 = v76;
    Sizea = v75;
    if ( *(_WORD *)(v10 + 2) == 10 )
      v77 = 56 * *(_DWORD *)(v10 + 132) + 72;
    else
      v77 = 0;
    Size_4a = v77;
    v78 = v76 + v75 + v77;
    v145 = v78;
    v79 = *(_QWORD *)(a1 + 64);
    if ( *(_QWORD *)(v79 + 40) )
    {
      v80 = *(_QWORD *)(v79 + 40)
          + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v79 + 24)) & *(_DWORD *)(v79 + 32));
      *(_DWORD *)v80 = 1935888980;
      v81 = *(unsigned int *)(*(_QWORD *)(v8 + 1096) + 80LL);
      *(_QWORD *)(v80 + 16) = v78;
      *(_QWORD *)(v80 + 24) = v72;
      *(_QWORD *)(v80 + 8) = v81;
    }
    if ( !v150 )
      goto LABEL_137;
    v82 = v150 + 16;
    if ( (unsigned int)(v150 + 16) >= 0x1000 )
      goto LABEL_124;
    v147 = v82;
    v83 = g_LookasideEntries[(unsigned __int64)v82 >> 9];
    if ( !v83 )
      goto LABEL_124;
    ++*(_DWORD *)(v83 + 36);
    v84 = ExpInterlockedPopEntrySList((PSLIST_HEADER)(v83 + 16));
    if ( v84
      || (v85 = *(unsigned int *)(v83 + 60),
          v86 = *(__int64 (__fastcall **)(__int64, __int64, __int64, __int64))(v83 + 64),
          v87 = *(unsigned int *)(v83 + 56),
          v88 = *(unsigned int *)(v83 + 52),
          ++*(_DWORD *)(v83 + 40),
          (v84 = (PSLIST_ENTRY)v86(v88, v85, v87, v83 + 16)) != 0LL) )
    {
      _InterlockedIncrement((volatile signed __int32 *)(v83 + 4));
      v84->Next = (_SLIST_ENTRY *)v83;
      *((_DWORD *)&v84->Next + 2) = v82;
    }
    else
    {
LABEL_124:
      v147 = v82;
      v89 = (_SLIST_ENTRY *)ExAllocatePoolWithTag(NonPagedPoolNx, v82, 0x70627375u);
      v164 = v89;
      v84 = v89;
      if ( !v89 )
      {
LABEL_127:
        if ( !v84 )
        {
          if ( (*(_DWORD *)(a2 + 32) & 0x10) == 0 )
          {
LABEL_32:
            v25 = -1073737728;
            goto LABEL_230;
          }
          v90 = *(_QWORD *)(v18 + 696);
          if ( !v90
            || *(_DWORD *)(a2 + 36) > *(_DWORD *)v90
            || _InterlockedCompareExchange((volatile signed __int32 *)(v90 + 48), 1, 0) )
          {
            v92 = 0LL;
          }
          else
          {
            *(_QWORD *)(*(_QWORD *)(v18 + 696) + 72LL) = KeGetCurrentThread();
            v91 = *(_QWORD *)(v18 + 696);
            v92 = *(_SLIST_ENTRY **)(v91 + 56);
            v150 = *(_DWORD *)(v91 + 64);
          }
          v164 = v92;
          if ( !v92 )
          {
            v25 = -1073737728;
            goto LABEL_230;
          }
        }
        v78 = v145;
LABEL_137:
        v93 = -1;
        v94 = v78 + *(_DWORD *)(*(_QWORD *)(v166 + 1096) + 80LL);
        if ( v94 >= v78 )
          v93 = v78 + *(_DWORD *)(*(_QWORD *)(v166 + 1096) + 80LL);
        v163 = v93;
        if ( v94 < v78 )
        {
          v25 = -2147482880;
          goto LABEL_220;
        }
        if ( !v93 )
          goto LABEL_152;
        v95 = v93 + 16;
        if ( v93 + 16 >= 0x1000 )
          goto LABEL_147;
        v148 = v95;
        v96 = g_LookasideEntries[(unsigned __int64)v95 >> 9];
        if ( !v96 )
          goto LABEL_147;
        ++*(_DWORD *)(v96 + 36);
        v13 = ExpInterlockedPopEntrySList((PSLIST_HEADER)(v96 + 16));
        if ( v13
          || (v97 = *(unsigned int *)(v96 + 60),
              v98 = *(__int64 (__fastcall **)(__int64, __int64, __int64, __int64))(v96 + 64),
              v99 = *(unsigned int *)(v96 + 56),
              v100 = *(unsigned int *)(v96 + 52),
              ++*(_DWORD *)(v96 + 40),
              (v13 = (PSLIST_ENTRY)v98(v100, v97, v99, v96 + 16)) != 0LL) )
        {
          _InterlockedIncrement((volatile signed __int32 *)(v96 + 4));
          v13->Next = (_SLIST_ENTRY *)v96;
          *((_DWORD *)&v13->Next + 2) = v95;
        }
        else
        {
LABEL_147:
          v148 = v95;
          v101 = (_SLIST_ENTRY *)ExAllocatePoolWithTag(NonPagedPoolNx, v95, 0x70627375u);
          v13 = v101;
          if ( !v101 )
          {
LABEL_150:
            if ( v13 )
            {
              v102 = a2;
LABEL_161:
              v104 = *(_QWORD *)(a1 + 64);
              if ( *(_QWORD *)(v104 + 40) )
              {
                v105 = *(_QWORD *)(v104 + 40)
                     + 32LL
                     * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v104 + 24)) & *(_DWORD *)(v104 + 32));
                v106 = a4;
                *(_DWORD *)v105 = 1381264481;
                *(_QWORD *)(v105 + 8) = v13;
                *(_QWORD *)(v105 + 16) = v102;
                *(_QWORD *)(v105 + 24) = a4;
              }
              else
              {
                v106 = a4;
              }
              v107 = &v13[27].Next + 1;
              HIDWORD(v13[8].Next) = a6;
              v13[16].Next = (_SLIST_ENTRY *)a3;
              v13[14].Next = a5;
              LODWORD(v13[3].Next) = 1131967060;
              *(_SLIST_ENTRY **)((char *)&v13[6].Next + 12) = 0LL;
              v13[13].Next = v106;
              *((_QWORD *)&v13[14].Next + 1) = v102;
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
              v108 = *(_QWORD *)(a1 + 64);
              if ( *(_DWORD *)v108 != 1329874504 )
                KeBugCheckEx(0xFEu, 6uLL, v108, 0x4F444648uLL, 0LL);
              v109 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v108 + 4608));
              *(_DWORD *)(v108 + 4616) = 1;
              v110 = *(_DWORD **)(a1 + 64);
              if ( *v110 != 1329874504 )
                KeBugCheckEx(0xFEu, 6uLL, (ULONG_PTR)v110, 0x4F444648uLL, 0LL);
              if ( v13 == (PSLIST_ENTRY)-440LL )
              {
                v111 = -1073741811;
              }
              else
              {
                *v107 = 0LL;
                if ( v18 )
                {
                  v112 = ExAllocatePoolWithTag(NonPagedPoolNx, 0x38uLL, 0x70627375u);
                  if ( v112 )
                  {
                    *v112 = 0LL;
                    v112[1] = 0LL;
                    v112[2] = 0LL;
                    v112[3] = 0LL;
                    v112[4] = 0LL;
                    v112[5] = 0LL;
                    v112[6] = 0LL;
                  }
                  else
                  {
                    v112 = (_QWORD *)(v18 + 640);
                  }
                  v113 = *(_QWORD *)(a1 + 64);
                  v168 = v112;
                  if ( *(_DWORD *)v113 != 1329874504 )
                    KeBugCheckEx(0xFEu, 6uLL, v113, 0x4F444648uLL, 0LL);
                  v114 = *(_DWORD *)(v18 + 96);
                  if ( ((v114 - 2) & 0xFFFFFFFA) != 0 || v114 == 6 )
                  {
                    if ( v112 == (_QWORD *)(v18 + 640) )
                    {
                      if ( *(_QWORD *)(v113 + 40) )
                      {
                        v119 = _InterlockedDecrement((volatile signed __int32 *)(v113 + 24));
                        v112 = v168;
                        v120 = *(_QWORD *)(v113 + 40) + 32LL * ((unsigned int)v119 & *(_DWORD *)(v113 + 32));
                        *(_DWORD *)v120 = 726823013;
                        *(_QWORD *)(v120 + 8) = v18;
                        *(_QWORD *)(v120 + 16) = 0LL;
                        *(_QWORD *)(v120 + 24) = v13;
                      }
                      ++*(_DWORD *)(v18 + 552);
                    }
                    else
                    {
                      v112[3] = v18;
                      *((_DWORD *)v112 + 4) = 1718767685;
                      v112[4] = v13;
                      *((_DWORD *)v112 + 10) = 1920225349;
                      v112 = v168;
                      v168[6] = KeGetCurrentThread();
                      v115 = *(_QWORD *)(a1 + 64);
                      if ( *(_QWORD *)(v115 + 40) )
                      {
                        v116 = _InterlockedDecrement((volatile signed __int32 *)(v115 + 24));
                        v112 = v168;
                        v117 = *(_QWORD *)(v115 + 40) + 32LL * ((unsigned int)v116 & *(_DWORD *)(v115 + 32));
                        *(_DWORD *)v117 = 728920165;
                        *(_QWORD *)(v117 + 8) = v18;
                        *(_QWORD *)(v117 + 16) = v112;
                        *(_QWORD *)(v117 + 24) = v13;
                      }
                      v118 = *(_QWORD **)(v18 + 520);
                      if ( *v118 != v18 + 512 )
                        __fastfail(3u);
                      *v112 = v18 + 512;
                      v112[1] = v118;
                      *v118 = v112;
                      *(_QWORD *)(v18 + 520) = v112;
                    }
                    v111 = 0;
                    *v107 = v112;
                  }
                  else
                  {
                    v111 = -1073741810;
                    if ( v112 != (_QWORD *)(v18 + 640) )
                      ExFreePoolWithTag(v112, 0x70627375u);
                  }
                }
                else
                {
                  v111 = -1073741811;
                }
              }
              v121 = *(_QWORD *)(a1 + 64);
              if ( *(_DWORD *)v121 != 1329874504 )
                KeBugCheckEx(0xFEu, 6uLL, *(_QWORD *)(a1 + 64), 0x4F444648uLL, 0LL);
              *(_DWORD *)(v121 + 4616) = 0;
              KeReleaseSpinLock((PKSPIN_LOCK)(v121 + 4608), v109);
              if ( (v111 & 0xC0000000) != 0xC0000000 )
              {
                v122 = v13 + 26;
                *((_DWORD *)&v13[7].Next + 2) = v145;
                v13[28].Next = (PSLIST_ENTRY)((char *)v13 + v145);
                *((_QWORD *)&v13[25].Next + 1) = v13 + 25;
                v13[25].Next = v13 + 25;
                *((_QWORD *)&v13[26].Next + 1) = v13 + 26;
                v13[26].Next = v13 + 26;
                v123 = v159;
                if ( v159 == (_SLIST_ENTRY *)&v159 )
                {
                  *((_QWORD *)&v13[26].Next + 1) = v13 + 26;
                  v122->Next = v122;
                }
                else
                {
                  v122->Next = v159;
                  *((_QWORD *)&v13[26].Next + 1) = v160;
                  *((_QWORD *)&v123->Next + 1) = v122;
                  **((_QWORD **)&v13[26].Next + 1) = v13 + 26;
                  v160 = (_SLIST_ENTRY ***)&v159;
                  v159 = (_SLIST_ENTRY *)&v159;
                }
                LODWORD(v13[35].Next) = v156;
                v124 = (char *)v13 + v158;
                HIDWORD(v13[35].Next) = v156;
                if ( Sizea )
                  *((_QWORD *)&v13[35].Next + 1) = v124;
                if ( Size_4a )
                {
                  v13[32].Next = (_SLIST_ENTRY *)&v124[Sizea];
                  *((_DWORD *)&v13[32].Next + 2) = *(unsigned __int8 *)(v18 + 430);
                }
                else
                {
                  v13[32].Next = 0LL;
                  *((_DWORD *)&v13[32].Next + 2) = 0;
                }
                v125 = v145 + *(_DWORD *)(*(_QWORD *)(v166 + 1096) + 80LL);
                *((_DWORD *)&v13[57].Next + 2) = 0;
                HIDWORD(v13[7].Next) = v125;
                LODWORD(v13[8].Next) = 0;
                if ( a3 )
                {
                  v128 = v13 + 33;
                  *((_WORD *)&v13[32].Next + 6) = *(_WORD *)(a3 + 140);
                  v129 = 16LL;
                  *((_WORD *)&v13[32].Next + 7) = *(_WORD *)(a3 + 142);
                  do
                  {
                    LOWORD(v128->Next) = *(_WORD *)((char *)&v128[-17] + a3 - (_QWORD)v13 - 8);
                    v128 = (_SLIST_ENTRY *)((char *)v128 + 2);
                    --v129;
                  }
                  while ( v129 );
                }
                else
                {
                  *((_DWORD *)&v13[32].Next + 3) = -1;
                  v126 = v13 + 33;
                  for ( i = 16LL; i; --i )
                  {
                    LOWORD(v126->Next) = 63;
                    v126 = (_SLIST_ENTRY *)((char *)v126 + 2);
                  }
                }
                if ( Size_4a )
                  _InterlockedOr((volatile signed __int32 *)&v13[6].Next + 3, 0x20u);
                if ( a7 )
                {
                  _InterlockedOr((volatile signed __int32 *)&v13[6].Next + 3, 0x4000u);
                  v13[15].Next = a7;
                  *((_QWORD *)&v13[15].Next + 1) = a8;
                }
                _InterlockedOr((volatile signed __int32 *)(a2 + 16), 0x20u);
                v26 = v149;
                if ( v143 )
                {
                  v13[6].Next = (_SLIST_ENTRY *)Src;
                  v130 = P;
                  v13[5].Next = (_SLIST_ENTRY *)v149;
                  v26 = 0LL;
                  *((_QWORD *)&v13[4].Next + 1) = v130;
                  BYTE5(v13[4].Next) = 1;
                  P = 0LL;
                }
                v25 = 0;
                v13[55].Next = v164;
                *((_DWORD *)&v13[55].Next + 2) = v150;
                *(_QWORD *)(a2 + 72) = 0xDEADF00DDEADF00DuLL;
                *(_QWORD *)(a2 + 64) = v13;
                goto LABEL_231;
              }
              v25 = USBPORT_NtStatus_TO_UsbdStatus(v111);
LABEL_220:
              if ( v164 )
              {
                v133 = *(_QWORD *)(v18 + 696);
                if ( v133 && *(_SLIST_ENTRY **)(v133 + 56) == v164 )
                  *(_DWORD *)(v133 + 48) = 0;
                else
                  UsbFreeToLookaside(v164);
              }
              if ( v13 )
              {
                v134 = *(_QWORD *)(v18 + 696);
                if ( v134 && *(PSLIST_ENTRY *)(v134 + 32) == v13 )
                  *(_DWORD *)(v134 + 24) = 0;
                else
                  UsbFreeToLookaside(v13);
              }
              goto LABEL_230;
            }
            v93 = v163;
LABEL_152:
            v102 = a2;
            if ( (*(_DWORD *)(a2 + 32) & 0x10) != 0 )
            {
              v103 = *(_QWORD *)(v18 + 696);
              if ( !v103
                || v93 > *(_DWORD *)(v103 + 28)
                || _InterlockedCompareExchange((volatile signed __int32 *)(v103 + 24), 1, 0) )
              {
                v13 = 0LL;
              }
              else
              {
                *(_QWORD *)(*(_QWORD *)(v18 + 696) + 40LL) = KeGetCurrentThread();
                memset(*(void **)(*(_QWORD *)(v18 + 696) + 32LL), 0, *(unsigned int *)(*(_QWORD *)(v18 + 696) + 28LL));
                v13 = *(PSLIST_ENTRY *)(*(_QWORD *)(v18 + 696) + 32LL);
              }
              if ( v13 )
                goto LABEL_161;
            }
            else
            {
              v13 = 0LL;
            }
            v25 = -1073737728;
            v131 = *(_QWORD *)(a1 + 64);
            if ( *(_QWORD *)(v131 + 40) )
            {
              v132 = *(_QWORD *)(v131 + 40)
                   + 32LL
                   * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v131 + 24)) & *(_DWORD *)(v131 + 32));
              *(_DWORD *)v132 = 1381265262;
              *(_QWORD *)(v132 + 8) = v93;
              *(_QWORD *)(v132 + 16) = *(_QWORD *)(v18 + 696);
              *(_QWORD *)(v132 + 24) = 0LL;
            }
            goto LABEL_220;
          }
          v101->Next = 0LL;
          *((_DWORD *)&v101->Next + 2) = v95;
        }
        v13 = (PSLIST_ENTRY)((char *)v13 + 12);
        memset(v13, 0, v148 - 16);
        goto LABEL_150;
      }
      v89->Next = 0LL;
      *((_DWORD *)&v89->Next + 2) = v82;
    }
    v164 = (_SLIST_ENTRY *)((char *)&v84->Next + 12);
    memset((char *)&v84->Next + 12, 0, v147 - 16);
    v84 = v164;
    goto LABEL_127;
  }
  if ( v9 )
    v36 = (char *)v14->StartVa + v14->ByteOffset;
  else
    v36 = (char *)(*(_QWORD *)(*(_QWORD *)(v10 + 48) + 32LL) + *(unsigned int *)(*(_QWORD *)(v10 + 48) + 44LL));
  v146 = v36;
  v156 = 0;
  v155 = ((((unsigned __int16)v36 & 0xFFF) + (((_WORD)v35 - 1) & 0xFFFu)) >> 12) + ((v35 - 1) >> 12) + 1;
  if ( *(_BYTE *)(v8 + 5776) && !*(_DWORD *)(v18 + 444) )
  {
    v36 = (char *)Src;
    v146 = (char *)Src;
    v155 = 0;
    if ( *(_DWORD *)(v18 + 432) == 2 )
      v161 = 7u / *(unsigned __int8 *)(v18 + 430) + 1;
    else
      v161 = 1;
  }
  while ( 1 )
  {
    v37 = (unsigned __int16)v36 & 0xFFF;
    v38 = (*(_DWORD *)(v8 + 2152) << 12) - v37;
    if ( v38 > v35 )
      v38 = v35;
    if ( *(_BYTE *)(v166 + 5776) && !*(_DWORD *)(v18 + 444) )
      break;
LABEL_99:
    if ( v171(v170, 0LL, v36, v38, &v169, 0LL) < 0 )
    {
      v25 = -2147482880;
      goto LABEL_230;
    }
    v71 = v156 + 1;
    v150 += v169;
    v36 = &v146[v38];
    ++v156;
    v12 = Size_4 == v38;
    v35 = Size_4 - v38;
    v146 = v36;
    v8 = v166;
    Size_4 = v35;
    if ( v12 )
    {
      v72 = v155;
      goto LABEL_113;
    }
  }
  v39 = v15 + v161;
  v144 = v39;
  if ( (unsigned int)v39 < *(_DWORD *)(v10 + 132) )
  {
    _mm_lfence();
    v40 = *(_DWORD *)(v10 + 12 * v39 + 140);
  }
  else
  {
    v40 = *(_DWORD *)(v10 + 36);
    v144 = *(_DWORD *)(v10 + 132);
  }
  v41 = v15 + 2LL * v15 + 35;
  v42 = *(_DWORD *)(v10 + 4 * v41);
  v43 = (int *)(v10 + 4 * v41);
  v44 = v40 - v42;
  if ( v44 >= v38 )
    v44 = v38;
  v38 = v44;
  v157 = v44;
  v163 = v44 - 1;
  v45 = ((v44 - 1) >> 12) + ((v37 + (((_WORD)v44 - 1) & 0xFFFu)) >> 12);
  if ( v45 )
  {
    v46 = 0;
    v47 = 0;
    if ( v15 >= v144 )
      goto LABEL_98;
    v48 = v42;
    v49 = v144 - v15;
    do
    {
      v50 = *v43;
      v43 += 3;
      v51 = v50 - v48;
      if ( ((v51 + (_BYTE)v146) & 0x1F) != 0 )
        v46 = 1;
      if ( (v51 & 0x1F) != 0 )
        v47 = 1;
      --v49;
    }
    while ( v49 );
    if ( !v46 )
      goto LABEL_98;
    LODWORD(v43) = 0;
    if ( v38 > 0x1000 )
      LODWORD(v43) = v47;
  }
  else if ( ((unsigned __int8)v36 & 3) == 0 || *(_DWORD *)(v18 + 448) == 1 )
  {
    v46 = 0;
    LOBYTE(v43) = 0;
  }
  else
  {
    v46 = 1;
    LOBYTE(v43) = 0;
  }
  v162 = (int)v43;
  if ( !v46 )
  {
LABEL_98:
    v15 = v144;
    v36 = v146;
    v70 = v45 + v155 + 1;
    v10 = a2;
    v155 = v70;
    goto LABEL_99;
  }
  v52 = 0LL;
  if ( *(_DWORD *)(v18 + 432) == 2 )
    v53 = 7u / *(unsigned __int8 *)(v18 + 430) + 1;
  else
    v53 = 1;
  v54 = *(KSPIN_LOCK **)(v18 + 24);
  v56 = (_QWORD **)(v54 + 1);
  v57 = v53 * *(unsigned __int16 *)(v18 + 428);
  v55 = v57;
  if ( v157 <= v57 )
    v57 = v157;
  Size = v57;
  if ( !(_BYTE)v43 )
    v56 = (_QWORD **)(v54 + 3);
  v58 = KeAcquireSpinLockRaiseToDpc(v54);
  v59 = *v56;
  if ( *v56 != v56 )
  {
    if ( (_QWORD **)v59[1] != v56 || (v60 = (_QWORD *)*v59, *(_QWORD **)(*v59 + 8LL) != v59) )
      __fastfail(3u);
    *v56 = v60;
    v52 = (char *)(v59 - 1);
    v60[1] = v56;
  }
  KeReleaseSpinLock(*(PKSPIN_LOCK *)(v18 + 24), v58);
  if ( v52 )
  {
    v61 = v146;
    *((_QWORD *)v52 + 3) = v146;
    v62 = Size;
    v63 = (void *)*((_QWORD *)v52 + 5);
    *((_DWORD *)v52 + 8) = Size;
LABEL_96:
    memmove(v63, v61, v62);
    v68 = v160;
    v69 = (_SLIST_ENTRY ***)(v52 + 8);
    if ( *v160 != &v159 )
      __fastfail(3u);
    v38 = v157;
    *((_QWORD *)v52 + 2) = v160;
    *v69 = &v159;
    *v68 = v69;
    v160 = (_SLIST_ENTRY ***)(v52 + 8);
    v45 = (v163 >> 12) + (((v163 & 0xFFF) + (*((_DWORD *)v52 + 10) & 0xFFF)) >> 12);
    goto LABEL_98;
  }
  v52 = (char *)ExAllocatePoolWithTag(NonPagedPoolNx, 0x40uLL, 0x70627375u);
  if ( !v52 )
    goto LABEL_32;
  *(_QWORD *)v52 = 0LL;
  *((_QWORD *)v52 + 1) = 0LL;
  *((_QWORD *)v52 + 2) = 0LL;
  *((_QWORD *)v52 + 3) = 0LL;
  *((_QWORD *)v52 + 4) = 0LL;
  *((_QWORD *)v52 + 5) = 0LL;
  *((_QWORD *)v52 + 6) = 0LL;
  *((_QWORD *)v52 + 7) = 0LL;
  *(_DWORD *)v52 = 1919378772;
  if ( (_BYTE)v162 )
    ContiguousNodeMemory = (PVOID)MmAllocateContiguousNodeMemory(v55, 0LL, -1LL, 0LL, 4, 0x80000000);
  else
    ContiguousNodeMemory = ExAllocatePoolWithTag(NonPagedPoolNx, v55, 0x70627375u);
  v65 = ContiguousNodeMemory;
  if ( ContiguousNodeMemory )
  {
    memset(ContiguousNodeMemory, 0, v55);
    *((_DWORD *)v52 + 8) = Size;
    *((_QWORD *)v52 + 3) = v146;
    v52[48] = v162;
    *((_QWORD *)v52 + 5) = v65;
    *((_DWORD *)v52 + 9) = v55;
    v66 = IoAllocateMdl(v65, v55, 0, 0, 0LL);
    v67 = v66;
    if ( v66 )
    {
      MmBuildMdlForNonPagedPool(v66);
      v62 = Size;
      v63 = v65;
      v61 = v146;
      *((_QWORD *)v52 + 7) = v67;
      goto LABEL_96;
    }
  }
  v73 = (struct _MDL *)*((_QWORD *)v52 + 7);
  if ( v73 )
    IoFreeMdl(v73);
  v74 = (void *)*((_QWORD *)v52 + 5);
  if ( v74 )
  {
    if ( v52[48] )
      MmFreeContiguousMemory(v74);
    else
      ExFreePoolWithTag(v74, 0);
  }
  ExFreePoolWithTag(v52, 0);
  v25 = -1073737728;
LABEL_230:
  v26 = v149;
LABEL_231:
  v135 = &v159[-1].Next + 1;
  p_Next = &v159->Next;
  v137 = (__int64)(&v159->Next[-1].Next + 1);
  if ( &v159 != (_SLIST_ENTRY **)v159 )
  {
    do
    {
      v138 = *p_Next;
      if ( *((_SLIST_ENTRY ***)&(*p_Next)->Next + 1) != p_Next
        || (v139 = p_Next[1], (_SLIST_ENTRY **)v139->Next != p_Next) )
      {
        __fastfail(3u);
      }
      v139->Next = v138;
      *((_QWORD *)&v138->Next + 1) = v139;
      v140 = (struct _MDL *)v135[7];
      if ( v140 )
        IoFreeMdl(v140);
      v141 = (void *)v135[5];
      if ( v141 )
      {
        if ( *((_BYTE *)v135 + 48) )
          MmFreeContiguousMemory(v141);
        else
          ExFreePoolWithTag(v141, 0);
      }
      ExFreePoolWithTag(v135, 0);
      p_Next = (_SLIST_ENTRY **)(v137 + 8);
      v135 = (_QWORD *)v137;
      v137 = *(_QWORD *)(v137 + 8) - 8LL;
    }
    while ( &v159 != p_Next );
  }
  if ( v26 )
    IoFreeMdl(v26);
  if ( P )
    ExFreePoolWithTag(P, 0x70627375u);
  return v25;
}
