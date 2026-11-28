/*
 * XREFs of AslEnvBuildBasic @ 0x1800443F8
 * Callers:
 *     ?PiiFilterpAddEnvironment@@YAJPEAU_PII_FILTER@@@Z @ 0x1800437DC (-PiiFilterpAddEnvironment@@YAJPEAU_PII_FILTER@@@Z.c)
 * Callees:
 *     AslRegistryGetStringExpand @ 0x180043A70 (AslRegistryGetStringExpand.c)
 *     AslRegistryGetString @ 0x180044CAC (AslRegistryGetString.c)
 *     AslRegistryOpenKey @ 0x180044FC8 (AslRegistryOpenKey.c)
 *     RtlDownlevelGetNtSystemRoot @ 0x18008BAC8 (RtlDownlevelGetNtSystemRoot.c)
 *     memcpy_0 @ 0x1800B211B (memcpy_0.c)
 *     memset_0 @ 0x1800B2133 (memset_0.c)
 *     AslLogCallPrintf @ 0x18044690C (AslLogCallPrintf.c)
 */

__int64 __fastcall AslEnvBuildBasic(_QWORD *a1, size_t *a2)
{
  int v2; // ebx
  __int64 v3; // r14
  size_t v4; // r15
  unsigned __int64 v5; // rsi
  PVOID ProcessHeap; // r13
  char *v7; // rax
  char *v8; // rdi
  size_t v9; // r14
  size_t v10; // r13
  size_t v11; // r14
  const void **v12; // rbx
  unsigned int v13; // r13d
  _WORD *v14; // rax
  __int64 v15; // r13
  size_t v16; // r13
  unsigned __int64 v17; // rcx
  size_t v18; // r13
  __int64 v19; // rcx
  __int64 v20; // r13
  size_t v21; // r13
  unsigned __int64 v22; // rax
  HANDLE v23; // rcx
  size_t v24; // r13
  size_t v25; // r12
  PVOID v26; // rax
  void *v27; // rsi
  int v28; // eax
  unsigned __int64 v29; // r13
  const void **v30; // rbx
  unsigned int v31; // esi
  HANDLE v32; // r15
  _WORD *v33; // rax
  __int64 v34; // rsi
  size_t v35; // rsi
  unsigned __int64 v36; // r12
  bool v37; // cc
  size_t v38; // rsi
  __int64 v39; // rcx
  __int64 v40; // rsi
  size_t v41; // rsi
  unsigned __int64 v42; // r12
  size_t v43; // rax
  HANDLE v44; // rcx
  size_t v45; // rsi
  size_t v46; // rdi
  size_t v47; // rbx
  PVOID v48; // rax
  size_t v49; // r8
  __int64 v51; // rbx
  wchar_t **v52; // rax
  __int64 v53; // r14
  size_t v54; // r14
  size_t v55; // r13
  size_t v56; // r14
  __int64 v57; // r13
  size_t v58; // r14
  _DWORD *NtSystemRoot; // rax
  size_t v60; // r14
  size_t v61; // r14
  size_t v62; // r14
  __int64 v63; // rbx
  __int64 v64; // rcx
  wchar_t **v65; // rax
  __int64 v66; // r14
  unsigned __int64 v67; // rax
  unsigned __int64 v68; // r12
  int v69; // r8d
  __int64 v70; // rax
  size_t v71; // rbx
  char *v72; // rax
  char *v73; // r14
  size_t v74; // rbx
  SIZE_T v75; // rbx
  char *v76; // rax
  size_t v77; // rbx
  SIZE_T v78; // rbx
  char *v79; // rax
  char *v80; // r13
  size_t v81; // rbx
  SIZE_T v82; // rbx
  char *v83; // rax
  char *v84; // r13
  size_t v85; // rbx
  SIZE_T v86; // rbx
  char *v87; // rax
  char *v88; // r13
  size_t v89; // rbx
  SIZE_T v90; // rbx
  char *v91; // rax
  char *v92; // r13
  size_t v93; // rbx
  SIZE_T v94; // rbx
  char *v95; // rax
  char *v96; // r13
  size_t v97; // rbx
  SIZE_T v98; // rbx
  char *v99; // rax
  size_t v100; // rbx
  SIZE_T v101; // rbx
  char *v102; // rax
  char *v103; // r13
  unsigned __int64 v104; // rbx
  SIZE_T v105; // rbx
  wchar_t **v106; // rax
  size_t v107; // rbx
  SIZE_T v108; // rbx
  char *v109; // rax
  __int64 v110; // rcx
  SIZE_T v111; // rbx
  char *v112; // rax
  size_t v113; // rbx
  SIZE_T v114; // rbx
  char *v115; // rax
  int v116; // r8d
  unsigned __int64 v117; // rbx
  SIZE_T v118; // rbx
  char *v119; // rax
  char *v120; // r15
  size_t v121; // rbx
  SIZE_T v122; // rbx
  char *v123; // rax
  char *v124; // r15
  unsigned __int64 v125; // rbx
  SIZE_T v126; // rbx
  char *v127; // rax
  char *v128; // r15
  size_t v129; // rbx
  SIZE_T v130; // rbx
  char *v131; // rax
  char *v132; // r15
  PVOID P; // [rsp+30h] [rbp-59h]
  HANDLE HeapHandle; // [rsp+38h] [rbp-51h] BYREF
  size_t Size; // [rsp+40h] [rbp-49h]
  unsigned __int64 v136; // [rsp+48h] [rbp-41h]
  __int64 v137; // [rsp+50h] [rbp-39h]
  __int64 v138; // [rsp+58h] [rbp-31h]
  PVOID Ptr; // [rsp+60h] [rbp-29h]
  void *Src; // [rsp+68h] [rbp-21h] BYREF
  wchar_t **v141; // [rsp+70h] [rbp-19h]
  char *v142; // [rsp+78h] [rbp-11h]
  wchar_t **v143; // [rsp+80h] [rbp-9h]
  HANDLE Handle; // [rsp+88h] [rbp-1h] BYREF
  _WORD *v145; // [rsp+90h] [rbp+7h]
  unsigned int v148; // [rsp+100h] [rbp+77h]
  unsigned int v149; // [rsp+100h] [rbp+77h]
  _DWORD *v150; // [rsp+100h] [rbp+77h]
  char *v151; // [rsp+100h] [rbp+77h]
  char *v152; // [rsp+100h] [rbp+77h]
  PVOID Heap; // [rsp+108h] [rbp+7Fh]

  v2 = 0;
  v3 = 1024LL;
  Handle = 0LL;
  Src = 0LL;
  v4 = 0LL;
  P = 0LL;
  v5 = 0LL;
  Size = 0LL;
  ProcessHeap = NtCurrentPeb()->ProcessHeap;
  Heap = ProcessHeap;
  HeapHandle = ProcessHeap;
  v137 = 1024LL;
  v138 = 0LL;
  v7 = (char *)RtlAllocateHeap(ProcessHeap, 0, 0x400uLL);
  v8 = v7;
  if ( v7 )
  {
    memset_0(v7, 0, 0x400uLL);
    Ptr = v8;
    v68 = 1024LL;
    v136 = 1024LL;
    v67 = 1024LL;
  }
  else
  {
    v2 = -1073741801;
    memset_0(&HeapHandle, 0, 0x30uLL);
    ProcessHeap = HeapHandle;
    v8 = (char *)Ptr;
    v67 = 0LL;
    v5 = v138;
    v68 = v136;
    v4 = Size;
    v3 = v137;
    Heap = HeapHandle;
  }
  if ( v2 < 0 )
  {
    v69 = 1185;
    goto LABEL_353;
  }
  if ( v67 < 0x16 )
  {
    if ( (unsigned __int64)(v3 + 21) < 0x16 )
    {
      v2 = -1073741675;
      goto LABEL_110;
    }
    v70 = ~(v3 - 1);
    v71 = v70 & (v3 + 21);
    if ( v8 )
    {
      v73 = (char *)RtlReAllocateHeap(ProcessHeap, 0, v8, v70 & (v3 + 21));
    }
    else
    {
      v72 = (char *)RtlAllocateHeap(ProcessHeap, 0, v70 & (v3 + 21));
      v73 = v72;
      if ( v72 )
        memset_0(v72, 0, v71);
    }
    if ( !v73 )
    {
      v2 = -1073741801;
      goto LABEL_110;
    }
    v8 = v73;
    Ptr = v73;
    v68 = v71;
    v136 = v71;
  }
  v2 = 0;
  *(_OWORD *)&v8[v5] = *(_OWORD *)L"SystemRoot=";
  *(_DWORD *)&v8[v5 + 16] = *(_DWORD *)L"ot=";
  *(_WORD *)&v8[v5 + 20] = aSystemroot_0[10];
  v5 = 22LL;
  v138 = 22LL;
  if ( v4 <= 0x16 )
    v4 = 22LL;
  Size = v4;
LABEL_110:
  if ( v2 < 0 )
  {
    v69 = 1193;
    goto LABEL_353;
  }
  v51 = ((__int64 (*)(void))RtlDownlevelGetNtSystemRoot)();
  v52 = (wchar_t **)((__int64 (*)(void))RtlDownlevelGetNtSystemRoot)();
  v53 = -1LL;
  v143 = v52;
  do
    ++v53;
  while ( *(_WORD *)(v51 + 2 * v53) );
  v54 = 2 * v53;
  if ( v54 )
  {
    v55 = v5 + v54;
    if ( v5 + v54 < v5 )
    {
      v2 = -1073741811;
      goto LABEL_179;
    }
    if ( v55 > v68 )
    {
      v74 = v55 + v137 - 1;
      if ( v74 < v55 )
      {
        v2 = -1073741675;
        goto LABEL_119;
      }
      v75 = ~(v137 - 1) & v74;
      if ( v8 )
      {
        v76 = (char *)RtlReAllocateHeap(Heap, 0, v8, v75);
      }
      else
      {
        v76 = (char *)RtlAllocateHeap(Heap, 0, v75);
        v151 = v76;
        if ( v76 )
        {
          memset_0(v76, 0, v75);
          v76 = v151;
        }
      }
      if ( !v76 )
      {
        v2 = -1073741801;
        goto LABEL_119;
      }
      v8 = v76;
      Ptr = v76;
      v68 = v75;
      v136 = v75;
      v52 = v143;
    }
    memcpy_0(&v8[v5], v52, v54);
    v138 = v5 + v54;
    v5 += v54;
    if ( v4 <= v55 )
      v4 = v55;
    v2 = 0;
    Size = v4;
LABEL_119:
    if ( v2 >= 0 )
      goto LABEL_120;
LABEL_179:
    v69 = 1195;
    goto LABEL_353;
  }
LABEL_120:
  v56 = v5 + 2;
  if ( v5 + 2 < v5 )
  {
    v2 = -1073741811;
    goto LABEL_352;
  }
  if ( v56 <= v68 )
    goto LABEL_122;
  v57 = v137;
  v77 = v56 + v137 - 1;
  if ( v77 >= v56 )
  {
    v78 = ~(v137 - 1) & v77;
    if ( v8 )
    {
      v80 = (char *)RtlReAllocateHeap(Heap, 0, v8, v78);
    }
    else
    {
      v79 = (char *)RtlAllocateHeap(Heap, 0, v78);
      v80 = v79;
      if ( v79 )
        memset_0(v79, 0, v78);
    }
    if ( !v80 )
    {
      v2 = -1073741801;
LABEL_125:
      v57 = v137;
      goto LABEL_126;
    }
    v8 = v80;
    Ptr = v80;
    v68 = v78;
    v136 = v78;
LABEL_122:
    *(_WORD *)&v8[v5] = 0;
    v2 = 0;
    if ( v4 <= v56 )
      v4 = v5 + 2;
    v138 = v5 + 2;
    Size = v4;
    v5 += 2LL;
    goto LABEL_125;
  }
  v2 = -1073741675;
LABEL_126:
  if ( v2 < 0 )
  {
LABEL_352:
    v69 = 1199;
    goto LABEL_353;
  }
  v58 = v5 + 24;
  if ( v5 + 24 < v5 )
  {
    v2 = -1073741811;
    goto LABEL_350;
  }
  if ( v58 <= v68 )
    goto LABEL_129;
  v81 = v58 + v57 - 1;
  if ( v81 >= v58 )
  {
    v82 = ~(v57 - 1) & v81;
    if ( v8 )
    {
      v84 = (char *)RtlReAllocateHeap(Heap, 0, v8, v82);
    }
    else
    {
      v83 = (char *)RtlAllocateHeap(Heap, 0, v82);
      v84 = v83;
      if ( v83 )
        memset_0(v83, 0, v82);
    }
    if ( !v84 )
    {
      v2 = -1073741801;
LABEL_132:
      v57 = v137;
      goto LABEL_133;
    }
    v8 = v84;
    Ptr = v84;
    v68 = v82;
    v136 = v82;
LABEL_129:
    v138 = v5 + 24;
    v2 = 0;
    *(_OWORD *)&v8[v5] = *(_OWORD *)L"SystemDrive=";
    if ( v4 <= v58 )
      v4 = v5 + 24;
    *(_QWORD *)&v8[v5 + 16] = *(_QWORD *)L"ive=";
    v5 += 24LL;
    Size = v4;
    goto LABEL_132;
  }
  v2 = -1073741675;
LABEL_133:
  if ( v2 < 0 )
  {
LABEL_350:
    v69 = 1203;
    goto LABEL_353;
  }
  NtSystemRoot = (_DWORD *)RtlDownlevelGetNtSystemRoot(0LL);
  v60 = v5 + 4;
  v150 = NtSystemRoot;
  if ( v5 + 4 < v5 )
  {
    v2 = -1073741811;
    goto LABEL_348;
  }
  if ( v60 <= v68 )
    goto LABEL_136;
  v85 = v60 + v57 - 1;
  if ( v85 >= v60 )
  {
    v86 = ~(v57 - 1) & v85;
    if ( v8 )
    {
      v88 = (char *)RtlReAllocateHeap(Heap, 0, v8, v86);
    }
    else
    {
      v87 = (char *)RtlAllocateHeap(Heap, 0, v86);
      v88 = v87;
      if ( v87 )
        memset_0(v87, 0, v86);
    }
    if ( !v88 )
    {
      v2 = -1073741801;
LABEL_139:
      v57 = v137;
      goto LABEL_140;
    }
    v8 = v88;
    Ptr = v88;
    v68 = v86;
    v136 = v86;
    NtSystemRoot = v150;
LABEL_136:
    *(_DWORD *)&v8[v5] = *NtSystemRoot;
    v2 = 0;
    if ( v4 <= v60 )
      v4 = v5 + 4;
    v138 = v5 + 4;
    Size = v4;
    v5 += 4LL;
    goto LABEL_139;
  }
  v2 = -1073741675;
LABEL_140:
  if ( v2 < 0 )
  {
LABEL_348:
    v69 = 1207;
    goto LABEL_353;
  }
  v61 = v5 + 2;
  if ( v5 + 2 < v5 )
  {
    v2 = -1073741811;
    goto LABEL_346;
  }
  if ( v61 <= v68 )
    goto LABEL_143;
  v89 = v61 + v57 - 1;
  if ( v89 >= v61 )
  {
    v90 = ~(v57 - 1) & v89;
    if ( v8 )
    {
      v92 = (char *)RtlReAllocateHeap(Heap, 0, v8, v90);
    }
    else
    {
      v91 = (char *)RtlAllocateHeap(Heap, 0, v90);
      v92 = v91;
      if ( v91 )
        memset_0(v91, 0, v90);
    }
    if ( !v92 )
    {
      v2 = -1073741801;
LABEL_146:
      v57 = v137;
      goto LABEL_147;
    }
    v8 = v92;
    Ptr = v92;
    v68 = v90;
    v136 = v90;
LABEL_143:
    *(_WORD *)&v8[v5] = 0;
    v2 = 0;
    if ( v4 <= v61 )
      v4 = v5 + 2;
    v138 = v5 + 2;
    Size = v4;
    v5 += 2LL;
    goto LABEL_146;
  }
  v2 = -1073741675;
LABEL_147:
  if ( v2 < 0 )
  {
LABEL_346:
    v69 = 1213;
    goto LABEL_353;
  }
  v62 = v5 + 14;
  if ( v5 + 14 < v5 )
  {
    v2 = -1073741811;
    goto LABEL_344;
  }
  if ( v62 > v68 )
  {
    v93 = v62 + v57 - 1;
    if ( v93 < v62 )
    {
      v2 = -1073741675;
      goto LABEL_153;
    }
    v94 = ~(v57 - 1) & v93;
    if ( v8 )
    {
      v96 = (char *)RtlReAllocateHeap(Heap, 0, v8, v94);
    }
    else
    {
      v95 = (char *)RtlAllocateHeap(Heap, 0, v94);
      v96 = v95;
      if ( v95 )
        memset_0(v95, 0, v94);
    }
    if ( !v96 )
    {
      v2 = -1073741801;
      goto LABEL_153;
    }
    v8 = v96;
    Ptr = v96;
    v68 = v94;
    v136 = v94;
  }
  *(_QWORD *)&v8[v5] = *(_QWORD *)L"WinDir=";
  v2 = 0;
  if ( v4 <= v62 )
    v4 = v5 + 14;
  *(_DWORD *)&v8[v5 + 8] = *(_DWORD *)L"ir=";
  *(_WORD *)&v8[v5 + 12] = aWindir_0[6];
  v5 += 14LL;
  v138 = v62;
  Size = v4;
LABEL_153:
  if ( v2 < 0 )
  {
LABEL_344:
    v69 = 1217;
    goto LABEL_353;
  }
  v63 = RtlDownlevelGetNtSystemRoot(0LL);
  v65 = (wchar_t **)RtlDownlevelGetNtSystemRoot(v64);
  v66 = -1LL;
  v143 = v65;
  do
    ++v66;
  while ( *(_WORD *)(v63 + 2 * v66) );
  v9 = 2 * v66;
  if ( v9 )
  {
    v10 = v5 + v9;
    if ( v5 + v9 < v5 )
    {
      v2 = -1073741811;
      goto LABEL_235;
    }
    if ( v10 > v68 )
    {
      v97 = v10 + v137 - 1;
      if ( v97 < v10 )
      {
        v2 = -1073741675;
        goto LABEL_9;
      }
      v98 = ~(v137 - 1) & v97;
      if ( v8 )
      {
        v99 = (char *)RtlReAllocateHeap(Heap, 0, v8, v98);
      }
      else
      {
        v99 = (char *)RtlAllocateHeap(Heap, 0, v98);
        v152 = v99;
        if ( v99 )
        {
          memset_0(v99, 0, v98);
          v99 = v152;
        }
      }
      if ( !v99 )
      {
        v2 = -1073741801;
        goto LABEL_9;
      }
      v8 = v99;
      Ptr = v99;
      v68 = v98;
      v136 = v98;
      v65 = v143;
    }
    memcpy_0(&v8[v5], v65, v9);
    v138 = v5 + v9;
    v5 += v9;
    if ( v4 <= v10 )
      v4 = v10;
    v2 = 0;
    Size = v4;
LABEL_9:
    if ( v2 >= 0 )
      goto LABEL_10;
LABEL_235:
    v69 = 1219;
    goto LABEL_353;
  }
LABEL_10:
  v11 = v5 + 2;
  if ( v5 + 2 < v5 )
  {
    v2 = -1073741811;
    goto LABEL_342;
  }
  if ( v11 > v68 )
  {
    v100 = v11 + v137 - 1;
    if ( v100 < v11 )
    {
      v2 = -1073741675;
      goto LABEL_15;
    }
    v101 = ~(v137 - 1) & v100;
    if ( v8 )
    {
      v103 = (char *)RtlReAllocateHeap(Heap, 0, v8, v101);
    }
    else
    {
      v102 = (char *)RtlAllocateHeap(Heap, 0, v101);
      v103 = v102;
      if ( v102 )
        memset_0(v102, 0, v101);
    }
    if ( !v103 )
    {
      v2 = -1073741801;
      goto LABEL_15;
    }
    v8 = v103;
    Ptr = v103;
    v68 = v101;
    v136 = v101;
  }
  *(_WORD *)&v8[v5] = 0;
  v2 = 0;
  if ( v4 <= v11 )
    v4 = v5 + 2;
  v138 = v5 + 2;
  Size = v4;
  v5 += 2LL;
LABEL_15:
  if ( v2 < 0 )
  {
LABEL_342:
    v69 = 1223;
    goto LABEL_353;
  }
  v2 = AslRegistryOpenKey(&Handle);
  if ( v2 < 0 )
  {
    AslLogCallPrintf(1, (unsigned int)"AslEnvBuildBasic", 1235, (unsigned int)"Failed to open reg key [%x]", v2);
    goto LABEL_354;
  }
  v12 = (const void **)off_18047EB68;
  v148 = 0;
  v141 = off_18047EB68;
  v13 = 0;
  do
  {
    if ( (int)AslRegistryGetString(&Src, Handle, *(v12 - 1)) < 0 )
      goto LABEL_53;
    v14 = *v12;
    v15 = -1LL;
    v145 = *v12;
    do
      ++v15;
    while ( v14[v15] );
    v16 = 2 * v15;
    if ( v16 )
    {
      v17 = v5 + v16;
      v142 = (char *)(v5 + v16);
      if ( v5 + v16 < v5 )
      {
        v2 = -1073741811;
LABEL_284:
        v69 = 1245;
        goto LABEL_353;
      }
      if ( v17 > v68 )
      {
        v104 = v17 + v137 - 1;
        if ( v104 < v17 )
        {
          v2 = -1073741675;
          goto LABEL_27;
        }
        v105 = ~(v137 - 1) & v104;
        if ( v8 )
        {
          v106 = (wchar_t **)RtlReAllocateHeap(Heap, 0, v8, v105);
        }
        else
        {
          v106 = (wchar_t **)RtlAllocateHeap(Heap, 0, v105);
          v143 = v106;
          if ( v106 )
          {
            memset_0(v106, 0, v105);
            v106 = v143;
          }
        }
        if ( !v106 )
        {
          v2 = -1073741801;
          goto LABEL_27;
        }
        v8 = (char *)v106;
        Ptr = v106;
        v68 = v105;
        v136 = v105;
        v14 = v145;
      }
      memcpy_0(&v8[v5], v14, v16);
      v138 = (__int64)v142;
      v5 = (unsigned __int64)v142;
      if ( v4 <= (unsigned __int64)v142 )
        v4 = (size_t)v142;
      v2 = 0;
      Size = v4;
LABEL_27:
      if ( v2 < 0 )
        goto LABEL_284;
    }
    v18 = v5 + 2;
    if ( v5 + 2 < v5 )
    {
      v2 = -1073741811;
LABEL_292:
      v69 = 1247;
      goto LABEL_353;
    }
    if ( v18 <= v68 )
      goto LABEL_30;
    v19 = v137;
    v107 = v137 - 1 + v18;
    if ( v107 >= v18 )
    {
      v108 = ~(v137 - 1) & v107;
      if ( v8 )
      {
        v109 = (char *)RtlReAllocateHeap(Heap, 0, v8, v108);
      }
      else
      {
        v109 = (char *)RtlAllocateHeap(Heap, 0, v108);
        v142 = v109;
        if ( v109 )
        {
          memset_0(v109, 0, v108);
          v109 = v142;
        }
      }
      if ( v109 )
      {
        v8 = v109;
        Ptr = v109;
        v68 = v108;
        v136 = v108;
LABEL_30:
        *(_WORD *)&v8[v5] = asc_1804C21CC[0];
        v2 = 0;
        if ( v4 <= v18 )
          v4 = v5 + 2;
        v138 = v5 + 2;
        Size = v4;
        v5 += 2LL;
      }
      else
      {
        v2 = -1073741801;
      }
      v19 = v137;
      goto LABEL_34;
    }
    v2 = -1073741675;
LABEL_34:
    if ( v2 < 0 )
      goto LABEL_292;
    v20 = -1LL;
    do
      ++v20;
    while ( *((_WORD *)Src + v20) );
    v21 = 2 * v20;
    if ( !v21 )
      goto LABEL_44;
    v22 = v5 + v21;
    v145 = (_WORD *)(v5 + v21);
    if ( v5 + v21 < v5 )
    {
      v2 = -1073741811;
LABEL_288:
      v69 = 1249;
      goto LABEL_353;
    }
    if ( v22 > v68 )
    {
      v110 = v19 - 1;
      if ( v22 + v110 < v22 )
      {
        v2 = -1073741675;
        goto LABEL_43;
      }
      v111 = ~v110 & (v22 + v110);
      if ( v8 )
      {
        v112 = (char *)RtlReAllocateHeap(Heap, 0, v8, v111);
      }
      else
      {
        v112 = (char *)RtlAllocateHeap(Heap, 0, v111);
        v142 = v112;
        if ( v112 )
        {
          memset_0(v112, 0, v111);
          v112 = v142;
        }
      }
      if ( !v112 )
      {
        v2 = -1073741801;
        goto LABEL_43;
      }
      v8 = v112;
      Ptr = v112;
      v68 = v111;
      v136 = v111;
    }
    memcpy_0(&v8[v5], Src, v21);
    v138 = (__int64)v145;
    v5 = (unsigned __int64)v145;
    if ( v4 <= (unsigned __int64)v145 )
      v4 = (size_t)v145;
    v2 = 0;
    Size = v4;
LABEL_43:
    if ( v2 < 0 )
      goto LABEL_288;
LABEL_44:
    if ( Src )
    {
      RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, Src);
      v23 = HeapHandle;
      v8 = (char *)Ptr;
      v5 = v138;
      v68 = v136;
      v4 = Size;
      Heap = HeapHandle;
    }
    else
    {
      v23 = Heap;
    }
    v24 = v5 + 2;
    Src = 0LL;
    if ( v5 + 2 < v5 )
    {
      v2 = -1073741811;
LABEL_290:
      v69 = 1256;
LABEL_353:
      AslLogCallPrintf(1, (unsigned int)"AslEnvBuildBasic", v69, (unsigned int)"Out of memory");
LABEL_354:
      v32 = Heap;
      goto LABEL_355;
    }
    if ( v24 <= v68 )
      goto LABEL_48;
    v113 = v137 - 1 + v24;
    if ( v113 < v24 )
    {
      v2 = -1073741675;
    }
    else
    {
      v114 = ~(v137 - 1) & v113;
      if ( v8 )
      {
        v115 = (char *)RtlReAllocateHeap(v23, 0, v8, v114);
      }
      else
      {
        v115 = (char *)RtlAllocateHeap(v23, 0, v114);
        v142 = v115;
        if ( v115 )
        {
          memset_0(v115, 0, v114);
          v115 = v142;
        }
      }
      if ( v115 )
      {
        v8 = v115;
        Ptr = v115;
        v68 = v114;
        v136 = v114;
LABEL_48:
        *(_WORD *)&v8[v5] = 0;
        v2 = 0;
        if ( v4 <= v24 )
          v4 = v5 + 2;
        v138 = v5 + 2;
        Size = v4;
        v5 += 2LL;
        goto LABEL_51;
      }
      v2 = -1073741801;
    }
LABEL_51:
    if ( v2 < 0 )
      goto LABEL_290;
    v12 = (const void **)v141;
    v13 = v148;
LABEL_53:
    ++v13;
    v12 += 2;
    v148 = v13;
    v141 = (wchar_t **)v12;
  }
  while ( v13 < 4 );
  ZwClose(Handle);
  Handle = 0LL;
  v25 = Size;
  v141 = (wchar_t **)Size;
  v26 = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 8u, Size + 2);
  P = v26;
  v27 = v26;
  if ( !v26 )
  {
    v116 = 1271;
LABEL_295:
    v2 = -1073741801;
    AslLogCallPrintf(1, (unsigned int)"AslEnvBuildBasic", v116, (unsigned int)"Out of memory");
    v8 = (char *)Ptr;
    goto LABEL_95;
  }
  v8 = (char *)Ptr;
  memcpy_0(v26, Ptr, v25);
  v28 = AslRegistryOpenKey(&Handle);
  v2 = v28;
  if ( v28 < 0 )
  {
    AslLogCallPrintf(1, (unsigned int)"AslEnvBuildBasic", 1281, (unsigned int)"Failed to open reg key [%x]", v28);
LABEL_95:
    v32 = HeapHandle;
    goto LABEL_96;
  }
  v29 = v138;
  v30 = (const void **)off_18047EB40;
  v31 = 0;
  v149 = 0;
  v32 = HeapHandle;
  Heap = HeapHandle;
  v143 = off_18047EB40;
  while ( (int)AslRegistryGetStringExpand((wchar_t **)&Src, (__int64)Handle, (__int64)*(v30 - 1), (__int64)P) < 0 )
  {
LABEL_92:
    ++v31;
    v30 += 2;
    v149 = v31;
    v143 = (wchar_t **)v30;
    if ( v31 >= 2 )
    {
      RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, P);
      v46 = Size;
      v47 = Size + 2;
      v48 = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 8u, Size + 2);
      v27 = v48;
      if ( v48 )
      {
        v49 = v46;
        v8 = (char *)Ptr;
        memcpy_0(v48, Ptr, v49);
        *a1 = v27;
        v27 = 0LL;
        *a2 = v47 >> 1;
        v2 = 0;
        goto LABEL_95;
      }
      v116 = 1320;
      goto LABEL_295;
    }
  }
  v33 = *v30;
  v34 = -1LL;
  v142 = (char *)*v30;
  do
    ++v34;
  while ( v33[v34] );
  v35 = 2 * v34;
  if ( !v35 )
    goto LABEL_67;
  v36 = v35 + v29;
  if ( v35 + v29 >= v29 )
  {
    if ( v36 <= v136 )
      goto LABEL_63;
    v117 = v36 + v137 - 1;
    if ( v117 < v36 )
    {
      v2 = -1073741675;
LABEL_306:
      v25 = (size_t)v141;
    }
    else
    {
      v118 = ~(v137 - 1) & v117;
      if ( v8 )
      {
        v120 = (char *)RtlReAllocateHeap(v32, 0, v8, v118);
      }
      else
      {
        v119 = (char *)RtlAllocateHeap(v32, 0, v118);
        v120 = v119;
        if ( v119 )
          memset_0(v119, 0, v118);
      }
      if ( !v120 )
      {
        v2 = -1073741801;
        goto LABEL_306;
      }
      v8 = v120;
      Ptr = v120;
      v136 = v118;
      v33 = v142;
LABEL_63:
      memcpy_0(&v8[v29], v33, v35);
      v37 = (unsigned __int64)v141 <= v36;
      v29 += v35;
      v138 = v36;
      v25 = (size_t)v141;
      if ( v37 )
        v25 = v29;
      v2 = 0;
      v141 = (wchar_t **)v25;
      Size = v25;
    }
    v32 = Heap;
    if ( v2 < 0 )
      goto LABEL_336;
LABEL_67:
    v38 = v29 + 2;
    if ( v29 + 2 < v29 )
    {
      v2 = -1073741811;
LABEL_286:
      v69 = 1296;
      goto LABEL_353;
    }
    if ( v38 <= v136 )
    {
LABEL_69:
      *(_WORD *)&v8[v29] = asc_1804C21CC[0];
      v2 = 0;
      if ( v25 <= v38 )
        v25 = v29 + 2;
      v138 = v29 + 2;
      v141 = (wchar_t **)v25;
      v29 += 2LL;
      Size = v25;
      goto LABEL_72;
    }
    v39 = v137;
    v121 = v38 + v137 - 1;
    if ( v121 < v38 )
    {
      v2 = -1073741675;
    }
    else
    {
      v122 = ~(v137 - 1) & v121;
      if ( v8 )
      {
        v124 = (char *)RtlReAllocateHeap(v32, 0, v8, v122);
      }
      else
      {
        v123 = (char *)RtlAllocateHeap(v32, 0, v122);
        v124 = v123;
        if ( v123 )
          memset_0(v123, 0, v122);
      }
      if ( v124 )
      {
        v8 = v124;
        Ptr = v124;
        v136 = v122;
        goto LABEL_69;
      }
      v2 = -1073741801;
LABEL_72:
      v39 = v137;
    }
    if ( v2 < 0 )
      goto LABEL_286;
    v40 = -1LL;
    do
      ++v40;
    while ( *((_WORD *)Src + v40) );
    v41 = 2 * v40;
    if ( v41 )
    {
      v42 = v41 + v29;
      if ( v41 + v29 < v29 )
      {
        v2 = -1073741811;
LABEL_338:
        v69 = 1298;
        goto LABEL_353;
      }
      if ( v42 > v136 )
      {
        v125 = v42 + v39 - 1;
        if ( v125 < v42 )
        {
          v2 = -1073741675;
        }
        else
        {
          v126 = ~(v39 - 1) & v125;
          if ( v8 )
          {
            v128 = (char *)RtlReAllocateHeap(Heap, 0, v8, v126);
          }
          else
          {
            v127 = (char *)RtlAllocateHeap(Heap, 0, v126);
            v128 = v127;
            if ( v127 )
              memset_0(v127, 0, v126);
          }
          if ( v128 )
          {
            v8 = v128;
            Ptr = v128;
            v136 = v126;
            goto LABEL_79;
          }
          v2 = -1073741801;
        }
      }
      else
      {
LABEL_79:
        memcpy_0(&v8[v29], Src, v41);
        v43 = (size_t)v141;
        v29 += v41;
        v138 = v42;
        if ( (unsigned __int64)v141 <= v42 )
          v43 = v42;
        v2 = 0;
        v141 = (wchar_t **)v43;
        Size = v43;
      }
      if ( v2 < 0 )
        goto LABEL_338;
    }
    if ( Src )
    {
      RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, Src);
      v44 = HeapHandle;
      v25 = Size;
      v8 = (char *)Ptr;
      v29 = v138;
      Heap = HeapHandle;
      v141 = (wchar_t **)Size;
    }
    else
    {
      v25 = (size_t)v141;
      v44 = Heap;
    }
    v45 = v29 + 2;
    Src = 0LL;
    if ( v29 + 2 < v29 )
    {
      v2 = -1073741811;
LABEL_340:
      v69 = 1305;
      goto LABEL_353;
    }
    if ( v45 > v136 )
    {
      v129 = v45 + v137 - 1;
      if ( v129 < v45 )
      {
        v2 = -1073741675;
      }
      else
      {
        v130 = ~(v137 - 1) & v129;
        if ( v8 )
        {
          v132 = (char *)RtlReAllocateHeap(v44, 0, v8, v130);
        }
        else
        {
          v131 = (char *)RtlAllocateHeap(v44, 0, v130);
          v132 = v131;
          if ( v131 )
            memset_0(v131, 0, v130);
        }
        if ( v132 )
        {
          v8 = v132;
          Ptr = v132;
          v136 = v130;
          goto LABEL_87;
        }
        v2 = -1073741801;
      }
    }
    else
    {
LABEL_87:
      *(_WORD *)&v8[v29] = 0;
      v2 = 0;
      if ( v25 <= v45 )
        v25 = v29 + 2;
      v138 = v29 + 2;
      v141 = (wchar_t **)v25;
      v29 += 2LL;
      Size = v25;
    }
    if ( v2 < 0 )
      goto LABEL_340;
    v32 = Heap;
    v30 = (const void **)v143;
    v31 = v149;
    goto LABEL_92;
  }
  v2 = -1073741811;
LABEL_336:
  AslLogCallPrintf(1, (unsigned int)"AslEnvBuildBasic", 1294, (unsigned int)"Out of memory");
LABEL_355:
  v27 = P;
LABEL_96:
  if ( v8 )
    RtlFreeHeap(v32, 0, v8);
  if ( Src )
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, Src);
  if ( v27 )
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v27);
  if ( Handle )
    ZwClose(Handle);
  return (unsigned int)v2;
}
