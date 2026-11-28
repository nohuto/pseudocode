/*
 * XREFs of AslEnvBuildBasic @ 0x1803DFE10
 * Callers:
 *     ?PiiFilterpAddEnvironment@@YAJPEAU_PII_FILTER@@@Z @ 0x1803DF8B0 (-PiiFilterpAddEnvironment@@YAJPEAU_PII_FILTER@@@Z.c)
 * Callees:
 *     memcpy_0 @ 0x180059508 (memcpy_0.c)
 *     memset_0 @ 0x18005950E (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x180065F90 (_guard_dispatch_icall_nop.c)
 *     AslRegistryGetString @ 0x1803E1ED0 (AslRegistryGetString.c)
 *     AslRegistryGetStringExpand @ 0x1803E2098 (AslRegistryGetStringExpand.c)
 *     AslRegistryOpenKey @ 0x1803E22D4 (AslRegistryOpenKey.c)
 *     AslLogCallPrintf @ 0x1803E2748 (AslLogCallPrintf.c)
 */

__int64 __fastcall AslEnvBuildBasic(_QWORD *a1, size_t *a2)
{
  void *v2; // r12
  _OWORD *v3; // rax
  _OWORD *v4; // rsi
  unsigned __int64 v5; // rdi
  size_t v6; // r14
  __int64 v7; // r15
  HMODULE Library; // rax
  HMODULE v9; // rbx
  __int64 (*ProcAddress)(void); // rax
  _WORD *v11; // r12
  __int64 v12; // r13
  HMODULE v13; // rax
  HMODULE v14; // rbx
  __int64 (*v15)(void); // rax
  __int64 v16; // r15
  size_t v17; // r15
  unsigned __int64 v18; // r13
  int v19; // ebx
  SIZE_T v20; // rbx
  _OWORD *v21; // rax
  _OWORD *v22; // r12
  int v23; // r8d
  PVOID v24; // r13
  unsigned __int64 v25; // r12
  unsigned __int64 v26; // r13
  __int64 v27; // r8
  SIZE_T v28; // rbx
  _OWORD *v29; // rax
  _OWORD *v30; // r15
  unsigned __int64 v31; // rax
  size_t v32; // r12
  SIZE_T v33; // rbx
  _OWORD *v34; // rax
  _OWORD *v35; // r15
  unsigned __int64 v36; // rax
  __int64 v37; // r15
  HMODULE v38; // rax
  HMODULE v39; // rbx
  __int64 (*v40)(void); // rax
  _DWORD *v41; // r13
  unsigned __int64 v42; // r12
  __int64 v43; // r8
  SIZE_T v44; // rbx
  _OWORD *v45; // rax
  _OWORD *v46; // r15
  unsigned __int64 v47; // rax
  size_t v48; // r12
  unsigned __int64 v49; // r13
  SIZE_T v50; // rbx
  _OWORD *v51; // rax
  _OWORD *v52; // r15
  unsigned __int64 v53; // rax
  size_t v54; // r12
  SIZE_T v55; // rbx
  _OWORD *v56; // rax
  _OWORD *v57; // r15
  unsigned __int64 v58; // rax
  __int64 v59; // r15
  HMODULE v60; // rax
  HMODULE v61; // rbx
  __int64 (*v62)(void); // rax
  _WORD *v63; // r12
  __int64 v64; // r13
  HMODULE v65; // rax
  HMODULE v66; // rbx
  __int64 (*v67)(void); // rax
  __int64 v68; // r15
  size_t v69; // r15
  unsigned __int64 v70; // r13
  SIZE_T v71; // rbx
  _OWORD *v72; // rax
  _OWORD *v73; // r12
  unsigned __int64 v74; // rax
  unsigned __int64 v75; // r12
  SIZE_T v76; // rbx
  _OWORD *v77; // rax
  _OWORD *v78; // r15
  unsigned __int64 v79; // rax
  __int64 v80; // rax
  unsigned int v81; // r15d
  __int64 v82; // rbx
  wchar_t *v83; // rax
  __int64 v84; // r12
  size_t v85; // r12
  size_t v86; // r13
  size_t v87; // rax
  SIZE_T v88; // rbx
  _OWORD *v89; // rax
  _OWORD *v90; // r15
  unsigned __int64 v91; // rax
  size_t v92; // r12
  __int64 v93; // r8
  size_t v94; // rax
  SIZE_T v95; // rbx
  _OWORD *v96; // rax
  _OWORD *v97; // r15
  unsigned __int64 v98; // rax
  __int64 v99; // r15
  size_t v100; // r15
  size_t v101; // r13
  size_t v102; // rax
  SIZE_T v103; // rbx
  _OWORD *v104; // rax
  _OWORD *v105; // r12
  unsigned __int64 v106; // rax
  size_t v107; // r12
  size_t v108; // rax
  SIZE_T v109; // rbx
  _OWORD *v110; // rax
  _OWORD *v111; // r15
  unsigned __int64 v112; // rax
  size_t v113; // r14
  PVOID v114; // rax
  int v115; // r8d
  int v116; // r8d
  unsigned __int64 v117; // rdi
  __int64 v118; // rax
  unsigned int v119; // r15d
  __int64 v120; // rbx
  wchar_t *v121; // rax
  __int64 v122; // r12
  size_t v123; // r12
  size_t v124; // r13
  size_t v125; // rax
  size_t v126; // rbx
  _OWORD *v127; // rax
  _OWORD *v128; // r15
  unsigned __int64 v129; // rax
  size_t v130; // r12
  __int64 v131; // r8
  size_t v132; // rax
  size_t v133; // rbx
  _OWORD *v134; // rax
  _OWORD *v135; // r15
  unsigned __int64 v136; // rax
  __int64 v137; // r15
  size_t v138; // r15
  size_t v139; // r13
  size_t v140; // rax
  size_t v141; // rbx
  _OWORD *v142; // rax
  _OWORD *v143; // r12
  unsigned __int64 v144; // rax
  size_t v145; // r12
  size_t v146; // rax
  size_t v147; // rbx
  _OWORD *v148; // rax
  _OWORD *v149; // r15
  unsigned __int64 v150; // rax
  size_t v151; // rdi
  size_t v152; // rbx
  PVOID v153; // rax
  PVOID v155; // [rsp+30h] [rbp-49h]
  PVOID P; // [rsp+38h] [rbp-41h] BYREF
  HANDLE Handle; // [rsp+40h] [rbp-39h] BYREF
  __int64 v158; // [rsp+48h] [rbp-31h]
  wchar_t *v159; // [rsp+50h] [rbp-29h]
  PVOID Heap; // [rsp+58h] [rbp-21h] BYREF
  size_t Size; // [rsp+60h] [rbp-19h]
  unsigned __int64 v162; // [rsp+68h] [rbp-11h]
  __int64 v163; // [rsp+70h] [rbp-9h]
  __int64 v164; // [rsp+78h] [rbp-1h]
  PVOID Ptr; // [rsp+80h] [rbp+7h]
  __int64 Src; // [rsp+F0h] [rbp+77h]
  __int64 Srca; // [rsp+F0h] [rbp+77h]
  unsigned int Srcb; // [rsp+F0h] [rbp+77h]
  unsigned int Srcc; // [rsp+F0h] [rbp+77h]
  PVOID HeapHandle; // [rsp+F8h] [rbp+7Fh]

  Handle = 0LL;
  P = 0LL;
  v2 = 0LL;
  v155 = 0LL;
  Size = 0LL;
  HeapHandle = NtCurrentPeb()->ProcessHeap;
  Heap = HeapHandle;
  v163 = 1024LL;
  v164 = 0LL;
  v3 = RtlAllocateHeap(HeapHandle, 0, 0x400uLL);
  v4 = v3;
  if ( !v3 )
  {
    memset_0(&Heap, 0, 0x30uLL);
    v115 = 1185;
LABEL_386:
    v19 = -1073741801;
    AslLogCallPrintf(1, (unsigned int)"AslEnvBuildBasic", v115, (unsigned int)"Out of memory");
    v4 = Ptr;
LABEL_387:
    v24 = Heap;
    goto LABEL_388;
  }
  memset_0(v3, 0, 0x400uLL);
  Ptr = v4;
  v162 = 1024LL;
  v164 = 22LL;
  v5 = 22LL;
  Size = 22LL;
  *v4 = *(_OWORD *)L"SystemRoot=";
  v6 = 22LL;
  *((_DWORD *)v4 + 4) = *(_DWORD *)L"ot=";
  *((_WORD *)v4 + 10) = aSystemroot_0[10];
  if ( !qword_18055D1C0 )
  {
    v7 = 2147352624LL;
    Library = LoadLibraryExW(L"ntdll.dll", 0LL, 0x800u);
    v9 = Library;
    if ( Library )
    {
      ProcAddress = GetProcAddress(Library, "RtlGetNtSystemRoot");
      if ( ProcAddress )
        v7 = ProcAddress();
      FreeLibrary(v9);
    }
    qword_18055D1C0 = (void *)v7;
  }
  v11 = qword_18055D1C0;
  Src = (__int64)qword_18055D1C0;
  if ( !qword_18055D1C0 )
  {
    v12 = 2147352624LL;
    Src = 2147352624LL;
    v13 = LoadLibraryExW(L"ntdll.dll", 0LL, 0x800u);
    v14 = v13;
    if ( v13 )
    {
      v15 = GetProcAddress(v13, "RtlGetNtSystemRoot");
      if ( v15 )
      {
        v12 = v15();
        Src = v12;
      }
      FreeLibrary(v14);
    }
    qword_18055D1C0 = (void *)v12;
  }
  v16 = -1LL;
  do
    ++v16;
  while ( v11[v16] );
  v17 = 2 * v16;
  if ( !v17 )
    goto LABEL_37;
  v18 = v17 + 22;
  if ( v17 + 22 < 0x16 )
  {
    v19 = -1073741811;
LABEL_33:
    v23 = 1195;
LABEL_34:
    AslLogCallPrintf(1, (unsigned int)"AslEnvBuildBasic", v23, (unsigned int)"Out of memory");
LABEL_35:
    v24 = HeapHandle;
    goto LABEL_36;
  }
  if ( v18 <= v162 )
    goto LABEL_29;
  if ( v18 + v163 - 1 < v18 )
  {
    v19 = -1073741675;
    goto LABEL_32;
  }
  v20 = (v18 + v163 - 1) & ~(v163 - 1);
  if ( v4 )
  {
    v22 = RtlReAllocateHeap(HeapHandle, 0, v4, v20);
  }
  else
  {
    v21 = RtlAllocateHeap(HeapHandle, 0, v20);
    v22 = v21;
    if ( v21 )
      memset_0(v21, 0, v20);
  }
  if ( v22 )
  {
    v4 = v22;
    Ptr = v22;
    v162 = (v18 + v163 - 1) & ~(v163 - 1);
LABEL_29:
    memcpy_0((char *)v4 + 22, (const void *)Src, v17);
    v164 = v17 + 22;
    v5 = v17 + 22;
    if ( v18 < 0x16 )
    {
      v19 = -1073741675;
      goto LABEL_33;
    }
    v6 = v17 + 22;
    v19 = 0;
    Size = v17 + 22;
    goto LABEL_32;
  }
  v19 = -1073741801;
LABEL_32:
  if ( v19 < 0 )
    goto LABEL_33;
LABEL_37:
  v25 = v5 + 2;
  if ( v5 + 2 < v5 )
  {
    v19 = -1073741811;
LABEL_56:
    v23 = 1199;
    goto LABEL_34;
  }
  v26 = v162;
  if ( v25 <= v162 )
    goto LABEL_49;
  v27 = v163;
  if ( v25 + v163 - 1 < v25 )
  {
    v19 = -1073741675;
    goto LABEL_55;
  }
  v28 = (v25 + v163 - 1) & ~(v163 - 1);
  if ( v4 )
  {
    v30 = RtlReAllocateHeap(HeapHandle, 0, v4, v28);
  }
  else
  {
    v29 = RtlAllocateHeap(HeapHandle, 0, v28);
    v30 = v29;
    if ( v29 )
      memset_0(v29, 0, v28);
  }
  if ( v30 )
  {
    v4 = v30;
    Ptr = v30;
    v26 = (v25 + v163 - 1) & ~(v163 - 1);
    v162 = v26;
LABEL_49:
    *(_WORD *)((char *)v4 + v5) = 0;
    v31 = v5;
    v164 = v5 + 2;
    v5 += 2LL;
    if ( v25 < v31 )
    {
      v19 = -1073741675;
      goto LABEL_56;
    }
    v19 = 0;
    if ( v6 <= v25 )
      v6 = v25;
    Size = v6;
    goto LABEL_54;
  }
  v19 = -1073741801;
LABEL_54:
  v27 = v163;
LABEL_55:
  if ( v19 < 0 )
    goto LABEL_56;
  v32 = v5 + 24;
  if ( v5 + 24 < v5 )
  {
    v19 = -1073741811;
LABEL_75:
    v23 = 1203;
    goto LABEL_34;
  }
  if ( v32 > v26 )
  {
    if ( v27 + v5 + 23 < v5 + 24 )
    {
      v19 = -1073741675;
      goto LABEL_74;
    }
    v33 = (v27 + v5 + 23) & ~(v27 - 1);
    if ( v4 )
    {
      v35 = RtlReAllocateHeap(HeapHandle, 0, v4, v33);
    }
    else
    {
      v34 = RtlAllocateHeap(HeapHandle, 0, v33);
      v35 = v34;
      if ( v34 )
        memset_0(v34, 0, v33);
    }
    if ( !v35 )
    {
      v19 = -1073741801;
      goto LABEL_74;
    }
    v4 = v35;
    Ptr = v35;
    v162 = v33;
  }
  v36 = v5;
  v164 = v5 + 24;
  wmemcpy((wchar_t *)((char *)v4 + v5), L"SystemDrive=", 12);
  v5 += 24LL;
  if ( v32 < v36 )
  {
    v19 = -1073741675;
    goto LABEL_75;
  }
  v19 = 0;
  if ( v6 <= v32 )
    v6 = v32;
  Size = v6;
LABEL_74:
  if ( v19 < 0 )
    goto LABEL_75;
  if ( !qword_18055D1C0 )
  {
    v37 = 2147352624LL;
    v38 = LoadLibraryExW(L"ntdll.dll", 0LL, 0x800u);
    v39 = v38;
    if ( v38 )
    {
      v40 = GetProcAddress(v38, "RtlGetNtSystemRoot");
      if ( v40 )
        v37 = v40();
      FreeLibrary(v39);
    }
    qword_18055D1C0 = (void *)v37;
  }
  v41 = qword_18055D1C0;
  v42 = v5 + 4;
  if ( v5 + 4 < v5 )
  {
    v19 = -1073741811;
LABEL_101:
    v23 = 1207;
    goto LABEL_34;
  }
  if ( v42 <= v162 )
    goto LABEL_94;
  v43 = v163;
  if ( v42 + v163 - 1 < v42 )
  {
    v19 = -1073741675;
    goto LABEL_100;
  }
  v44 = (v42 + v163 - 1) & ~(v163 - 1);
  if ( v4 )
  {
    v46 = RtlReAllocateHeap(HeapHandle, 0, v4, v44);
  }
  else
  {
    v45 = RtlAllocateHeap(HeapHandle, 0, v44);
    v46 = v45;
    if ( v45 )
      memset_0(v45, 0, v44);
  }
  if ( v46 )
  {
    v4 = v46;
    Ptr = v46;
    v162 = (v42 + v163 - 1) & ~(v163 - 1);
LABEL_94:
    *(_DWORD *)((char *)v4 + v5) = *v41;
    v47 = v5;
    v164 = v5 + 4;
    v5 += 4LL;
    if ( v42 < v47 )
    {
      v19 = -1073741675;
      goto LABEL_101;
    }
    v19 = 0;
    if ( v6 <= v42 )
      v6 = v42;
    Size = v6;
    goto LABEL_99;
  }
  v19 = -1073741801;
LABEL_99:
  v43 = v163;
LABEL_100:
  if ( v19 < 0 )
    goto LABEL_101;
  v48 = v5 + 2;
  if ( v5 + 2 < v5 )
  {
    v19 = -1073741811;
LABEL_121:
    v23 = 1213;
    goto LABEL_34;
  }
  v49 = v162;
  if ( v48 <= v162 )
    goto LABEL_114;
  if ( v43 + v5 + 1 < v5 + 2 )
  {
    v19 = -1073741675;
    goto LABEL_120;
  }
  v50 = (v43 + v5 + 1) & ~(v43 - 1);
  if ( v4 )
  {
    v52 = RtlReAllocateHeap(HeapHandle, 0, v4, v50);
  }
  else
  {
    v51 = RtlAllocateHeap(HeapHandle, 0, v50);
    v52 = v51;
    if ( v51 )
      memset_0(v51, 0, v50);
  }
  if ( v52 )
  {
    v4 = v52;
    Ptr = v52;
    v49 = v50;
    v162 = v50;
LABEL_114:
    *(_WORD *)((char *)v4 + v5) = 0;
    v53 = v5;
    v164 = v5 + 2;
    v5 += 2LL;
    if ( v48 < v53 )
    {
      v19 = -1073741675;
      goto LABEL_121;
    }
    v19 = 0;
    if ( v6 <= v48 )
      v6 = v48;
    Size = v6;
    goto LABEL_119;
  }
  v19 = -1073741801;
LABEL_119:
  v43 = v163;
LABEL_120:
  if ( v19 < 0 )
    goto LABEL_121;
  v54 = v5 + 14;
  if ( v5 + 14 < v5 )
  {
    v19 = -1073741811;
LABEL_140:
    v23 = 1217;
    goto LABEL_34;
  }
  if ( v54 > v49 )
  {
    if ( v43 + v5 + 13 < v5 + 14 )
    {
      v19 = -1073741675;
      goto LABEL_139;
    }
    v55 = (v43 + v5 + 13) & ~(v43 - 1);
    if ( v4 )
    {
      v57 = RtlReAllocateHeap(HeapHandle, 0, v4, v55);
    }
    else
    {
      v56 = RtlAllocateHeap(HeapHandle, 0, v55);
      v57 = v56;
      if ( v56 )
        memset_0(v56, 0, v55);
    }
    if ( !v57 )
    {
      v19 = -1073741801;
      goto LABEL_139;
    }
    v4 = v57;
    Ptr = v57;
    v162 = v55;
  }
  *(_QWORD *)((char *)v4 + v5) = *(_QWORD *)L"WinDir=";
  *(_DWORD *)((char *)v4 + v5 + 8) = *(_DWORD *)L"ir=";
  *(_WORD *)((char *)v4 + v5 + 12) = aWindir_0[6];
  v58 = v5;
  v164 = v5 + 14;
  v5 += 14LL;
  if ( v54 < v58 )
  {
    v19 = -1073741675;
    goto LABEL_140;
  }
  v19 = 0;
  if ( v6 <= v54 )
    v6 = v54;
  Size = v6;
LABEL_139:
  if ( v19 < 0 )
    goto LABEL_140;
  if ( !qword_18055D1C0 )
  {
    v59 = 2147352624LL;
    v60 = LoadLibraryExW(L"ntdll.dll", 0LL, 0x800u);
    v61 = v60;
    if ( v60 )
    {
      v62 = GetProcAddress(v60, "RtlGetNtSystemRoot");
      if ( v62 )
        v59 = v62();
      FreeLibrary(v61);
    }
    qword_18055D1C0 = (void *)v59;
  }
  v63 = qword_18055D1C0;
  Srca = (__int64)qword_18055D1C0;
  if ( !qword_18055D1C0 )
  {
    v64 = 2147352624LL;
    Srca = 2147352624LL;
    v65 = LoadLibraryExW(L"ntdll.dll", 0LL, 0x800u);
    v66 = v65;
    if ( v65 )
    {
      v67 = GetProcAddress(v65, "RtlGetNtSystemRoot");
      if ( v67 )
      {
        v64 = v67();
        Srca = v64;
      }
      FreeLibrary(v66);
    }
    qword_18055D1C0 = (void *)v64;
  }
  v68 = -1LL;
  do
    ++v68;
  while ( v63[v68] );
  v69 = 2 * v68;
  if ( !v69 )
    goto LABEL_175;
  v70 = v5 + v69;
  if ( v5 + v69 < v5 )
  {
    v19 = -1073741811;
LABEL_174:
    v23 = 1219;
    goto LABEL_34;
  }
  if ( v70 <= v162 )
    goto LABEL_168;
  if ( v70 + v163 - 1 < v70 )
  {
    v19 = -1073741675;
    goto LABEL_173;
  }
  v71 = (v70 + v163 - 1) & ~(v163 - 1);
  if ( v4 )
  {
    v73 = RtlReAllocateHeap(HeapHandle, 0, v4, v71);
  }
  else
  {
    v72 = RtlAllocateHeap(HeapHandle, 0, v71);
    v73 = v72;
    if ( v72 )
      memset_0(v72, 0, v71);
  }
  if ( v73 )
  {
    v4 = v73;
    Ptr = v73;
    v162 = (v70 + v163 - 1) & ~(v163 - 1);
LABEL_168:
    memcpy_0((char *)v4 + v5, (const void *)Srca, v69);
    v74 = v5;
    v164 = v5 + v69;
    v5 += v69;
    if ( v70 < v74 )
    {
      v19 = -1073741675;
      goto LABEL_174;
    }
    if ( v6 <= v70 )
      v6 = v70;
    v19 = 0;
    Size = v6;
    goto LABEL_173;
  }
  v19 = -1073741801;
LABEL_173:
  if ( v19 < 0 )
    goto LABEL_174;
LABEL_175:
  v75 = v5 + 2;
  if ( v5 + 2 < v5 )
  {
    v19 = -1073741811;
LABEL_193:
    v23 = 1223;
    goto LABEL_34;
  }
  if ( v75 <= v162 )
    goto LABEL_187;
  if ( v75 + v163 - 1 >= v75 )
  {
    v76 = (v75 + v163 - 1) & ~(v163 - 1);
    if ( v4 )
    {
      v78 = RtlReAllocateHeap(HeapHandle, 0, v4, v76);
    }
    else
    {
      v77 = RtlAllocateHeap(HeapHandle, 0, v76);
      v78 = v77;
      if ( v77 )
        memset_0(v77, 0, v76);
    }
    if ( !v78 )
    {
      v19 = -1073741801;
      goto LABEL_192;
    }
    v4 = v78;
    Ptr = v78;
    v162 = (v75 + v163 - 1) & ~(v163 - 1);
LABEL_187:
    *(_WORD *)((char *)v4 + v5) = 0;
    v79 = v5;
    v164 = v5 + 2;
    v5 += 2LL;
    if ( v75 < v79 )
    {
      v19 = -1073741675;
      goto LABEL_193;
    }
    v19 = 0;
    if ( v6 <= v75 )
      v6 = v75;
    Size = v6;
    goto LABEL_192;
  }
  v19 = -1073741675;
LABEL_192:
  if ( v19 < 0 )
    goto LABEL_193;
  v19 = AslRegistryOpenKey(&Handle);
  if ( v19 < 0 )
  {
    AslLogCallPrintf(1, (unsigned int)"AslEnvBuildBasic", 1235, (unsigned int)"Failed to open reg key [%x]");
    goto LABEL_35;
  }
  v80 = 0LL;
  Srcb = 0;
  v158 = 0LL;
  v81 = 0;
  do
  {
    v82 = 2 * v80;
    if ( (int)AslRegistryGetString(&P, Handle, (&off_180443C50)[2 * v80]) < 0 )
      goto LABEL_273;
    v83 = (&off_180443C58)[v82];
    v159 = v83;
    v84 = -1LL;
    do
      ++v84;
    while ( v83[v84] );
    v85 = 2 * v84;
    if ( v85 )
    {
      v86 = v5 + v85;
      if ( v5 + v85 < v5 )
      {
        v19 = -1073741811;
      }
      else
      {
        if ( v86 > v162 )
        {
          v87 = v86 + v163 - 1;
          if ( v87 < v86 )
          {
            v19 = -1073741675;
            goto LABEL_216;
          }
          v88 = ~(v163 - 1) & v87;
          if ( v4 )
          {
            v90 = RtlReAllocateHeap(HeapHandle, 0, v4, v88);
          }
          else
          {
            v89 = RtlAllocateHeap(HeapHandle, 0, v88);
            v90 = v89;
            if ( !v89 )
            {
LABEL_210:
              v19 = -1073741801;
              goto LABEL_216;
            }
            memset_0(v89, 0, v88);
          }
          if ( !v90 )
            goto LABEL_210;
          v4 = v90;
          Ptr = v90;
          v162 = v88;
          v83 = v159;
        }
        memcpy_0((char *)v4 + v5, v83, v85);
        v91 = v5;
        v164 = v5 + v85;
        v5 += v85;
        if ( v86 >= v91 )
        {
          if ( v6 <= v86 )
            v6 = v86;
          v19 = 0;
          Size = v6;
LABEL_216:
          if ( v19 < 0 )
            goto LABEL_278;
          goto LABEL_217;
        }
        v19 = -1073741675;
      }
LABEL_278:
      v23 = 1245;
      goto LABEL_34;
    }
LABEL_217:
    v92 = v5 + 2;
    if ( v5 + 2 < v5 )
    {
      v19 = -1073741811;
      goto LABEL_288;
    }
    if ( v92 <= v162 )
      goto LABEL_228;
    v93 = v163;
    v94 = v92 + v163 - 1;
    if ( v94 < v92 )
    {
      v19 = -1073741675;
      goto LABEL_233;
    }
    v95 = ~(v163 - 1) & v94;
    if ( v4 )
    {
      v97 = RtlReAllocateHeap(HeapHandle, 0, v4, v95);
    }
    else
    {
      v96 = RtlAllocateHeap(HeapHandle, 0, v95);
      v97 = v96;
      if ( v96 )
        memset_0(v96, 0, v95);
    }
    if ( v97 )
    {
      v4 = v97;
      Ptr = v97;
      v162 = v95;
LABEL_228:
      *(_WORD *)((char *)v4 + v5) = asc_1804CF428[0];
      v98 = v5;
      v164 = v5 + 2;
      v5 += 2LL;
      if ( v92 >= v98 )
      {
        v19 = 0;
        if ( v6 <= v92 )
          v6 = v92;
        Size = v6;
        goto LABEL_232;
      }
      v19 = -1073741675;
LABEL_288:
      v23 = 1247;
      goto LABEL_34;
    }
    v19 = -1073741801;
LABEL_232:
    v93 = v163;
LABEL_233:
    if ( v19 < 0 )
      goto LABEL_288;
    v99 = -1LL;
    do
      ++v99;
    while ( *((_WORD *)P + v99) );
    v100 = 2 * v99;
    if ( !v100 )
      goto LABEL_253;
    v101 = v5 + v100;
    if ( v5 + v100 < v5 )
    {
      v19 = -1073741811;
      goto LABEL_281;
    }
    if ( v101 > v162 )
    {
      v102 = v101 + v93 - 1;
      if ( v102 < v101 )
      {
        v19 = -1073741675;
        goto LABEL_252;
      }
      v103 = ~(v93 - 1) & v102;
      if ( v4 )
      {
        v105 = RtlReAllocateHeap(HeapHandle, 0, v4, v103);
      }
      else
      {
        v104 = RtlAllocateHeap(HeapHandle, 0, v103);
        v105 = v104;
        if ( !v104 )
          goto LABEL_246;
        memset_0(v104, 0, v103);
      }
      if ( !v105 )
      {
LABEL_246:
        v19 = -1073741801;
        goto LABEL_252;
      }
      v4 = v105;
      Ptr = v105;
      v162 = v103;
    }
    memcpy_0((char *)v4 + v5, P, v100);
    v106 = v5;
    v164 = v5 + v100;
    v5 += v100;
    if ( v101 < v106 )
    {
      v19 = -1073741675;
LABEL_281:
      v23 = 1249;
      goto LABEL_34;
    }
    if ( v6 <= v101 )
      v6 = v101;
    v19 = 0;
    Size = v6;
LABEL_252:
    if ( v19 < 0 )
      goto LABEL_281;
LABEL_253:
    if ( P )
    {
      RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, P);
      v24 = Heap;
      v4 = Ptr;
      v5 = v164;
      v6 = Size;
      HeapHandle = Heap;
    }
    else
    {
      v24 = HeapHandle;
    }
    v107 = v5 + 2;
    P = 0LL;
    if ( v5 + 2 < v5 )
    {
      v19 = -1073741811;
      goto LABEL_284;
    }
    if ( v107 <= v162 )
      goto LABEL_267;
    v108 = v107 + v163 - 1;
    if ( v108 >= v107 )
    {
      v109 = ~(v163 - 1) & v108;
      if ( v4 )
      {
        v111 = RtlReAllocateHeap(v24, 0, v4, v109);
      }
      else
      {
        v110 = RtlAllocateHeap(v24, 0, v109);
        v111 = v110;
        if ( v110 )
          memset_0(v110, 0, v109);
      }
      if ( v111 )
      {
        v4 = v111;
        Ptr = v111;
        v162 = v109;
LABEL_267:
        *(_WORD *)((char *)v4 + v5) = 0;
        v112 = v5;
        v164 = v5 + 2;
        v5 += 2LL;
        if ( v107 < v112 )
        {
          v19 = -1073741675;
LABEL_284:
          v116 = 1256;
          goto LABEL_285;
        }
        v19 = 0;
        if ( v6 <= v107 )
          v6 = v107;
        Size = v6;
        goto LABEL_271;
      }
      v19 = -1073741801;
    }
    else
    {
      v19 = -1073741675;
    }
LABEL_271:
    if ( v19 < 0 )
      goto LABEL_284;
    v81 = Srcb;
LABEL_273:
    ++v81;
    v80 = v158 + 1;
    Srcb = v81;
    ++v158;
  }
  while ( v81 < 4 );
  ZwClose(Handle);
  Handle = 0LL;
  v113 = Size;
  v114 = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 8u, Size + 2);
  v155 = v114;
  v2 = v114;
  if ( !v114 )
  {
    v115 = 1271;
    goto LABEL_386;
  }
  v4 = Ptr;
  memcpy_0(v114, Ptr, v113);
  v19 = AslRegistryOpenKey(&Handle);
  if ( v19 < 0 )
  {
    AslLogCallPrintf(1, (unsigned int)"AslEnvBuildBasic", 1281, (unsigned int)"Failed to open reg key [%x]");
    goto LABEL_387;
  }
  v117 = v164;
  v118 = 0LL;
  v119 = 0;
  Srcc = 0;
  v24 = Heap;
  HeapHandle = Heap;
  v158 = 0LL;
  while ( 2 )
  {
    v120 = 2 * v118;
    if ( (int)AslRegistryGetStringExpand(&P, Handle, (&off_180443C90)[2 * v118], v2) < 0 )
      goto LABEL_369;
    v121 = (&off_180443C98)[v120];
    v122 = -1LL;
    v159 = v121;
    do
      ++v122;
    while ( v121[v122] );
    v123 = 2 * v122;
    if ( !v123 )
      goto LABEL_313;
    v124 = v117 + v123;
    if ( v117 + v123 < v117 )
    {
      v19 = -1073741811;
      goto LABEL_374;
    }
    if ( v124 > v162 )
    {
      v125 = v124 + v163 - 1;
      if ( v125 < v124 )
      {
        v19 = -1073741675;
        goto LABEL_311;
      }
      v126 = ~(v163 - 1) & v125;
      if ( v4 )
      {
        v128 = RtlReAllocateHeap(HeapHandle, 0, v4, ~(v163 - 1) & v125);
      }
      else
      {
        v127 = RtlAllocateHeap(HeapHandle, 0, ~(v163 - 1) & v125);
        v128 = v127;
        if ( v127 )
          memset_0(v127, 0, v126);
      }
      if ( !v128 )
      {
        v19 = -1073741801;
        goto LABEL_311;
      }
      v4 = v128;
      Ptr = v128;
      v162 = v126;
      v121 = v159;
    }
    memcpy_0((char *)v4 + v117, v121, v123);
    v129 = v117;
    v164 = v117 + v123;
    v117 += v123;
    if ( v124 < v129 )
    {
      v19 = -1073741675;
LABEL_374:
      v23 = 1294;
      goto LABEL_34;
    }
    if ( v113 <= v124 )
      v113 = v124;
    v19 = 0;
    Size = v113;
LABEL_311:
    if ( v19 < 0 )
      goto LABEL_374;
    v24 = HeapHandle;
LABEL_313:
    v130 = v117 + 2;
    if ( v117 + 2 < v117 )
    {
      v19 = -1073741811;
      goto LABEL_383;
    }
    if ( v130 <= v162 )
    {
LABEL_324:
      *(_WORD *)((char *)v4 + v117) = asc_1804CF428[0];
      v136 = v117;
      v164 = v117 + 2;
      v117 += 2LL;
      if ( v130 >= v136 )
      {
        v19 = 0;
        if ( v113 <= v130 )
          v113 = v130;
        Size = v113;
        goto LABEL_328;
      }
      v19 = -1073741675;
LABEL_383:
      v116 = 1296;
      goto LABEL_285;
    }
    v131 = v163;
    v132 = v130 + v163 - 1;
    if ( v132 < v130 )
    {
      v19 = -1073741675;
      goto LABEL_329;
    }
    v133 = ~(v163 - 1) & v132;
    if ( v4 )
    {
      v135 = RtlReAllocateHeap(v24, 0, v4, ~(v163 - 1) & v132);
    }
    else
    {
      v134 = RtlAllocateHeap(v24, 0, ~(v163 - 1) & v132);
      v135 = v134;
      if ( v134 )
        memset_0(v134, 0, v133);
    }
    if ( v135 )
    {
      v4 = v135;
      Ptr = v135;
      v162 = v133;
      goto LABEL_324;
    }
    v19 = -1073741801;
LABEL_328:
    v131 = v163;
LABEL_329:
    if ( v19 < 0 )
      goto LABEL_383;
    v137 = -1LL;
    do
      ++v137;
    while ( *((_WORD *)P + v137) );
    v138 = 2 * v137;
    if ( !v138 )
      goto LABEL_349;
    v139 = v117 + v138;
    if ( v117 + v138 < v117 )
    {
      v19 = -1073741811;
LABEL_377:
      v23 = 1298;
      goto LABEL_34;
    }
    if ( v139 <= v162 )
    {
LABEL_344:
      memcpy_0((char *)v4 + v117, P, v138);
      v144 = v117;
      v164 = v117 + v138;
      v117 += v138;
      if ( v139 >= v144 )
      {
        if ( v113 <= v139 )
          v113 = v139;
        v19 = 0;
        Size = v113;
        goto LABEL_348;
      }
      v19 = -1073741675;
      goto LABEL_377;
    }
    v140 = v139 + v131 - 1;
    if ( v140 >= v139 )
    {
      v141 = ~(v131 - 1) & v140;
      if ( v4 )
      {
        v143 = RtlReAllocateHeap(HeapHandle, 0, v4, ~(v131 - 1) & v140);
      }
      else
      {
        v142 = RtlAllocateHeap(HeapHandle, 0, ~(v131 - 1) & v140);
        v143 = v142;
        if ( v142 )
          memset_0(v142, 0, v141);
      }
      if ( !v143 )
      {
        v19 = -1073741801;
        goto LABEL_348;
      }
      v4 = v143;
      Ptr = v143;
      v162 = v141;
      goto LABEL_344;
    }
    v19 = -1073741675;
LABEL_348:
    if ( v19 < 0 )
      goto LABEL_377;
LABEL_349:
    if ( P )
    {
      RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, P);
      v24 = Heap;
      v4 = Ptr;
      v117 = v164;
      v113 = Size;
      HeapHandle = Heap;
    }
    else
    {
      v24 = HeapHandle;
    }
    v145 = v117 + 2;
    P = 0LL;
    if ( v117 + 2 >= v117 )
    {
      if ( v145 > v162 )
      {
        v146 = v145 + v163 - 1;
        if ( v146 < v145 )
        {
          v19 = -1073741675;
          goto LABEL_367;
        }
        v147 = ~(v163 - 1) & v146;
        if ( v4 )
        {
          v149 = RtlReAllocateHeap(v24, 0, v4, ~(v163 - 1) & v146);
        }
        else
        {
          v148 = RtlAllocateHeap(v24, 0, ~(v163 - 1) & v146);
          v149 = v148;
          if ( v148 )
            memset_0(v148, 0, v147);
        }
        if ( !v149 )
        {
          v19 = -1073741801;
          goto LABEL_367;
        }
        v4 = v149;
        Ptr = v149;
        v162 = v147;
      }
      *(_WORD *)((char *)v4 + v117) = 0;
      v150 = v117;
      v164 = v117 + 2;
      v117 += 2LL;
      if ( v145 < v150 )
      {
        v19 = -1073741675;
        goto LABEL_380;
      }
      v19 = 0;
      if ( v113 <= v145 )
        v113 = v145;
      Size = v113;
LABEL_367:
      if ( v19 < 0 )
        goto LABEL_380;
      v119 = Srcc;
      v2 = v155;
LABEL_369:
      ++v119;
      v118 = v158 + 1;
      Srcc = v119;
      ++v158;
      if ( v119 >= 2 )
      {
        RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v2);
        v151 = Size;
        v152 = Size + 2;
        v153 = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 8u, Size + 2);
        v2 = v153;
        if ( !v153 )
        {
          v115 = 1320;
          goto LABEL_386;
        }
        v4 = Ptr;
        memcpy_0(v153, Ptr, v151);
        *a1 = v2;
        v2 = 0LL;
        *a2 = v152 >> 1;
        v19 = 0;
        goto LABEL_387;
      }
      continue;
    }
    break;
  }
  v19 = -1073741811;
LABEL_380:
  v116 = 1305;
LABEL_285:
  AslLogCallPrintf(1, (unsigned int)"AslEnvBuildBasic", v116, (unsigned int)"Out of memory");
LABEL_36:
  v2 = v155;
LABEL_388:
  if ( v4 )
    RtlFreeHeap(v24, 0, v4);
  if ( P )
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, P);
  if ( v2 )
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v2);
  if ( Handle )
    ZwClose(Handle);
  return (unsigned int)v19;
}
